* Question 8: Post-Layout PEX Worst-Case Delay Characterization (ks4_registered_pex)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_registered_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Clock: Edge 1 @1.025n preloads, Edge 2 @3.025n launches 0->1, Edge 3 @5.025n launches 1->0
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

Xpex a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss ks4_registered_pex

* 20lambda/10lambda inverter loads on all 5 registered outputs
Xld_s0 s0 ns0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s1 s1 ns1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s2 s2 ns2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s3 s3 ns3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_co cout nco vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

* Baseline Case 1: A=1111, B=0000, cin toggles 0->1 (@3.025n) and 1->0 (@5.025n)
Va0 a0 0 1.8
Va1 a1 0 1.8
Va2 a2 0 1.8
Va3 a3 0 1.8
Vb0 b0 0 0
Vb1 b1 0 0
Vb2 b2 0 0
Vb3 b3 0 0
Vcin cin 0 PWL(0n 0  2.0n 0 2.05n 1.8  4.0n 1.8 4.05n 0  7.0n 0)

.tran 2p 6.5n

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* --- CASE 1: A=1111, B=0000, cin toggles ---
run
echo "=== PEX CASE 1: A=1111, B=0000, cin: 0->1 (@3.025n) & 1->0 (@5.025n) ==="
meas tran p1_tcq_qcin_r TRIG v(clk) VAL=0.9 RISE=2 TARG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1
meas tran p1_r_s0       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s0)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_r_s1       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s1)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_r_s2       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_r_s3       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s3)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_r_cout     TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=2.9n RISE=1
meas tran p1_clk_r_s2   TRIG v(clk) VAL=0.9 RISE=2 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_clk_r_s3   TRIG v(clk) VAL=0.9 RISE=2 TARG v(Xpex.Uks4/s3)   VAL=0.9 TD=2.9n FALL=1
meas tran p1_clk_r_cout TRIG v(clk) VAL=0.9 RISE=2 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=2.9n RISE=1

meas tran p1_tcq_qcin_f TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1
meas tran p1_f_s0       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1 TARG v(Xpex.Uks4/s0)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_f_s1       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1 TARG v(Xpex.Uks4/s1)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_f_s2       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_f_s3       TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1 TARG v(Xpex.Uks4/s3)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_f_cout     TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=4.9n FALL=1 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=4.9n FALL=1
meas tran p1_clk_f_s2   TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_clk_f_s3   TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/s3)   VAL=0.9 TD=4.9n RISE=1
meas tran p1_clk_f_cout TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=4.9n FALL=1

set curplottitle="Bommini Pranay - 2026122006 - Q8 - Part-I (Post-Layout PEX Worst-Case Delay: A=1111, B=0000)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q8_cla_worst_delay_pex.ps v(Xpex.Uks4/cout)+13.2 v(Xpex.Uks4/s3)+11.0 v(Xpex.Uks4/s2)+8.8 v(Xpex.Uks4/s1)+6.6 v(Xpex.Uks4/s0)+4.4 v(Xpex.Uks4/cin)+2.2 v(clk) xlimit 2.8n 4.1n
if $?batchmode = 0
  plot v(Xpex.Uks4/cout)+13.2 v(Xpex.Uks4/s3)+11.0 v(Xpex.Uks4/s2)+8.8 v(Xpex.Uks4/s1)+6.6 v(Xpex.Uks4/s0)+4.4 v(Xpex.Uks4/cin)+2.2 v(clk) xlimit 2.8n 4.1n
end

* --- CASE 2: A=0000, B=1111 ---
alter va0 dc = 0
alter va1 dc = 0
alter va2 dc = 0
alter va3 dc = 0
alter vb0 dc = 1.8
alter vb1 dc = 1.8
alter vb2 dc = 1.8
alter vb3 dc = 1.8
run
echo "=== PEX CASE 2: A=0000, B=1111 ==="
meas tran p2_r_s2   TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=2.9n FALL=1
meas tran p2_r_cout TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=2.9n RISE=1
meas tran p2_clk_f_s2 TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/s2) VAL=0.9 TD=4.9n RISE=1

* --- CASE 3: A=1010, B=0101 ---
alter va0 dc = 0
alter va1 dc = 1.8
alter va2 dc = 0
alter va3 dc = 1.8
alter vb0 dc = 1.8
alter vb1 dc = 0
alter vb2 dc = 1.8
alter vb3 dc = 0
run
echo "=== PEX CASE 3: A=1010, B=0101 ==="
meas tran p3_r_s2   TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/s2)   VAL=0.9 TD=2.9n FALL=1
meas tran p3_r_cout TRIG v(Xpex.Uks4/cin) VAL=0.9 TD=2.9n RISE=1 TARG v(Xpex.Uks4/cout) VAL=0.9 TD=2.9n RISE=1
meas tran p3_clk_f_s2 TRIG v(clk) VAL=0.9 RISE=3 TARG v(Xpex.Uks4/s2) VAL=0.9 TD=4.9n RISE=1

if $?batchmode
  quit
end
.endc
.end
