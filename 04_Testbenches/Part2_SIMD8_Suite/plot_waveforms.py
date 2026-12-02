#!/usr/bin/env python3
"""Render clean vector SVG and high-res PNG waveform plots from ngspice wrdata outputs."""

import html
import subprocess
from pathlib import Path

WORK = Path(__file__).resolve().parent / "../../05_Outputs/Part2_SIMD8_Bench_Results"

COLORS = ["#1f77b4", "#d62728", "#2ca02c", "#9467bd", "#ff7f0e", "#17becf"]


def load_dat(path: Path, cols: list[int]):
    """Load wrdata columns where each signal i occupies pair (2*i, 2*i+1)."""
    xs = []
    ys = [[] for _ in cols]
    for line in path.read_text().splitlines():
        toks = line.split()
        if not toks:
            continue
        vals = [float(v) for v in toks]
        xs.append(vals[0] * 1e9)  # ns
        for idx, c in enumerate(cols):
            ys[idx].append(vals[1 + 2 * c])
    return xs, ys


def write_svg_and_png(out_png: Path, title: str, subtitle: str, panels: list, t_min: float, t_max: float):
    w, pad_l, pad_r, pad_t = 1100, 90, 35, 65
    panel_h = 130
    gap = 26
    h = pad_t + len(panels) * (panel_h + gap) + 45

    svg = [
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="{h}" viewBox="0 0 {w} {h}">',
        '<rect width="100%" height="100%" fill="#ffffff"/>',
        f'<text x="{w/2}" y="26" text-anchor="middle" font-family="DejaVu Sans, sans-serif" font-size="18" font-weight="bold" fill="#111827">{html.escape(title)}</text>',
        f'<text x="{w/2}" y="47" text-anchor="middle" font-family="DejaVu Sans, sans-serif" font-size="12" fill="#4b5563">{html.escape(subtitle)}</text>',
    ]

    plot_w = w - pad_l - pad_r
    for pi, p in enumerate(panels):
        y0 = pad_t + pi * (panel_h + gap)
        y1 = y0 + panel_h
        svg.append(f'<rect x="{pad_l}" y="{y0}" width="{plot_w}" height="{panel_h}" fill="#f9fafb" stroke="#d1d5db" stroke-width="1"/>')
        # 0.9V threshold dashed line
        y_mid = y0 + panel_h * 0.5
        svg.append(f'<line x1="{pad_l}" y1="{y_mid:.1f}" x2="{w - pad_r}" y2="{y_mid:.1f}" stroke="#9ca3af" stroke-dasharray="4,4" stroke-width="1"/>')
        svg.append(f'<text x="{pad_l - 8}" y="{y0 + 12}" text-anchor="end" font-family="monospace" font-size="10" fill="#374151">1.8V</text>')
        svg.append(f'<text x="{pad_l - 8}" y="{y1 - 4}" text-anchor="end" font-family="monospace" font-size="10" fill="#374151">0.0V</text>')
        svg.append(f'<text x="{pad_l + 8}" y="{y0 + 16}" font-family="DejaVu Sans, sans-serif" font-size="12" font-weight="bold" fill="#1f2937">{html.escape(p["label"])}</text>')

        # Legend
        lx = w - pad_r - 12
        for ti, tr in enumerate(reversed(p["traces"])):
            c = tr["color"]
            nm = tr["name"]
            txt_w = len(nm) * 7 + 22
            svg.append(f'<line x1="{lx - txt_w + 18}" y1="{y0 + 12}" x2="{lx - txt_w + 34}" y2="{y0 + 12}" stroke="{c}" stroke-width="2.5"/>')
            svg.append(f'<text x="{lx - txt_w + 38}" y="{y0 + 16}" font-family="DejaVu Sans, sans-serif" font-size="11" fill="#111827">{html.escape(nm)}</text>')
            lx -= txt_w + 10

        # Vertical grid ticks
        nticks = 8
        for k in range(nticks + 1):
            tv = t_min + (t_max - t_min) * k / nticks
            px = pad_l + plot_w * k / nticks
            svg.append(f'<line x1="{px:.1f}" y1="{y0}" x2="{px:.1f}" y2="{y1}" stroke="#e5e7eb" stroke-width="1"/>')
            if pi == len(panels) - 1:
                svg.append(f'<text x="{px:.1f}" y="{y1 + 18}" text-anchor="middle" font-family="monospace" font-size="11" fill="#374151">{tv:.2f} ns</text>')

        # Plot traces clipped to [t_min, t_max]
        for tr in p["traces"]:
            pts = []
            xs, ys = tr["x"], tr["y"]
            # downsample dense regions slightly for crisp compact SVG
            last_px = -10.0
            last_py = -10.0
            for xv, yv in zip(xs, ys):
                if xv < t_min or xv > t_max:
                    continue
                px = pad_l + plot_w * (xv - t_min) / (t_max - t_min)
                yc = min(1.9, max(-0.1, yv))
                py = y1 - 8 - (panel_h - 16) * (yc / 1.8)
                if abs(px - last_px) >= 0.4 or abs(py - last_py) >= 0.4:
                    pts.append(f"{px:.1f},{py:.1f}")
                    last_px, last_py = px, py
            if pts:
                dash = f' stroke-dasharray="{tr["dash"]}"' if tr.get("dash") else ""
                svg.append(f'<polyline fill="none" stroke="{tr["color"]}" stroke-width="2"{dash} points="{" ".join(pts)}"/>')

    svg.append("</svg>")
    svg_path = out_png.with_suffix(".svg")
    svg_path.write_text("\n".join(svg))
    subprocess.run(["rsvg-convert", "-o", str(out_png), str(svg_path)], check=True)


