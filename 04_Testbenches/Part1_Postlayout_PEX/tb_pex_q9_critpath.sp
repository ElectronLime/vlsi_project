* Question 9: Post-Layout Critical Path Delay (t_pd,max) of Extracted ks4_pex
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Test Vector Schedule (50 ps 0->1.8V / 1.8V->0 input transitions, 20L/10L output inverter loads):
*  0.0n -  4.0n : Mode 1 (C0 toggle): A=1111, B=0000; C0: 0->1 (@1.000n) -> S: 1111->0000, C4: 0->1
*  4.0n -  8.0n : Mode 1 (C0 toggle): A=1111, B=0000; C0: 1->0 (@5.000n) -> S: 0000->1111, C4: 1->0
*  8.0n - 12.0n : Preload Mode 2 (A=1110, B=0001, C0=0), then a0: 0->1 (@9.000n) -> S: 1111->0000, C4: 0->1
* 12.0n - 16.0n : Mode 2 (a0: 1->0 @13.000n) -> S: 0000->1111, C4: 1->0
* 16.0n - 20.0n : Mode 3 (A=0000, B=1111; C0: 0->1 @17.000n), then 1->0 (@19.000n)

Va0 a0 0 PWL(0n 1.8  7.5n 1.8 7.55n 0   9.0n 0 9.05n 1.8   13.0n 1.8 13.05n 0   21n 0)
Va1 a1 0 PWL(0n 1.8  15.5n 1.8 15.55n 0  21n 0)
Va2 a2 0 PWL(0n 1.8  15.5n 1.8 15.55n 0  21n 0)
Va3 a3 0 PWL(0n 1.8  15.5n 1.8 15.55n 0  21n 0)

Vb0 b0 0 PWL(0n 0    7.5n 0 7.55n 1.8   21n 1.8)
Vb1 b1 0 PWL(0n 0    15.5n 0 15.55n 1.8 21n 1.8)
Vb2 b2 0 PWL(0n 0    15.5n 0 15.55n 1.8 21n 1.8)
Vb3 b3 0 PWL(0n 0    15.5n 0 15.55n 1.8 21n 1.8)

Vcin c0 0 PWL(0n 0   1.0n 0 1.05n 1.8   5.0n 1.8 5.05n 0   17.0n 0 17.05n 1.8  19.0n 1.8 19.05n 0  21n 0)

Xdut a0 a1 a2 a3 b0 b1 b2 b3 c0 s0 s1 s2 s3 c4 vdd vss ks4_pex

* 20lambda / 10lambda inverter loads on all 5 combinational outputs
Xld_s0 s0 ns0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s1 s1 ns1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s2 s2 ns2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s3 s3 ns3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_c4 c4 nc4 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 20.5n

.control
run
echo "=== Q9 Mode 1A: A=1111, B=0000, C0: 0->1 (@1.025n) -> S=1111->0000, C4=0->1 ==="
meas tran m1_c0r_s0_hl TRIG v(c0) VAL=0.9 TD=0.9n RISE=1 TARG v(s0) VAL=0.9 TD=0.9n FALL=1
meas tran m1_c0r_s1_hl TRIG v(c0) VAL=0.9 TD=0.9n RISE=1 TARG v(s1) VAL=0.9 TD=0.9n FALL=1
meas tran m1_c0r_s2_hl TRIG v(c0) VAL=0.9 TD=0.9n RISE=1 TARG v(s2) VAL=0.9 TD=0.9n FALL=1
meas tran m1_c0r_s3_hl TRIG v(c0) VAL=0.9 TD=0.9n RISE=1 TARG v(s3) VAL=0.9 TD=0.9n FALL=1
meas tran m1_c0r_c4_lh TRIG v(c0) VAL=0.9 TD=0.9n RISE=1 TARG v(c4) VAL=0.9 TD=0.9n RISE=1

echo "=== Q9 Mode 1B: A=1111, B=0000, C0: 1->0 (@5.025n) -> S=0000->1111, C4=1->0 ==="
meas tran m1_c0f_s0_lh TRIG v(c0) VAL=0.9 TD=4.9n FALL=1 TARG v(s0) VAL=0.9 TD=4.9n RISE=1
meas tran m1_c0f_s1_lh TRIG v(c0) VAL=0.9 TD=4.9n FALL=1 TARG v(s1) VAL=0.9 TD=4.9n RISE=1
meas tran m1_c0f_s2_lh TRIG v(c0) VAL=0.9 TD=4.9n FALL=1 TARG v(s2) VAL=0.9 TD=4.9n RISE=1
meas tran m1_c0f_s3_lh TRIG v(c0) VAL=0.9 TD=4.9n FALL=1 TARG v(s3) VAL=0.9 TD=4.9n RISE=1
meas tran m1_c0f_c4_hl TRIG v(c0) VAL=0.9 TD=4.9n FALL=1 TARG v(c4) VAL=0.9 TD=4.9n FALL=1

