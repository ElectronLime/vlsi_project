#!/usr/bin/env python3
"""Post-layout ngspice combinational verification, CIN->S7 penalty, and worst-case delay suite
for simd8_direct, simd8 (Mode 0 & Mode 1), using TSMC_180nm.txt and Wp/Wn = 20L/10L inverter loads."""

import re
import subprocess
from pathlib import Path

WORK = Path(__file__).resolve().parent / "../../03_Magic_Layouts_and_PEX/Part2_SIMD8"

OUT_NAMES = [f"s{i}" for i in range(8)] + ["clo", "cout"]
IN_NAMES = [f"a{i}" for i in range(8)] + [f"b{i}" for i in range(8)] + ["cin", "mode"]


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
    """20 lambda / 10 lambda (1.80u / 0.90u, L=0.18u) external inverter loads on all 10 measured outputs."""
    lines = [
        "* External inverter loads: Wp=20L (1.80u), Wn=10L (0.90u), L=2L (0.18u)",
        "Vvdd_load vdd_load 0 DC 1.8",
    ]
    for nm in OUT_NAMES:
        lines.append(f"Mp_ld_{nm} ld_{nm} {nm} vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u")
        lines.append(f"Mn_ld_{nm} ld_{nm} {nm} 0 0 CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u")
    return lines


def build_pwl(pts):
    return " ".join(f"{t:.4f}n {v:.2f}" for t, v in pts)


def vec_to_bits(a: int, b: int, cin: int, mode: int) -> dict[str, int]:
    d = {f"a{i}": (a >> i) & 1 for i in range(8)}
    for i in range(8):
        d[f"b{i}"] = (b >> i) & 1
    d["cin"] = cin
    d["mode"] = mode
    return d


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


