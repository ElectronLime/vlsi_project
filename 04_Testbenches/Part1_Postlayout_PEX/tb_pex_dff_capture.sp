* Q5 Post-Layout vs Schematic: dff_capture_n20 (OUT_N=20)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/dff_capture_n20_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Rising edges at 1n (cap 0), 3n (cap 1), 5n (hold 1 + clk=1 glitch), 7n (cap 0), 9n (cap 1)
Vclk clk 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)
Vd d 0 PWL(0n 0 2.0n 0 2.05n 1.8 4.1n 1.8 4.15n 0 4.5n 0 4.55n 1.8 6.0n 1.8 6.05n 0 8.0n 0 8.05n 1.8 11n 1.8)

Xsch d clk q_sch vdd vss dff OUT_N=20
Xpax d clk q_pex vdd vss dff_capture_n20

Xld_s q_sch ns vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_p q_pex np vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 11n
.meas tran tcq_lh_sch TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_sch) VAL=0.9 RISE=1
.meas tran tcq_hl_sch TRIG v(clk) VAL=0.9 RISE=4 TARG v(q_sch) VAL=0.9 FALL=2
.meas tran tcq_lh_pex TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_pex) VAL=0.9 RISE=1
.meas tran tcq_hl_pex TRIG v(clk) VAL=0.9 RISE=4 TARG v(q_pex) VAL=0.9 FALL=1

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (dff_capture_n20 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_dff_capture.ps v(q_pex)+6.6 v(q_sch)+4.4 v(d)+2.2 v(clk)
if $?batchmode = 0
  plot v(q_pex)+6.6 v(q_sch)+4.4 v(d)+2.2 v(clk)
end
if $?batchmode
  quit
end
.endc
.end
