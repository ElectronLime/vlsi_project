#!/usr/bin/env python3
"""Post-layout ngspice registered clock sweep, mode-switching check, 10-cycle average power,
and EDP comparison for simd8_direct_registered and simd8_registered (Mode 0 & Mode 1)."""

import json
import re
import subprocess
from pathlib import Path

WORK = Path(__file__).resolve().parent / "../../03_Magic_Layouts_and_PEX/Part2_SIMD8"

OUT_NAMES = [f"s{i}" for i in range(8)] + ["clo", "cout"]
IN_SIGS = [f"a{i}" for i in range(8)] + [f"b{i}" for i in range(8)] + ["cin", "mode"]

# 26-vector directed carry & toggle stress suite (identical operands + cin across Direct / Mode0 / Mode1)
WORKLOAD = [
    (0x00, 0x00, 0),  # 0: reset
    (0xFF, 0x00, 0),  # 1: setup P0..P7
    (0xFF, 0x00, 1),  # 2: critical rising CIN -> S7 / COUT / CLO
    (0xFF, 0x00, 0),  # 3: falling CIN -> S7 / COUT / CLO
    (0x7F, 0x00, 0),  # 4: setup S7=0
    (0x7F, 0x00, 1),  # 5: critical rising CIN -> S7 RISE!
    (0xFE, 0x01, 0),  # 6: setup a0=0, b0=1
    (0xFF, 0x01, 0),  # 7: critical a0 0->1 -> G0 -> COUT/S7
    (0xFE, 0x01, 0),  # 8: falling a0
    (0x7E, 0x01, 0),  # 9: setup a0=0 -> S7=0
    (0x7F, 0x01, 0),  # 10: a0 0->1 -> S7 RISE!
    (0x0F, 0x01, 0),  # 11: nibble boundary carry (clo=1, upper=0+0+chi)
    (0x0F, 0x0F, 1),  # 12: low max + cin
    (0xF0, 0x10, 0),  # 13: high nibble generate
    (0xFF, 0xFF, 1),  # 14: all-1s generate + carry
    (0x00, 0x00, 0),  # 15: simultaneous all-to-0 drop
    (0x55, 0xAA, 1),  # 16: full propagate alternating -> S=0x00, CLO=1, COUT=1 (mode0) / 0 (mode1!)
    (0xAA, 0x55, 0),  # 17: full complement -> S=0xFF, CLO=0, COUT=0
    (0x55, 0xAA, 1),  # 18: bounce
    (0xAA, 0x55, 0),  # 19: bounce
    (0xEF, 0x10, 0),  # 20: upper nibble P4..P7
    (0xFF, 0x10, 0),  # 21: a4 generate in upper lane
    (0x6F, 0x10, 0),  # 22: setup S7=0
    (0x7F, 0x10, 0),  # 23: a4 -> S7 RISE
    (0x1F, 0x2F, 1),  # 24: low clo=1, upper=1+2
    (0x00, 0x00, 0),  # 25: idle
]

# Dynamic mode switching sequence (A, B, cin, mode)
MODE_SWITCH_VECS = [
    (0x00, 0x00, 0, 0),
    (0xFF, 0x00, 1, 0),  # mode=0: S=0x00, clo=1, cout=1
    (0xFF, 0x00, 1, 1),  # mode=1: S=0xF0, clo=1, cout=0 (mode flipped cleanly cycle-to-cycle!)
    (0x0F, 0x01, 0, 0),  # mode=0: S=0x10, clo=1, cout=0
    (0x0F, 0x01, 0, 1),  # mode=1: S=0x00, clo=1, cout=0
    (0x7F, 0x00, 1, 0),  # mode=0: S=0x80, clo=1, cout=0
    (0x7F, 0x00, 1, 1),  # mode=1: S=0x70, clo=1, cout=0
    (0x55, 0xAA, 1, 1),  # mode=1: lo=0x0 (clo=1), hi=0xF (cout=0) -> S=0xF0
    (0x55, 0xAA, 1, 0),  # mode=0: lo=0x0 (clo=1), hi=0x0 (cout=1) -> S=0x00
    (0x00, 0x00, 0, 0),
]