def run_functional(label: str, inc_file: Path, subckt: str, effective_direct: bool):
    # 48 comprehensive vectors testing direct, Mode 0, Mode 1, and mode transitions
    if effective_direct:
        vecs = [
            (0x00, 0x00, 0, 0), (0xFF, 0x00, 0, 0), (0xFF, 0x00, 1, 0), (0x00, 0xFF, 1, 0),
            (0xFE, 0x01, 0, 0), (0xFF, 0x01, 0, 0), (0x7F, 0x00, 1, 0), (0x7E, 0x01, 1, 0),
            (0x0F, 0x01, 0, 0), (0x0F, 0x0F, 1, 0), (0xF0, 0x10, 0, 0), (0xFF, 0xFF, 1, 0),
            (0xFF, 0xFF, 0, 1),  # Verify mode=1 has no effect in direct baseline!
            (0x0F, 0x01, 0, 1),  # Verify clo still ripples into Xcla1 even when mode=1 in direct!
            (0x55, 0xAA, 0, 0), (0x55, 0xAA, 1, 0), (0xAA, 0x55, 1, 0), (0xA5, 0x5A, 1, 0),
            (0x3C, 0xC3, 1, 0), (0x12, 0x34, 0, 0), (0x89, 0xAB, 1, 0), (0xF1, 0x0E, 1, 0),
            (0x08, 0x08, 0, 0), (0x80, 0x80, 0, 0),
        ]
    else:
        vecs = [
            # Mode 0 (coupled 8-bit)
            (0x00, 0x00, 0, 0), (0xFF, 0x00, 0, 0), (0xFF, 0x00, 1, 0), (0x00, 0xFF, 1, 0),
            (0xFE, 0x01, 0, 0), (0xFF, 0x01, 0, 0), (0x7F, 0x00, 1, 0), (0x7E, 0x01, 1, 0),
            (0x0F, 0x01, 0, 0), (0x0F, 0x0F, 1, 0), (0xF0, 0x10, 0, 0), (0xFF, 0xFF, 1, 0),
            (0x55, 0xAA, 0, 0), (0x55, 0xAA, 1, 0), (0xAA, 0x55, 1, 0), (0xA5, 0x5A, 1, 0),
            # Mode 1 (dual 4-bit independent: clo must NOT propagate into upper nibble!)
            (0xFF, 0x00, 1, 1),  # low=0 (clo=1), high=0xF+0+0=0xF (cout=0)
            (0x0F, 0x01, 0, 1),  # low=0 (clo=1), high=0+0+0=0!
            (0x1F, 0x2F, 1, 1),  # clo=1, high=1+2=3 (no carry!)
            (0xFF, 0x11, 1, 1),  # clo=1, cout=1, high=0xF+1+0=0
            (0xEF, 0x01, 1, 1),  # clo=1, high=0xE+0+0=0xE (cout=0)
            (0x7F, 0x81, 0, 1),  # clo=1, high=7+8=0xF (cout=0)
            (0x88, 0x88, 1, 1),  # clo=1, cout=1, high=8+8=0
            (0x5A, 0xA6, 1, 1),  # low=0x11 (clo=1, s=1), high=5+A=0xF (cout=0)
            # Dynamic switching 1 -> 0 -> 1 on same operands (mode sensitivity!)
            (0xFF, 0x00, 1, 1), (0xFF, 0x00, 1, 0), (0xFF, 0x00, 1, 1),
            (0x0F, 0x01, 0, 0), (0x0F, 0x01, 0, 1), (0x0F, 0x01, 0, 0),
            (0x7F, 0x00, 1, 1), (0x7F, 0x00, 1, 0),
        ]

    step_ns = 3.0
    edge_ns = 0.05
    pwls = {s: [(0.0, 0.0)] for s in IN_NAMES}
    prev = {s: 0.0 for s in IN_NAMES}
    for k, (a, b, c, m) in enumerate(vecs):
        t0 = k * step_ns
        bits = vec_to_bits(a, b, c, m)
        for s, bit in bits.items():
            v = 1.8 * bit
            if k == 0:
                pwls[s] = [(0.0, v)]
            elif v != prev[s]:
                pwls[s].append((t0, prev[s]))
                pwls[s].append((t0 + edge_ns, v))
            prev[s] = v

    total_ns = len(vecs) * step_ns
    raw_out = WORK / f"comb_func_{label}.dat"
    cir = [
        f"* Functional verification for {label}",
        '.include "TSMC_180nm.txt"',
        f'.include "{inc_file.name}"',
        "Vvdd Vdd 0 DC 1.8",
        "Vvss_tie vss 0 DC 0",
        "",
        f"Xdut {' '.join(IN_NAMES)} {' '.join(OUT_NAMES)} Vdd vss {subckt}",
        "",
    ] + inv_loads_spice() + [""]
    for s in IN_NAMES:
        cir.append(f"V_{s} {s} 0 PWL({build_pwl(pwls[s])})")
    cir.extend([
        f".tran 0.05n {total_ns:.1f}n",
        ".control",
        "run",
        f"wrdata {raw_out.name} " + " ".join(f"v({o})" for o in OUT_NAMES),
        "quit",
        ".endc",
        ".end",
    ])
    cir_path = WORK / f"tb_comb_func_{label}.cir"
    cir_path.write_text("\n".join(cir) + "\n")
    res = subprocess.run(["ngspice", "-b", cir_path.name], cwd=WORK, capture_output=True, text=True)
    if res.returncode != 0:
        raise RuntimeError(f"ngspice func failed {label}: {res.stderr}\n{res.stdout[-500:]}")

    rows = []
    for line in raw_out.read_text().splitlines():
        toks = line.split()
        if not toks:
            continue
        vals = [float(x) for x in toks]
        rows.append((vals[0], [vals[1 + 2 * i] for i in range(len(OUT_NAMES))]))

    idx = 0
    passes = 0
    fails = []
    min_voh, max_vol = 1.8, 0.0
    for k, (a, b, c, m) in enumerate(vecs):
        ts = (k + 0.9) * step_ns * 1e-9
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
            fails.append((k, hex(a), hex(b), c, m, exp, [round(x, 3) for x in r[1]]))
    raw_out.unlink(missing_ok=True)
    return passes, len(vecs), max_vol, min_voh, fails


