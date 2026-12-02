* Question 4: DFF Clock-to-Q Delay Characterization (OUT_N=20 and OUT_N=28)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp

Vdd vdd 0 1.8
Vss vss 0 0

* Clock with 50 ps rise/fall, 2 ns period: rising edges at 1.0n (capture 0), 3.0n (capture 1), 5.0n (capture 0)
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

* Data well-settled before each rising edge: 0@1.0n, 1@3.0n, 0@5.0n
Vd d 0 PWL(0n 0 1.8n 0 1.85n 1.8 3.8n 1.8 3.85n 0 7.0n 0)

Xdut_c20 d clk q_c20 vdd vss dff OUT_N=20
Xdut_l28 d clk q_l28 vdd vss dff OUT_N=28

* Standard 20L/10L inverter loads (Wp=1.80u, Wn=0.90u, L=0.18u)
Xld_c20 q_c20 n1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_l28 q_l28 n2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 6.5n

.meas tran tcq_lh_c20 TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_c20) VAL=0.9 RISE=1
.meas tran tcq_hl_c20 TRIG v(clk) VAL=0.9 RISE=3 TARG v(q_c20) VAL=0.9 FALL=2
.meas tran tcq_lh_l28 TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_l28) VAL=0.9 RISE=1
.meas tran tcq_hl_l28 TRIG v(clk) VAL=0.9 RISE=3 TARG v(q_l28) VAL=0.9 FALL=2

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q4 - Part-I (DFF Clock-to-Q)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q4_dff_tcq.ps v(q_c20)+6.6 v(q_l28)+4.4 v(d)+2.2 v(clk)
if $?batchmode = 0
  plot v(q_c20)+6.6 v(q_l28)+4.4 v(d)+2.2 v(clk)
end
if $?batchmode
  quit
end
.endc
.end