def clean_pex(pex_path: Path) -> str:
    txt = pex_path.read_text()
    txt = re.sub(r"\bnfet\b", "CMOSN", txt)
    txt = re.sub(r"\bpfet\b", "CMOSP", txt)
    lines = []
    for line in txt.splitlines():
        if re.match(r"^\s*C\S+\s+\S+\s+\S+\s+-?0(\.0+)?\s*$", line):
            continue
        lines.append(line)
    return "\n".join(lines)


def inv_loads_spice() -> list[str]:
    lines = [
        "* External inverter loads: Wp=20L (1.80u), Wn=10L (0.90u), L=2L (0.18u)",
        "Vvdd_load vdd_load 0 DC 1.8",
    ]
    for nm in OUT_NAMES:
        lines.append(f"Mp_ld_{nm} ld_{nm} {nm} vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u")
        lines.append(f"Mn_ld_{nm} ld_{nm} {nm} 0 0 CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u")
    return lines


def expected_outputs(a: int, b: int, cin: int, mode: int) -> dict[str, int]:
    a_lo, b_lo = a & 0xF, b & 0xF
    a_hi, b_hi = (a >> 4) & 0xF, (b >> 4) & 0xF
    sum_lo = a_lo + b_lo + cin
    clo = (sum_lo >> 4) & 1
    chi = clo if mode == 0 else 0
    sum_hi = a_hi + b_hi + chi
    cout = (sum_hi >> 4) & 1
    full_s = (sum_lo & 0xF) | ((sum_hi & 0xF) << 4)
    res = {f"s{i}": (full_s >> i) & 1 for i in range(8)}
    res["clo"] = clo
    res["cout"] = cout
    return res


def build_pwl(pts):
    return " ".join(f"{t:.4f}p {v:.2f}" for t, v in pts)


def run_reg_sim(label: str, inc_file: Path, subckt: str, period_ps: float, vecs_with_mode: list, effective_direct: bool, measure_power_cycles=None, keep_wave: str = None):
    T = period_ps
    edge = 40.0
    pwls = {s: [(0.0, 0.0)] for s in IN_SIGS}
    prev = {s: 0.0 for s in IN_SIGS}

    for k, (a, b, c, m) in enumerate(vecs_with_mode):
        t_chg = k * T + 0.05 * T
        bits = {f"a{i}": (a >> i) & 1 for i in range(8)}
        for i in range(8):
            bits[f"b{i}"] = (b >> i) & 1
        bits["cin"] = c
        bits["mode"] = m
        for s, bit in bits.items():
            v = 1.8 * bit
            if v != prev[s]:
                pwls[s].append((t_chg, prev[s]))
                pwls[s].append((t_chg + edge, v))
            prev[s] = v

    total_ps = (len(vecs_with_mode) + 2) * T
    raw_out = WORK / f"{keep_wave or ('tmp_reg_' + label)}.dat"
    ports_top = [f"a{i}" for i in range(8)] + [f"b{i}" for i in range(8)] + ["cin", "mode", "clk"] + OUT_NAMES + ["Vdd", "vss"]

    cir = [
        f"* Registered SIMD simulation: {label} @ T={T:.1f}ps ({1000.0/T:.4f} GHz)",
        '.include "TSMC_180nm.txt"',
        f'.include "{inc_file.name}"',
        "Vvdd Vdd 0 DC 1.8",
        "Vvss_tie vss 0 DC 0",
        "",
        f"Xdut {' '.join(ports_top)} {subckt}",
        "",
    ] + inv_loads_spice() + [
        "",
        f"Vclk clk 0 PULSE(0 1.8 {0.5*T:.2f}p {edge:.1f}p {edge:.1f}p {0.5*T - edge:.2f}p {T:.2f}p)",
    ]
    for s in IN_SIGS:
        cir.append(f"V_{s} {s} 0 PWL({build_pwl(pwls[s])})")

    step_ps = min(20.0, T / 40.0)
    cir.append(f".tran {step_ps:.2f}p {total_ps:.1f}p")
    if measure_power_cycles is not None:
        c0, c1 = measure_power_cycles
        t_from = c0 * T
        t_to = c1 * T
        cir.append(f".meas tran iavg_dut AVG i(Vvdd) FROM={t_from:.2f}p TO={t_to:.2f}p")

    cir.extend([
        ".control",
        "run",
        f"wrdata {raw_out.name} v(clk) v(mode) v(cin) " + " ".join(f"v({o})" for o in OUT_NAMES),
        "quit",
        ".endc",
        ".end",
    ])
    cir_path = WORK / f"tb_reg_{label}.cir"
    cir_path.write_text("\n".join(cir) + "\n")
    res = subprocess.run(["ngspice", "-b", cir_path.name], cwd=WORK, capture_output=True, text=True)
    if res.returncode != 0:
        raise RuntimeError(f"ngspice failed {label} T={T}: {res.stderr}\n{res.stdout[-500:]}")

    iavg_a = None
    for line in res.stdout.splitlines():
        m_i = re.match(r"^iavg_dut\s*=\s*([0-9eE.+\-]+)", line.strip())
        if m_i:
            iavg_a = abs(float(m_i.group(1)))

    # Parse wrdata (t, clk, t, mode, t, cin, t, s0..cout)
    ncols = 3 + len(OUT_NAMES)
    rows = []
    for line in raw_out.read_text().splitlines():
        toks = line.split()
        if not toks:
            continue
        vals = [float(x) for x in toks]
        rows.append((vals[0], [vals[1 + 2 * (3 + i)] for i in range(len(OUT_NAMES))]))

    idx = 0
    passes = 0
    fails = []
    max_vol, min_voh = 0.0, 1.8
    for k, (a, b, c, m) in enumerate(vecs_with_mode):
        ts = (k + 2.4) * T * 1e-12
        while idx + 1 < len(rows) and rows[idx][0] < ts:
            idx += 1
        r = rows[idx]
        if idx > 0 and abs(rows[idx - 1][0] - ts) < abs(r[0] - ts):
            r = rows[idx - 1]
        exp = expected_outputs(a, b, c, 0 if effective_direct else m)
        ok = True
        for i, o in enumerate(OUT_NAMES):
            vv = r[1][i]
            if exp[o] == 1:
                min_voh = min(min_voh, vv)
                if vv < 1.62:
                    ok = False
            else:
                max_vol = max(max_vol, vv)
                if vv > 0.18:
                    ok = False
        if ok:
            passes += 1
        else:
            fails.append((k, hex(a), hex(b), c, m, [round(x, 3) for x in r[1]]))

    if keep_wave is None:
        raw_out.unlink(missing_ok=True)
    pavg_mw = (1.8 * iavg_a * 1e3) if iavg_a is not None else None
    return passes == len(vecs_with_mode), passes, len(vecs_with_mode), max_vol, min_voh, fails, pavg_mw


