* Question 6: Functional Verification of Full Integrated 4-bit Registered CLA (Figure 1(i))
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp
.include ../../02_Models_and_Subcircuits/cla4.sp

Vdd vdd 0 1.8
Vss vss 0 0

* 500 MHz clock (Tclk = 2.0 ns, rising edges @ 1n, 3n, 5n, 7n, 9n, 11n)
* Launch at edge k -> CLA evaluates -> Capture at edge k+1
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

* Test vectors (setup cleanly 1 ns before each rising clock edge):
*  @1n:  A=0000(0),  B=0000(0),  cin=0 -> S=0000(0), cout=0 (captured @3n)
*  @3n:  A=0101(5),  B=0011(3),  cin=0 -> S=1000(8), cout=0 (captured @5n)
*  @5n:  A=1111(15), B=0000(0),  cin=1 -> S=0000(0), cout=1 (captured @7n, full carry ripple)
*  @7n:  A=1111(15), B=0000(0),  cin=0 -> S=1111(15),cout=0 (captured @9n)
*  @9n:  A=1011(11), B=1101(13), cin=1 -> S=1001(9), cout=1 (captured @11n)

Va3 a3 0 PWL(0n 0   4.0n 0 4.05n 1.8  14n 1.8)
Va2 a2 0 PWL(0n 0   2.0n 0 2.05n 1.8  8.0n 1.8 8.05n 0  14n 0)
Va1 a1 0 PWL(0n 0   4.0n 0 4.05n 1.8  14n 1.8)
Va0 a0 0 PWL(0n 0   2.0n 0 2.05n 1.8  14n 1.8)

Vb3 b3 0 PWL(0n 0   8.0n 0 8.05n 1.8  14n 1.8)
Vb2 b2 0 PWL(0n 0   8.0n 0 8.05n 1.8  14n 1.8)
Vb1 b1 0 PWL(0n 0   2.0n 0 2.05n 1.8  4.0n 1.8 4.05n 0  14n 0)
Vb0 b0 0 PWL(0n 0   2.0n 0 2.05n 1.8  4.0n 1.8 4.05n 0  8.0n 0 8.05n 1.8  14n 1.8)

Vcin cin 0 PWL(0n 0  4.0n 0 4.05n 1.8  6.0n 1.8 6.05n 0  8.0n 0 8.05n 1.8  14n 1.8)

Xdut a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss ks4_registered

* 20lambda / 10lambda inverter loads on all 5 registered outputs
Xld_s0 s0 ns0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s1 s1 ns1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s2 s2 ns2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s3 s3 ns3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_co cout nco vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 12.5n

.control
run
echo "=== Sampled Registered Outputs (mid-cycle after capture edges @3n,5n,7n,9n,11n) ==="
meas tran V0_s3 FIND v(s3) AT=4.0n
meas tran V0_s2 FIND v(s2) AT=4.0n
meas tran V0_s1 FIND v(s1) AT=4.0n
meas tran V0_s0 FIND v(s0) AT=4.0n
meas tran V0_co FIND v(cout) AT=4.0n

meas tran V1_s3 FIND v(s3) AT=6.0n
meas tran V1_s2 FIND v(s2) AT=6.0n
meas tran V1_s1 FIND v(s1) AT=6.0n
meas tran V1_s0 FIND v(s0) AT=6.0n
meas tran V1_co FIND v(cout) AT=6.0n

meas tran V2_s3 FIND v(s3) AT=8.0n
meas tran V2_s2 FIND v(s2) AT=8.0n
meas tran V2_s1 FIND v(s1) AT=8.0n
meas tran V2_s0 FIND v(s0) AT=8.0n
meas tran V2_co FIND v(cout) AT=8.0n

meas tran V3_s3 FIND v(s3) AT=10.0n
meas tran V3_s2 FIND v(s2) AT=10.0n
meas tran V3_s1 FIND v(s1) AT=10.0n
meas tran V3_s0 FIND v(s0) AT=10.0n
meas tran V3_co FIND v(cout) AT=10.0n

meas tran V4_s3 FIND v(s3) AT=12.0n
meas tran V4_s2 FIND v(s2) AT=12.0n
meas tran V4_s1 FIND v(s1) AT=12.0n
meas tran V4_s0 FIND v(s0) AT=12.0n
meas tran V4_co FIND v(cout) AT=12.0n

set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set color6=purple
set color8=teal
set curplottitle="Bommini Pranay - 2026122006 - Q6 - Part-I (4-bit Registered CLA Functional Verification)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q6_cla_func.ps v(cout)+13.2 v(s3)+11.0 v(s2)+8.8 v(s1)+6.6 v(s0)+4.4 v(cin)+2.2 v(clk) xlimit 0.5n 12.5n
if $?batchmode = 0
  plot v(cout)+13.2 v(s3)+11.0 v(s2)+8.8 v(s1)+6.6 v(s0)+4.4 v(cin)+2.2 v(clk) xlimit 0.5n 12.5n
end
if $?batchmode
  quit
end
.endc
.end