def main():
    # 1. CIN -> S7 Critical Carry Path Overlay: Direct Baseline vs SIMD Mode 0 (t = 1.8 .. 4.0 ns)
    # comb columns: 0=cin, 1=a0, 2=a4, 3=clo, 4=s3, 5=s7, 6=cout
    wd = WORK / "wave_comb_direct.dat"
    wm0 = WORK / "wave_comb_simd8_mode0.dat"
    wm1 = WORK / "wave_comb_simd8_mode1.dat"
    if wd.exists() and wm0.exists():
        xd, yd = load_dat(wd, [0, 3, 5, 6])
        xm0, ym0 = load_dat(wm0, [0, 3, 5, 6])
        write_svg_and_png(
            WORK / "wave_cin_s7_comparison.png",
            "Post-Layout CIN -> S7 Critical Path: Direct Baseline vs. SIMD Mode 0 (A=0xFF, B=0x00)",
            "TSMC 180 nm (1.8 V, Wp/Wn=20L/10L loads) | Direct CIN->S7: 876.7 ps vs. SIMD Mode 0: 967.2 ps (+90.5 ps, +10.3%)",
            [
                {"label": "Input CIN (0 -> 1 at 2.00 ns)", "traces": [{"name": "CIN", "x": xd, "y": yd[0], "color": "#111827"}]},
                {"label": "Lower Carry CLO (Bit 3 -> Bit 4)", "traces": [
                    {"name": "Direct CLO", "x": xd, "y": yd[1], "color": "#1f77b4"},
                    {"name": "Mode 0 CLO", "x": xm0, "y": ym0[1], "color": "#d62728", "dash": "6,3"},
                ]},
                {"label": "MSB Sum S7 (1 -> 0 Carry Ripple)", "traces": [
                    {"name": "Direct S7", "x": xd, "y": yd[2], "color": "#1f77b4"},
                    {"name": "Mode 0 S7", "x": xm0, "y": ym0[2], "color": "#d62728", "dash": "6,3"},
                ]},
                {"label": "Upper Carry COUT (0 -> 1)", "traces": [
                    {"name": "Direct COUT", "x": xd, "y": yd[3], "color": "#1f77b4"},
                    {"name": "Mode 0 COUT", "x": xm0, "y": ym0[3], "color": "#d62728", "dash": "6,3"},
                ]},
            ],
            1.8, 4.0,
        )

    # 2. Combinational Mode 0 vs Mode 1 Isolation Plot (A=0xFF, B=0x00, CIN=0->1 at 2ns, and A4 toggle at 26ns)
    if wm0.exists() and wm1.exists():
        xm0, ym0 = load_dat(wm0, [0, 2, 3, 5, 6])
        xm1, ym1 = load_dat(wm1, [0, 2, 3, 5, 6])
        write_svg_and_png(
            WORK / "wave_comb_modes.png",
            "Combinational SIMD Mode 0 (Coupled 8-bit) vs. Mode 1 (Isolated Dual 4-bit)",
            "Mode 1 masks Xcla0.clo before Xcla1: S7 & COUT stay immune to CIN toggling (0..12 ns), responding only to upper operands (a4 at 26 ns)",
            [
                {"label": "Stimuli (CIN / A4)", "traces": [
                    {"name": "CIN", "x": xm0, "y": ym0[0], "color": "#1f77b4"},
                    {"name": "A4", "x": xm0, "y": ym0[1], "color": "#ff7f0e"},
                ]},
                {"label": "Raw Low Carry CLO", "traces": [
                    {"name": "Mode 0 CLO", "x": xm0, "y": ym0[2], "color": "#1f77b4"},
                    {"name": "Mode 1 CLO", "x": xm1, "y": ym1[2], "color": "#2ca02c", "dash": "6,3"},
                ]},
                {"label": "MSB Sum S7", "traces": [
                    {"name": "Mode 0 S7", "x": xm0, "y": ym0[3], "color": "#d62728"},
                    {"name": "Mode 1 S7", "x": xm1, "y": ym1[3], "color": "#2ca02c", "dash": "6,3"},
                ]},
                {"label": "Upper Carry COUT", "traces": [
                    {"name": "Mode 0 COUT", "x": xm0, "y": ym0[4], "color": "#9467bd"},
                    {"name": "Mode 1 COUT", "x": xm1, "y": ym1[4], "color": "#2ca02c", "dash": "6,3"},
                ]},
            ],
            0.0, 37.5,
        )

    # 3. Registered Mode Switching @ 1 GHz (wave_reg_mode_switch.dat)
    wsw = WORK / "wave_reg_mode_switch.dat"
    if wsw.exists():
        # cols: 0=clk, 1=mode, 2=cin, 3..10=s0..s7, 11=clo, 12=cout
        xsw, ysw = load_dat(wsw, [0, 1, 7, 10, 11, 12])  # clk, mode, s4, s7, clo, cout
        write_svg_and_png(
            WORK / "wave_reg_mode_switch.png",
            "Registered SIMD8 Cycle-by-Cycle Mode Switching @ Fastest Common Clock",
            "Input + mode sampled on cycle k rising clk edge -> registered outputs captured cleanly on cycle k+1 rising clk edge",
            [
                {"label": "Clock CLK & Mode Input", "traces": [
                    {"name": "CLK", "x": xsw, "y": ysw[0], "color": "#6b7280"},
                    {"name": "MODE (D_in)", "x": xsw, "y": ysw[1], "color": "#d62728"},
                ]},
                {"label": "Registered Upper Outputs S4 & S7", "traces": [
                    {"name": "S4", "x": xsw, "y": ysw[2], "color": "#1f77b4"},
                    {"name": "S7", "x": xsw, "y": ysw[3], "color": "#ff7f0e"},
                ]},
                {"label": "Registered Carry Flags CLO & COUT", "traces": [
                    {"name": "CLO", "x": xsw, "y": ysw[4], "color": "#2ca02c"},
                    {"name": "COUT", "x": xsw, "y": ysw[5], "color": "#9467bd"},
                ]},
            ],
            0.0, 12.0,
        )

    # 4. Registered 10-Cycle Fastest Common Clock Waveform Comparison (Direct vs Mode 0)
    wdp = WORK / "wave_direct_pwr.dat"
    wm0p = WORK / "wave_mode0_pwr.dat"
    if wdp.exists() and wm0p.exists():
        xdp, ydp = load_dat(wdp, [0, 2, 10, 11, 12])  # clk, cin, s7, clo, cout
        xmp, ymp = load_dat(wm0p, [0, 2, 10, 11, 12])
        t_hi = min(xdp[-1], 18.0)
        write_svg_and_png(
            WORK / "wave_reg_fmax_workload.png",
            "Registered Direct Baseline vs. SIMD Mode 0 on Shared Workload @ Fastest Common Clock",
            "Identical 20L/10L inverter loads | Overlaid captured outputs (S7, CLO, COUT)",
            [
                {"label": "Clock CLK & CIN", "traces": [
                    {"name": "CLK", "x": xdp, "y": ydp[0], "color": "#6b7280"},
                    {"name": "CIN", "x": xdp, "y": ydp[1], "color": "#111827"},
                ]},
                {"label": "Captured MSB S7", "traces": [
                    {"name": "Direct S7", "x": xdp, "y": ydp[2], "color": "#1f77b4"},
                    {"name": "SIMD Mode 0 S7", "x": xmp, "y": ymp[2], "color": "#d62728", "dash": "5,3"},
                ]},
                {"label": "Captured Carry COUT & CLO", "traces": [
                    {"name": "Direct COUT", "x": xdp, "y": ydp[4], "color": "#1f77b4"},
                    {"name": "SIMD Mode 0 COUT", "x": xmp, "y": ymp[4], "color": "#d62728", "dash": "5,3"},
                ]},
            ],
            0.0, t_hi,
        )
    print("Plots generated successfully.")


if __name__ == "__main__":
    main()