def sweep_clock(label: str, inc_file: Path, subckt: str, mode_val: int, effective_direct: bool, t_start: int = 1600):
    vecs = [(a, b, c, mode_val) for (a, b, c) in WORKLOAD]
    print(f"\n=== Clock Sweep [{label}] ({len(vecs)} vectors) ===")
    t_pass = None
    t_fail = None
    for t_try in range(t_start, 450, -50):
        ok, p, n, vol, voh, fails, _ = run_reg_sim(label, inc_file, subckt, float(t_try), vecs, effective_direct)
        print(f"  T={t_try:4d} ps ({1000.0/t_try:.3f} GHz): {'PASS' if ok else f'FAIL ({p}/{n} @ cyc {fails[0][0]})'}")
        if ok:
            t_pass = float(t_try)
        else:
            t_fail = float(t_try)
            break
    if t_pass is not None and t_fail is not None:
        lo, hi = t_fail, t_pass
        while hi - lo > 2.0:
            mid = float(int((lo + hi) / 2.0))
            if mid <= lo or mid >= hi:
                break
            ok, p, n, vol, voh, fails, _ = run_reg_sim(label, inc_file, subckt, mid, vecs, effective_direct)
            if ok:
                hi = mid
            else:
                lo = mid
        print(f"  >> MAX PASSING [{label}]: T={hi:.0f} ps ({1000.0/hi:.4f} GHz) | NEAREST FAIL: T={lo:.0f} ps ({1000.0/lo:.4f} GHz)")
        return hi, lo
    return t_pass, t_fail


