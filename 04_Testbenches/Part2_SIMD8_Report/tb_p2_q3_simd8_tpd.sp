* Part II - Question 3: Post-Layout Combinational Worst-Case Delay Comparison
* Evaluates extracted simd8 directly driving Wp/Wn = 20L/10L inverter loads (no registers)
* across SIMD_MODE = 0 (8-bit coupled) and SIMD_MODE = 1 (Dual 4-bit isolated).

.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../03_Magic_Layouts_and_PEX/Part2_SIMD8/simd8_clean_pex.inc

Vvdd Vdd 0 DC 1.8
Vvdd_load vdd_load 0 DC 1.8
Vvss vss 0 DC 0

* DUT: Post-layout extracted combinational simd8 (Xcla0 + Xgate + Xcla1)
Xdut a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode
+ s0 s1 s2 s3 s4 s5 s6 s7 clo cout Vdd vss simd8

* Required Wp/Wn = 20L/10L (1.80u / 0.90u, L = 2L = 0.18u) external inverter loads on all 10 outputs
Mp_ld_s0   ld_s0   s0   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s0   ld_s0   s0   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s1   ld_s1   s1   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s1   ld_s1   s1   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s2   ld_s2   s2   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s2   ld_s2   s2   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s3   ld_s3   s3   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s3   ld_s3   s3   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s4   ld_s4   s4   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s4   ld_s4   s4   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s5   ld_s5   s5   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s5   ld_s5   s5   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s6   ld_s6   s6   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s6   ld_s6   s6   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_s7   ld_s7   s7   vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_s7   ld_s7   s7   0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_clo  ld_clo  clo  vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_clo  ld_clo  clo  0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u
Mp_ld_cout ld_cout cout vdd_load vdd_load CMOSP w=1.80u l=0.18u ad=0.81p pd=4.50u as=0.81p ps=4.50u
Mn_ld_cout ld_cout cout 0        0        CMOSN w=0.90u l=0.18u ad=0.405p pd=2.70u as=0.405p ps=2.70u

* Input Stimulus (50 ps ramps, 1.8 V CMOS levels):
*  Phase A (0..7n):   A=0xFF, B=0x00, cin: 0->1 @ 2.0n, 1->0 @ 5.0n
*  Phase B (7..13n):  A=0xFE->0xFF, B=0x01, cin=0, a0: 0->1 @ 9.0n, 1->0 @ 11.5n
*  Phase C (13..18n): A=0xEF->0xFF, B=0x10, cin=0, a4: 0->1 @ 15.0n, 1->0 @ 16.8n
Va0 a0 0 PWL(0n 1.8  7.0n 1.8 7.05n 0.0  9.0n 0.0 9.05n 1.8  11.5n 1.8 11.55n 0.0  13.0n 0.0 13.05n 1.8)
Va1 a1 0 DC 1.8
Va2 a2 0 DC 1.8
Va3 a3 0 DC 1.8
Va4 a4 0 PWL(0n 1.8  13.0n 1.8 13.05n 0.0  15.0n 0.0 15.05n 1.8  16.8n 1.8 16.85n 0.0)
Va5 a5 0 DC 1.8
Va6 a6 0 DC 1.8
Va7 a7 0 DC 1.8

Vb0 b0 0 PWL(0n 0.0  7.0n 0.0 7.05n 1.8  13.0n 1.8 13.05n 0.0)
Vb1 b1 0 DC 0
Vb2 b2 0 DC 0
Vb3 b3 0 DC 0
Vb4 b4 0 PWL(0n 0.0  13.0n 0.0 13.05n 1.8)
Vb5 b5 0 DC 0
Vb6 b6 0 DC 0
Vb7 b7 0 DC 0

Vcin  cin  0 PWL(0n 0.0  2.0n 0.0 2.05n 1.8  5.0n 1.8 5.05n 0.0)
Vmode mode 0 DC 0

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Run 1 (tran1): SIMD_MODE = 0 (8-bit coupled mode)
alter Vmode DC = 0
tran 1p 18n

echo "================================================================="
echo "POST-LAYOUT COMBINATIONAL DELAYS: SIMD_MODE = 0 (8-bit coupled)"
* Phase A: cin toggle (A=0xFF, B=0x00)
meas tran m0_cin_s2_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s2)   VAL=0.9 TD=1.5n  FALL=1
meas tran m0_cin_s3_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s3)   VAL=0.9 TD=1.5n  FALL=1
meas tran m0_cin_clo_r   TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(clo)  VAL=0.9 TD=1.5n  RISE=1
meas tran m0_cin_s6_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s6)   VAL=0.9 TD=1.5n  FALL=1
meas tran m0_cin_s7_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s7)   VAL=0.9 TD=1.5n  FALL=1
meas tran m0_cin_cout_r  TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(cout) VAL=0.9 TD=1.5n  RISE=1
meas tran m0_cin_s6_r    TRIG v(cin) VAL=0.9 TD=4.5n  FALL=1 TARG v(s6)   VAL=0.9 TD=4.5n  RISE=1
meas tran m0_cin_s7_r    TRIG v(cin) VAL=0.9 TD=4.5n  FALL=1 TARG v(s7)   VAL=0.9 TD=4.5n  RISE=1
meas tran m0_cin_cout_f  TRIG v(cin) VAL=0.9 TD=4.5n  FALL=1 TARG v(cout) VAL=0.9 TD=4.5n  FALL=1
* Phase B: a0 toggle (A=0xFE->0xFF, B=0x01, cin=0)
meas tran m0_a0_clo_r    TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(clo)  VAL=0.9 TD=8.5n  RISE=1
meas tran m0_a0_s6_f     TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(s6)   VAL=0.9 TD=8.5n  FALL=1
meas tran m0_a0_s7_f     TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(s7)   VAL=0.9 TD=8.5n  FALL=1
meas tran m0_a0_cout_r   TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(cout) VAL=0.9 TD=8.5n  RISE=1
meas tran m0_a0_s7_r     TRIG v(a0)  VAL=0.9 TD=11.0n FALL=1 TARG v(s7)   VAL=0.9 TD=11.0n RISE=1
meas tran m0_a0_cout_f   TRIG v(a0)  VAL=0.9 TD=11.0n FALL=1 TARG v(cout) VAL=0.9 TD=11.0n FALL=1
* Phase C: a4 toggle (A=0xEF->0xFF, B=0x10)
meas tran m0_a4_s6_f     TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(s6)   VAL=0.9 TD=14.5n FALL=1
meas tran m0_a4_s7_f     TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(s7)   VAL=0.9 TD=14.5n FALL=1
meas tran m0_a4_cout_r   TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(cout) VAL=0.9 TD=14.5n RISE=1