def run_timing(label: str, inc_file: Path, subckt: str, mode_val: int, is_direct: bool):
    """Run multi-segment critical path delay benchmark (50%-50%, 50 ps input edges)."""
    # Segments (4 ns each so every stage settles fully to rail):
    # Seg 0 (0..4n):   A=0xFF, B=0x00, cin: 0->1 at 2.0n -> CIN->S7 (FALL), CIN->COUT (RISE), CIN->CLO (RISE), CIN->S3 (FALL)
    # Seg 1 (4..8n):   A=0xFF, B=0x00, cin: 1->0 at 6.0n -> CIN->S7 (RISE), CIN->COUT (FALL)
    # Seg 2 (8..12n):  A=0x7F, B=0x00, cin: 0->1 at 10.0n -> CIN->S7 (RISE! through 8-bit chain!), CIN->S6 (FALL)
    # Seg 3 (12..16n): setup A=0xFE, B=0x01, cin=0 at 12.0n; at 14.0n toggle a0: 0->1 -> A0->S7 (FALL), A0->COUT (RISE), A0->CLO (RISE)
    # Seg 4 (16..20n): at 18.0n toggle a0: 1->0 -> A0->S7 (RISE), A0->COUT (FALL)
    # Seg 5 (20..24n): setup A=0x7E, B=0x01, cin=0 at 20.0n; at 22.0n toggle a0: 0->1 -> A0->S7 (RISE! full chain!)
    # Seg 6 (24..28n): setup A=0xFF, B=0x00, cin=0 at 24.0n -> mode 1 upper nibble check or A4 toggle:
    #                  setup A=0xEF (a4=0), B=0x10 (b4=1), cin=0 at 24.0n; at 26.0n toggle a4: 0->1 -> A4->S7 (FALL), A4->COUT (RISE)
    # Seg 7 (28..32n): at 30.0n toggle a4: 1->0 -> A4->S7 (RISE), A4->COUT (FALL)
    # Seg 8 (32..36n): setup A=0x7F, B=0x10 (a4=1 -> wait for rising S7 from a4 in Mode 1: A=0x70 (a4=1?) -> A=0x60, B=0x10 -> at 34n a4: 0->1 -> 0x70+0x10=0x80 -> S7 RISE!)
    # Seg 9 (36..40n): if not direct, setup A=0xFF, B=0x00, cin=1, mode: 1->0 at 38.0n (MODE->S7 FALL, MODE->COUT RISE) if testing switching!
    edge = 0.05
    pwls = {s: [(0.0, 0.0)] for s in IN_NAMES}
    prev = {s: 0.0 for s in IN_NAMES}

    events = [
        (0.0,  0xFF, 0x00, 0, mode_val),
        (2.0,  0xFF, 0x00, 1, mode_val),  # CIN 0->1 (A=FF, B=00) => S7 FALL, COUT RISE, CLO RISE
        (6.0,  0xFF, 0x00, 0, mode_val),  # CIN 1->0 (A=FF, B=00) => S7 RISE, COUT FALL
        (8.0,  0x7F, 0x00, 0, mode_val),
        (10.0, 0x7F, 0x00, 1, mode_val),  # CIN 0->1 (A=7F, B=00) => S7 RISE (through full 8-bit carry!)
        (12.0, 0xFE, 0x01, 0, mode_val),
        (14.0, 0xFF, 0x01, 0, mode_val),  # A0 0->1 (FE+01 -> FF+01) => S7 FALL, COUT RISE, CLO RISE
        (18.0, 0xFE, 0x01, 0, mode_val),  # A0 1->0 => S7 RISE, COUT FALL
        (20.0, 0x7E, 0x01, 0, mode_val),
        (22.0, 0x7F, 0x01, 0, mode_val),  # A0 0->1 (7E+01 -> 7F+01) => S7 RISE (full 8-bit!)
        (24.0, 0xEF, 0x10, 0, mode_val),
        (26.0, 0xFF, 0x10, 0, mode_val),  # A4 0->1 (EF+10 -> FF+10) => S7 FALL, COUT RISE (Mode 1 critical upper!)
        (30.0, 0xEF, 0x10, 0, mode_val),  # A4 1->0 => S7 RISE, COUT FALL
        (32.0, 0x6F, 0x10, 0, mode_val),
        (34.0, 0x7F, 0x10, 0, mode_val),  # A4 0->1 (6F+10 -> 7F+10) => S7 RISE
    ]
    for t0, a, b, c, m in events:
        bits = vec_to_bits(a, b, c, m)
        for s, bit in bits.items():
            v = 1.8 * bit
            if t0 == 0.0:
                pwls[s] = [(0.0, v)]
            elif v != prev[s]:
                pwls[s].append((t0, prev[s]))
                pwls[s].append((t0 + edge, v))
            prev[s] = v

    raw_wave = WORK / f"wave_comb_{label}.dat"
    cir = [
        f"* Critical path delay & waveform benchmark for {label}",
        '.include "TSMC_180nm.txt"',
        f'.include "{inc_file.name}"',
        "Vvdd Vdd 0 DC 1.8",
        "Vvss_tie vss 0 DC 0",
        f"Xdut {' '.join(IN_NAMES)} {' '.join(OUT_NAMES)} Vdd vss {subckt}",
    ] + inv_loads_spice()
    for s in IN_NAMES:
        cir.append(f"V_{s} {s} 0 PWL({build_pwl(pwls[s])})")

    meas_lines = [
        ".tran 1p 38n",
        ".meas tran tpd_cin_clo_r  TRIG v(cin) VAL=0.9 TD=1.5n RISE=1  TARG v(clo)  VAL=0.9 TD=1.5n RISE=1",
        ".meas tran tpd_cin_clo_f  TRIG v(cin) VAL=0.9 TD=5.5n FALL=1  TARG v(clo)  VAL=0.9 TD=5.5n FALL=1",
        ".meas tran tpd_cin_s3_f   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1  TARG v(s3)   VAL=0.9 TD=1.5n FALL=1",
        ".meas tran tpd_cin_s3_r   TRIG v(cin) VAL=0.9 TD=5.5n FALL=1  TARG v(s3)   VAL=0.9 TD=5.5n RISE=1",
        ".meas tran tpd_a0_clo_r   TRIG v(a0)  VAL=0.9 TD=13.5n RISE=1 TARG v(clo)  VAL=0.9 TD=13.5n RISE=1",
        ".meas tran tpd_a0_clo_f   TRIG v(a0)  VAL=0.9 TD=17.5n FALL=1 TARG v(clo)  VAL=0.9 TD=17.5n FALL=1",
        ".meas tran tpd_a0_s3_f    TRIG v(a0)  VAL=0.9 TD=13.5n RISE=1 TARG v(s3)   VAL=0.9 TD=13.5n FALL=1",
        ".meas tran tpd_a0_s3_r    TRIG v(a0)  VAL=0.9 TD=17.5n FALL=1 TARG v(s3)   VAL=0.9 TD=17.5n RISE=1",
        ".meas tran tpd_a4_s7_f    TRIG v(a4)  VAL=0.9 TD=25.5n RISE=1 TARG v(s7)   VAL=0.9 TD=25.5n FALL=1",
        ".meas tran tpd_a4_cout_r  TRIG v(a4)  VAL=0.9 TD=25.5n RISE=1 TARG v(cout) VAL=0.9 TD=25.5n RISE=1",
        ".meas tran tpd_a4_s7_r1   TRIG v(a4)  VAL=0.9 TD=29.5n FALL=1 TARG v(s7)   VAL=0.9 TD=29.5n RISE=1",
        ".meas tran tpd_a4_cout_f  TRIG v(a4)  VAL=0.9 TD=29.5n FALL=1 TARG v(cout) VAL=0.9 TD=29.5n FALL=1",
        ".meas tran tpd_a4_s7_r2   TRIG v(a4)  VAL=0.9 TD=33.5n RISE=1 TARG v(s7)   VAL=0.9 TD=33.5n RISE=1",
    ]
    if mode_val == 0 or is_direct:
        meas_lines.extend([
            ".meas tran tpd_cin_s7_f   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1  TARG v(s7)   VAL=0.9 TD=1.5n FALL=1",
            ".meas tran tpd_cin_cout_r TRIG v(cin) VAL=0.9 TD=1.5n RISE=1  TARG v(cout) VAL=0.9 TD=1.5n RISE=1",
            ".meas tran tpd_cin_s7_r1  TRIG v(cin) VAL=0.9 TD=5.5n FALL=1  TARG v(s7)   VAL=0.9 TD=5.5n RISE=1",
            ".meas tran tpd_cin_cout_f TRIG v(cin) VAL=0.9 TD=5.5n FALL=1  TARG v(cout) VAL=0.9 TD=5.5n FALL=1",
            ".meas tran tpd_cin_s7_r2  TRIG v(cin) VAL=0.9 TD=9.5n RISE=1  TARG v(s7)   VAL=0.9 TD=9.5n RISE=1",
            ".meas tran tpd_a0_s7_f    TRIG v(a0)  VAL=0.9 TD=13.5n RISE=1 TARG v(s7)   VAL=0.9 TD=13.5n FALL=1",
            ".meas tran tpd_a0_cout_r  TRIG v(a0)  VAL=0.9 TD=13.5n RISE=1 TARG v(cout) VAL=0.9 TD=13.5n RISE=1",
            ".meas tran tpd_a0_s7_r1   TRIG v(a0)  VAL=0.9 TD=17.5n FALL=1 TARG v(s7)   VAL=0.9 TD=17.5n RISE=1",
            ".meas tran tpd_a0_cout_f  TRIG v(a0)  VAL=0.9 TD=17.5n FALL=1 TARG v(cout) VAL=0.9 TD=17.5n FALL=1",
            ".meas tran tpd_a0_s7_r2   TRIG v(a0)  VAL=0.9 TD=21.5n RISE=1 TARG v(s7)   VAL=0.9 TD=21.5n RISE=1",
        ])
    cir.extend(meas_lines)
    cir.extend([
        ".control",
        "run",
        f"wrdata {raw_wave.name} v(cin) v(a0) v(a4) v(clo) v(s3) v(s7) v(cout)",
        "quit",
        ".endc",
        ".end",
    ])
    cir_path = WORK / f"tb_comb_tpd_{label}.cir"
    cir_path.write_text("\n".join(cir) + "\n")
    res = subprocess.run(["ngspice", "-b", cir_path.name], cwd=WORK, capture_output=True, text=True)
    if res.returncode != 0:
        raise RuntimeError(f"ngspice tpd failed {label}: {res.stderr}\n{res.stdout[-500:]}")
    meas = {}
    for line in res.stdout.splitlines():
        m = re.match(r"^(tpd_\S+)\s*=\s*([0-9eE.+\-]+)", line.strip())
        if m:
            meas[m.group(1)] = float(m.group(2)) * 1e12  # ps
    return meas