def main():
    (WORK / "simd8_reg_clean_pex.inc").write_text(clean_pex(WORK / "simd8_registered_pex.spice"))
    (WORK / "simd8_direct_reg_clean_pex.inc").write_text(clean_pex(WORK / "simd8_direct_registered_pex.spice"))

    inc_dir = WORK / "simd8_direct_reg_clean_pex.inc"
    inc_s8  = WORK / "simd8_reg_clean_pex.inc"

    # 1. Verify registered dynamic mode switching at 667 MHz (T=1500 ps)
    ok_sw, p_sw, n_sw, vol_sw, voh_sw, f_sw, _ = run_reg_sim(
        "mode_switch", inc_s8, "simd8_registered", 1500.0, MODE_SWITCH_VECS, False
    )
    print(f"[Registered Mode-Switching @ 667 MHz (T=1500 ps)] {p_sw}/{n_sw} PASS | VOL={vol_sw:.4f}V VOH={voh_sw:.4f}V | fails={f_sw[:2]}")

    # 2. Clock sweep across all 3 cases
    tp_dir, tf_dir = sweep_clock("direct_reg", inc_dir, "simd8_direct_registered", 0, True, t_start=1500)
    tp_m0,  tf_m0  = sweep_clock("simd8_mode0_reg", inc_s8, "simd8_registered", 0, False, t_start=1600)
    tp_m1,  tf_m1  = sweep_clock("simd8_mode1_reg", inc_s8, "simd8_registered", 1, False, t_start=950)

    # Fastest common tested clock period passing all three cases
    t_common = max(tp_dir, tp_m0, tp_m1)
    # Verify mode switch at t_common too & keep waveform!
    ok_swc, p_swc, n_swc, vol_swc, voh_swc, f_swc, _ = run_reg_sim(
        "mode_switch_fmax", inc_s8, "simd8_registered", t_common, MODE_SWITCH_VECS, False, keep_wave="wave_reg_mode_switch"
    )
    print(f"\n=== Fastest Common Period T_common = {t_common:.0f} ps ({1000.0/t_common:.4f} GHz) | Mode-switch PASS={p_swc}/{n_swc} ===")

    # 3. Measure 10-cycle average power after 3-cycle warm-up (cycles 3..13 -> 10 complete cycles!)
    pwr_results = {}
    for label, inc, sub, mode_val, eff_dir in [
        ("direct_pwr", inc_dir, "simd8_direct_registered", 0, True),
        ("mode0_pwr",  inc_s8,  "simd8_registered",        0, False),
        ("mode1_pwr",  inc_s8,  "simd8_registered",        1, False),
    ]:
        vecs = [(a, b, c, mode_val) for (a, b, c) in WORKLOAD]
        ok, p, n, vol, voh, fails, p_mw = run_reg_sim(
            label, inc, sub, t_common, vecs, eff_dir, measure_power_cycles=(3, 13), keep_wave=f"wave_{label}"
        )
        print(f"[10-Cycle Power @ T={t_common:.0f}ps] {label:11s}: PASS={p}/{n} | Pavg = {p_mw:.4f} mW | VOL={vol:.4f}V VOH={voh:.4f}V")
        pwr_results[label] = p_mw

    ov_mw = pwr_results["mode0_pwr"] - pwr_results["direct_pwr"]
    ov_pct = 100.0 * ov_mw / pwr_results["direct_pwr"]
    print(f"Mode-0 Power Overhead vs Direct Baseline: +{ov_mw:.4f} mW (+{ov_pct:.2f}%)")

    # Compute EDP = Pavg * tpd^2 using measured worst combinational tpd
    tpd_ps = {"direct_pwr": 912.22, "mode0_pwr": 1002.75, "mode1_pwr": 413.47}
    edp_pj_ns = {k: pwr_results[k] * (tpd_ps[k] * 1e-3) ** 2 for k in pwr_results}
    for k in pwr_results:
        print(f"EDP [{k:11s}]: Pavg={pwr_results[k]:.4f} mW * ({tpd_ps[k]:.2f} ps)^2 = {edp_pj_ns[k]:.4f} pJ*ns ({edp_pj_ns[k]*1e-21:.3e} J*s)")

    summary = {
        "t_dir_pass_ps": tp_dir, "t_dir_fail_ps": tf_dir,
        "t_m0_pass_ps": tp_m0,   "t_m0_fail_ps": tf_m0,
        "t_m1_pass_ps": tp_m1,   "t_m1_fail_ps": tf_m1,
        "t_common_ps": t_common, "pwr_mw": pwr_results, "edp_pj_ns": edp_pj_ns,
        "mode_switch_667mhz": [p_sw, n_sw], "mode_switch_common": [p_swc, n_swc],
    }
    (WORK / "reg_bench_results.json").write_text(json.dumps(summary, indent=2))


if __name__ == "__main__":
    main()