* Plot 1: Full overview of SIMD_MODE = 0 (8-bit coupled)
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-II (SIMD_MODE=0: 8-bit Coupled Waveforms)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q3_mode0_waves.ps v(cout)+7.5 v(s7)+5.0 v(clo)+2.5 v(cin) xlimit 0n 18n
if $?batchmode = 0
  plot v(cout)+7.5 v(s7)+5.0 v(clo)+2.5 v(cin) xlimit 0n 18n
end

* Run 2 (tran2): SIMD_MODE = 1 (Dual 4-bit isolated mode) on exact same simd8 DUT & inputs
alter Vmode DC = 1.8
tran 1p 18n

echo "================================================================="
echo "POST-LAYOUT COMBINATIONAL DELAYS: SIMD_MODE = 1 (Dual 4-bit isolated)"
* Phase A: cin toggle (CLA0 only; upper lane s6/s7/cout must stay isolated)
meas tran m1_cin_s2_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s2)   VAL=0.9 TD=1.5n  FALL=1
meas tran m1_cin_s3_f    TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(s3)   VAL=0.9 TD=1.5n  FALL=1
meas tran m1_cin_clo_r   TRIG v(cin) VAL=0.9 TD=1.5n  RISE=1 TARG v(clo)  VAL=0.9 TD=1.5n  RISE=1
meas tran m1_cin_s2_r    TRIG v(cin) VAL=0.9 TD=4.5n  FALL=1 TARG v(s2)   VAL=0.9 TD=4.5n  RISE=1
meas tran m1_cin_clo_f   TRIG v(cin) VAL=0.9 TD=4.5n  FALL=1 TARG v(clo)  VAL=0.9 TD=4.5n  FALL=1
* Phase B: a0 toggle (CLA0 only)
meas tran m1_a0_s2_f     TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(s2)   VAL=0.9 TD=8.5n  FALL=1
meas tran m1_a0_s3_f     TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(s3)   VAL=0.9 TD=8.5n  FALL=1
meas tran m1_a0_clo_r    TRIG v(a0)  VAL=0.9 TD=8.5n  RISE=1 TARG v(clo)  VAL=0.9 TD=8.5n  RISE=1
* Phase C: a4 toggle (CLA1 independent upper lane!)
meas tran m1_a4_s6_f     TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(s6)   VAL=0.9 TD=14.5n FALL=1
meas tran m1_a4_s7_f     TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(s7)   VAL=0.9 TD=14.5n FALL=1
meas tran m1_a4_cout_r   TRIG v(a4)  VAL=0.9 TD=14.5n RISE=1 TARG v(cout) VAL=0.9 TD=14.5n RISE=1
meas tran m1_a4_s6_r     TRIG v(a4)  VAL=0.9 TD=16.3n FALL=1 TARG v(s6)   VAL=0.9 TD=16.3n RISE=1
meas tran m1_a4_cout_f   TRIG v(a4)  VAL=0.9 TD=16.3n FALL=1 TARG v(cout) VAL=0.9 TD=16.3n FALL=1

* Plot 2: Full overview of SIMD_MODE = 1 (Dual 4-bit isolated)
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-II (SIMD_MODE=1: Dual 4-bit Isolated Waveforms)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q3_mode1_waves.ps v(cout)+7.5 v(s7)+5.0 v(clo)+2.5 v(cin) xlimit 0n 18n
if $?batchmode = 0
  plot v(cout)+7.5 v(s7)+5.0 v(clo)+2.5 v(cin) xlimit 0n 18n
end

* Plot 3: Direct Zoomed Worst-Case Edge Comparison (a0: 0->1 @ 9.0ns -> Mode 0 vs Mode 1 outputs)
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-II (Zoomed Worst-Case Transition Comparison)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q3_crit_zoom.ps tran1.v(cout)+5.0 tran1.v(s6)+2.5 tran2.v(clo)+2.5 v(a0) xlimit 8.8n 10.6n
if $?batchmode = 0
  plot tran1.v(cout)+5.0 tran1.v(s6)+2.5 tran2.v(clo)+2.5 v(a0) xlimit 8.8n 10.6n
end

if $?batchmode
  quit
end
.endc
.end
