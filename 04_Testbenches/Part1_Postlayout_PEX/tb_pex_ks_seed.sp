* Q5 Post-Layout vs Schematic: ks_seed_u9 (U=9)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks_seed_u9_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* All 8 states with clean single-input edge toggles:
* 0-1:000(1), 1-2:100(1), 2-3:010(1), 3-4:110(0), 4-5:010(1), 5-6:001(1), 6-7:101(0), 7-8:011(0), 8-9:111(0)
Va a 0 PWL(0n 0 1n 0 1.05n 1.8 2n 1.8 2.05n 0 3n 0 3.05n 1.8 4n 1.8 4.05n 0 6n 0 6.05n 1.8 7n 1.8 7.05n 0 8n 0 8.05n 1.8 9n 1.8)
Vb b 0 PWL(0n 0 2n 0 2.05n 1.8 5n 1.8 5.05n 0 7n 0 7.05n 1.8 9n 1.8)
Vc c 0 PULSE(0 1.8 5n 50p 50p 4.95n 12n)

Xsch a b c y_sch vdd vss ks_seed U=9
Xpax a b c y_pex vdd vss ks_seed_u9

Xld_s y_sch ns vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_p y_pex np vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 1p 9n
.meas tran tphl_sch TRIG v(a) VAL=0.9 RISE=2 TARG v(y_sch) VAL=0.9 FALL=1
.meas tran tplh_sch TRIG v(a) VAL=0.9 FALL=2 TARG v(y_sch) VAL=0.9 RISE=1
.meas tran tphl_pex TRIG v(a) VAL=0.9 RISE=2 TARG v(y_pex) VAL=0.9 FALL=1
.meas tran tplh_pex TRIG v(a) VAL=0.9 FALL=2 TARG v(y_pex) VAL=0.9 RISE=1

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (ks_seed_u9 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_ks_seed.ps v(y_pex)+8.8 v(y_sch)+6.6 v(a)+4.4 v(b)+2.2 v(c)
if $?batchmode = 0
  plot v(y_pex)+8.8 v(y_sch)+6.6 v(a)+4.4 v(b)+2.2 v(c)
end
if $?batchmode
  quit
end
.endc
.end
