* Q5 Post-Layout vs Schematic: ks_oai31_u45 (U=4.5)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks_oai31_u45_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Sweeps all 16 combinations; d toggles alone on 2-4n, 4-6n, 6-8n, 10-12n, 12-14n, 14-16n
Vd d 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)
Va a 0 PULSE(0 1.8 2n 50p 50p 1.95n 4n)
Vb b 0 PULSE(0 1.8 4n 50p 50p 3.95n 8n)
Vc c 0 PULSE(0 1.8 8n 50p 50p 7.95n 16n)

Xsch a b c d y_sch vdd vss ks_oai31 U=4.5
Xpax a b c d y_pex vdd vss ks_oai31_u45

Xld_s y_sch ns vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_p y_pex np vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 2p 16.5n
.meas tran tphl_sch TRIG v(d) VAL=0.9 RISE=2 TARG v(y_sch) VAL=0.9 FALL=1
.meas tran tplh_sch TRIG v(d) VAL=0.9 FALL=2 TARG v(y_sch) VAL=0.9 RISE=1
.meas tran tphl_pex TRIG v(d) VAL=0.9 RISE=2 TARG v(y_pex) VAL=0.9 FALL=1
.meas tran tplh_pex TRIG v(d) VAL=0.9 FALL=2 TARG v(y_pex) VAL=0.9 RISE=1

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (ks_oai31_u45 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_ks_oai31.ps v(y_pex)+11.0 v(y_sch)+8.8 v(d)+6.6 v(a)+4.4 v(b)+2.2 v(c)
if $?batchmode = 0
  plot v(y_pex)+11.0 v(y_sch)+8.8 v(d)+6.6 v(a)+4.4 v(b)+2.2 v(c)
end
if $?batchmode
  quit
end
.endc
.end
