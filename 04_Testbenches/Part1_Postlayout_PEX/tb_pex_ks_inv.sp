* Q5 Post-Layout vs Schematic: ks_inv_u4 (U=4)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks_inv_u4_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

Va a 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)

Xsch a y_sch vdd vss ks_inv U=4
Xpax a y_pex vdd vss ks_inv_u4

Xld_s y_sch ns vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_p y_pex np vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 6n
.meas tran tphl_sch TRIG v(a) VAL=0.9 RISE=1 TARG v(y_sch) VAL=0.9 FALL=1
.meas tran tplh_sch TRIG v(a) VAL=0.9 FALL=1 TARG v(y_sch) VAL=0.9 RISE=1
.meas tran tphl_pex TRIG v(a) VAL=0.9 RISE=1 TARG v(y_pex) VAL=0.9 FALL=1
.meas tran tplh_pex TRIG v(a) VAL=0.9 FALL=1 TARG v(y_pex) VAL=0.9 RISE=1

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (ks_inv_u4 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_ks_inv.ps v(y_pex)+4.4 v(y_sch)+2.2 v(a)
if $?batchmode = 0
  plot v(y_pex)+4.4 v(y_sch)+2.2 v(a)
end
if $?batchmode
  quit
end
.endc
.end
