* Q5 Post-Layout vs Schematic: ks_oai_u45 (U=4.5)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks_oai_u45_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Sweeps all 8 combinations; gh toggles alone on 2-5n (ph=1,gl=0) and 6-9n (gl=1)
Vph ph 0 PULSE(0 1.8 2n 50p 50p 2.95n 6n)
Vgl gl 0 PULSE(0 1.8 5n 50p 50p 4.95n 12n)
Vgh gh 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)

Xsch ph gl gh y_sch vdd vss ks_oai U=4.5
Xpax gl ph gh y_pex vdd vss ks_oai_u45

Xld_s y_sch ns vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_p y_pex np vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 9.5n
.meas tran tphl_sch TRIG v(gh) VAL=0.9 RISE=2 TARG v(y_sch) VAL=0.9 FALL=1
.meas tran tplh_sch TRIG v(gh) VAL=0.9 FALL=2 TARG v(y_sch) VAL=0.9 RISE=1
.meas tran tphl_pex TRIG v(gh) VAL=0.9 RISE=2 TARG v(y_pex) VAL=0.9 FALL=1
.meas tran tplh_pex TRIG v(gh) VAL=0.9 FALL=2 TARG v(y_pex) VAL=0.9 RISE=1

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (ks_oai_u45 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_ks_oai.ps v(y_pex)+8.8 v(y_sch)+6.6 v(gh)+4.4 v(ph)+2.2 v(gl)
if $?batchmode = 0
  plot v(y_pex)+8.8 v(y_sch)+6.6 v(gh)+4.4 v(ph)+2.2 v(gl)
end
if $?batchmode
  quit
end
.endc
.end