def main():
    (WORK / "simd8_clean_pex.inc").write_text(clean_pex(WORK / "simd8_pex.spice"))
    (WORK / "simd8_direct_clean_pex.inc").write_text(clean_pex(WORK / "simd8_direct_pex.spice"))

    # 1. Functional checks
    p_dir, n_dir, wl_d, wh_d, f_dir = run_functional("direct", WORK / "simd8_direct_clean_pex.inc", "simd8_direct", True)
    print(f"[Functional simd8_direct] {p_dir}/{n_dir} PASS | max_VOL={wl_d:.4f}V, min_VOH={wh_d:.4f}V | fails={f_dir[:2]}")
    p_s8, n_s8, wl_s, wh_s, f_s8 = run_functional("simd8", WORK / "simd8_clean_pex.inc", "simd8", False)
    print(f"[Functional simd8 (Mode0/1/switch)] {p_s8}/{n_s8} PASS | max_VOL={wl_s:.4f}V, min_VOH={wh_s:.4f}V | fails={f_s8[:2]}")

    # 2. Timing benchmarks
    m_dir = run_timing("direct", WORK / "simd8_direct_clean_pex.inc", "simd8_direct", 0, True)
    m_m0  = run_timing("simd8_mode0", WORK / "simd8_clean_pex.inc", "simd8", 0, False)
    m_m1  = run_timing("simd8_mode1", WORK / "simd8_clean_pex.inc", "simd8", 1, False)

    for tag, md in [("Direct Baseline", m_dir), ("SIMD Mode 0", m_m0), ("SIMD Mode 1", m_m1)]:
        worst_k = max(md, key=md.get)
        print(f"\n=== {tag} Delays (ps) ===")
        for k, v in sorted(md.items()):
            print(f"  {k:16s} = {v:7.2f} ps")
        print(f"  >> WORST: {worst_k} = {md[worst_k]:.2f} ps")

    pen_ps = m_m0["tpd_cin_s7_f"] - m_dir["tpd_cin_s7_f"]
    pen_pct = 100.0 * pen_ps / m_dir["tpd_cin_s7_f"]
    print(f"\n=== CIN -> S7 Penalty (A=0xFF, B=0x00, rising CIN, 50%-50%) ===")
    print(f"  Direct Baseline : {m_dir['tpd_cin_s7_f']:.2f} ps")
    print(f"  SIMD Mode 0     : {m_m0['tpd_cin_s7_f']:.2f} ps")
    print(f"  Carry-Gate Penalty: +{pen_ps:.2f} ps (+{pen_pct:.2f}%)")


if __name__ == "__main__":
    main()