echo "=== Q9 Mode 2A: A=111[0->1], B=0001, C0=0 (a0: 0->1 @9.025n) ==="
meas tran m2_a0r_s0_hl TRIG v(a0) VAL=0.9 TD=8.9n RISE=1 TARG v(s0) VAL=0.9 TD=8.9n FALL=1
meas tran m2_a0r_s1_hl TRIG v(a0) VAL=0.9 TD=8.9n RISE=1 TARG v(s1) VAL=0.9 TD=8.9n FALL=1
meas tran m2_a0r_s2_hl TRIG v(a0) VAL=0.9 TD=8.9n RISE=1 TARG v(s2) VAL=0.9 TD=8.9n FALL=1
meas tran m2_a0r_s3_hl TRIG v(a0) VAL=0.9 TD=8.9n RISE=1 TARG v(s3) VAL=0.9 TD=8.9n FALL=1
meas tran m2_a0r_c4_lh TRIG v(a0) VAL=0.9 TD=8.9n RISE=1 TARG v(c4) VAL=0.9 TD=8.9n RISE=1

echo "=== Q9 Mode 2B: A=111[1->0], B=0001, C0=0 (a0: 1->0 @13.025n) ==="
meas tran m2_a0f_s2_lh TRIG v(a0) VAL=0.9 TD=12.9n FALL=1 TARG v(s2) VAL=0.9 TD=12.9n RISE=1
meas tran m2_a0f_s3_lh TRIG v(a0) VAL=0.9 TD=12.9n FALL=1 TARG v(s3) VAL=0.9 TD=12.9n RISE=1
meas tran m2_a0f_c4_hl TRIG v(a0) VAL=0.9 TD=12.9n FALL=1 TARG v(c4) VAL=0.9 TD=12.9n FALL=1

echo "=== Q9 Mode 3: A=0000, B=1111, C0: 0->1 (@17.025n) and 1->0 (@19.025n) ==="
meas tran m3_c0r_s2_hl TRIG v(c0) VAL=0.9 TD=16.9n RISE=1 TARG v(s2) VAL=0.9 TD=16.9n FALL=1
meas tran m3_c0r_s3_hl TRIG v(c0) VAL=0.9 TD=16.9n RISE=1 TARG v(s3) VAL=0.9 TD=16.9n FALL=1
meas tran m3_c0r_c4_lh TRIG v(c0) VAL=0.9 TD=16.9n RISE=1 TARG v(c4) VAL=0.9 TD=16.9n RISE=1
meas tran m3_c0f_s2_lh TRIG v(c0) VAL=0.9 TD=18.9n FALL=1 TARG v(s2) VAL=0.9 TD=18.9n RISE=1
meas tran m3_c0f_c4_hl TRIG v(c0) VAL=0.9 TD=18.9n FALL=1 TARG v(c4) VAL=0.9 TD=18.9n FALL=1

set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Plot A: Full C0 toggle cycle on A=1111, B=0000 showing S=1111->0000 (C4=1) & back
set curplottitle="Bommini Pranay - 2026122006 - Q9 - Part-I (Post-Layout Critical Path: A=1111, B=0000, C0 0->1)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q9_critpath_c0r.ps v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(c0) xlimit 0.95n 1.65n
if $?batchmode = 0
  plot v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(c0) xlimit 0.95n 1.65n
end

set curplottitle="Bommini Pranay - 2026122006 - Q9 - Part-I (Post-Layout Critical Path: A=1111, B=0000, C0 1->0)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q9_critpath_c0f.ps v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(c0) xlimit 4.95n 5.65n
if $?batchmode = 0
  plot v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(c0) xlimit 4.95n 5.65n
end

set curplottitle="Bommini Pranay - 2026122006 - Q9 - Part-I (Global Worst Path: A=111[0->1], B=0001, C0=0)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q9_critpath_a0r.ps v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(a0) xlimit 8.95n 9.65n
if $?batchmode = 0
  plot v(c4)+11.0 v(s3)+8.8 v(s2)+6.6 v(s1)+4.4 v(s0)+2.2 v(a0) xlimit 8.95n 9.65n
end

if $?batchmode
  quit
end
.endc
.end
