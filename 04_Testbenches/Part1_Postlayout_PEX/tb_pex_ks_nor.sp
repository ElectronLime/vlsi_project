* Q5 Post-Layout vs Schematic: ks_nor_u55 (U=5.5)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks_nor_u55_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* States: 00 (0-1), 10 (1-2), 00 (2-3), 01 (3-4), 11 (4-5), 00 (5-6) -> single-input switching @1n,2n
Va a 0 PWL(0n 0 1n 0 1.05n 1.8 2n 1.8 2.05n 0 4n 0 4.05n 1.8 5n 1.8 5.05n 0 6n 0)
Vb b 0 PULSE(0 1.8 3n 50p 50p 1.95n 8n)

Xsch a b y_sch vdd vss ks_nor U=5.5
Xpax a b y_pex vdd vss ks_nor_u55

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
set curplottitle="Bommini Pranay - 2026122006 - Q5 - Part-I (ks_nor_u55 PEX vs Sch)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q5_ks_nor.ps v(y_pex)+6.6 v(y_sch)+4.4 v(a)+2.2 v(b)
if $?batchmode = 0
  plot v(y_pex)+6.6 v(y_sch)+4.4 v(a)+2.2 v(b)
end
if $?batchmode
  quit
end
.endc
.end
