* Question 8: Post-Layout PEX Functional Verification (ks4_registered_pex vs Schematic)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp
.include ../../02_Models_and_Subcircuits/cla4.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_registered_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* 500 MHz clock (Tclk = 2.0 ns, rising edges @ 1n, 3n, 5n, 7n, 9n, 11n)
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

* Same 5 test vectors as Q6:
*  @1n:  0+0+0 -> (cout=0, S=0000) @3n
*  @3n:  5+3+0 -> (cout=0, S=1000) @5n
*  @5n: 15+0+1 -> (cout=1, S=0000) @7n
*  @7n: 15+0+0 -> (cout=0, S=1111) @9n
*  @9n: 11+13+1 -> (cout=1, S=1001) @11n
Va3 a3 0 PWL(0n 0   4.0n 0 4.05n 1.8  14n 1.8)
Va2 a2 0 PWL(0n 0   2.0n 0 2.05n 1.8  8.0n 1.8 8.05n 0  14n 0)
Va1 a1 0 PWL(0n 0   4.0n 0 4.05n 1.8  14n 1.8)
Va0 a0 0 PWL(0n 0   2.0n 0 2.05n 1.8  14n 1.8)

Vb3 b3 0 PWL(0n 0   8.0n 0 8.05n 1.8  14n 1.8)
Vb2 b2 0 PWL(0n 0   8.0n 0 8.05n 1.8  14n 1.8)
Vb1 b1 0 PWL(0n 0   2.0n 0 2.05n 1.8  4.0n 1.8 4.05n 0  14n 0)
Vb0 b0 0 PWL(0n 0   2.0n 0 2.05n 1.8  4.0n 1.8 4.05n 0  8.0n 0 8.05n 1.8  14n 1.8)

Vcin cin 0 PWL(0n 0  4.0n 0 4.05n 1.8  6.0n 1.8 6.05n 0  8.0n 0 8.05n 1.8  14n 1.8)

* Co-simulate PEX and Schematic
Xpex a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0_pex s1_pex s2_pex s3_pex cout_pex vdd vss ks4_registered_pex
Xsch a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0_sch s1_sch s2_sch s3_sch cout_sch vdd vss ks4_registered

* Identical 20lambda/10lambda inverter loads on all outputs
Xlp_s0 s0_pex np0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlp_s1 s1_pex np1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlp_s2 s2_pex np2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlp_s3 s3_pex np3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlp_co cout_pex npc vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

Xls_s0 s0_sch ns0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xls_s1 s1_sch ns1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xls_s2 s2_sch ns2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xls_s3 s3_sch ns3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xls_co cout_sch nsc vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 12.5n

.control
run
echo "=== Sampled PEX Registered Outputs (at 4n, 6n, 8n, 10n, 12n) ==="
meas tran P0_s3 FIND v(s3_pex) AT=4.0n
meas tran P0_s2 FIND v(s2_pex) AT=4.0n
meas tran P0_s1 FIND v(s1_pex) AT=4.0n
meas tran P0_s0 FIND v(s0_pex) AT=4.0n
meas tran P0_co FIND v(cout_pex) AT=4.0n

meas tran P1_s3 FIND v(s3_pex) AT=6.0n
meas tran P1_s2 FIND v(s2_pex) AT=6.0n
meas tran P1_s1 FIND v(s1_pex) AT=6.0n
meas tran P1_s0 FIND v(s0_pex) AT=6.0n
meas tran P1_co FIND v(cout_pex) AT=6.0n

meas tran P2_s3 FIND v(s3_pex) AT=8.0n
meas tran P2_s2 FIND v(s2_pex) AT=8.0n
meas tran P2_s1 FIND v(s1_pex) AT=8.0n
meas tran P2_s0 FIND v(s0_pex) AT=8.0n
meas tran P2_co FIND v(cout_pex) AT=8.0n

meas tran P3_s3 FIND v(s3_pex) AT=10.0n
meas tran P3_s2 FIND v(s2_pex) AT=10.0n
meas tran P3_s1 FIND v(s1_pex) AT=10.0n
meas tran P3_s0 FIND v(s0_pex) AT=10.0n
meas tran P3_co FIND v(cout_pex) AT=10.0n

meas tran P4_s3 FIND v(s3_pex) AT=12.0n
meas tran P4_s2 FIND v(s2_pex) AT=12.0n
meas tran P4_s1 FIND v(s1_pex) AT=12.0n
meas tran P4_s0 FIND v(s0_pex) AT=12.0n
meas tran P4_co FIND v(cout_pex) AT=12.0n

set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q8 - Part-I (Post-Layout PEX Functional Verification)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q8_cla_func_pex.ps v(cout_pex)+13.2 v(s3_pex)+11.0 v(s2_pex)+8.8 v(s1_pex)+6.6 v(s0_pex)+4.4 v(cin)+2.2 v(clk) xlimit 0.5n 12.5n
if $?batchmode = 0
  plot v(cout_pex)+13.2 v(s3_pex)+11.0 v(s2_pex)+8.8 v(s1_pex)+6.6 v(s0_pex)+4.4 v(cin)+2.2 v(clk) xlimit 0.5n 12.5n
end
if $?batchmode
  quit
end
.endc
.end
