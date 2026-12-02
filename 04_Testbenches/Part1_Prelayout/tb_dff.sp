* Testbench for Positive-Edge DFF (Launch OUT_N=28 and Capture OUT_N=20)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp

Vdd vdd 0 1.8
Vss vss 0 0

* 500 MHz clock (2 ns period, rising edges at 1n, 3n, 5n, 7n, 9n)
Vclk clk 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)

* Data sequence: 0 -> 1 (captured @3n) -> 1 (held @5n) -> 0 (captured @7n) -> 1 (captured @9n)
* Also toggles mid-high phase (4.2n..4.6n) to verify edge-triggered blocking when CLK=1
Vd d 0 PWL(
+ 0n    0
+ 2.0n  0   2.05n 1.8
+ 4.1n  1.8 4.15n 0   4.5n 0   4.55n 1.8
+ 6.0n  1.8 6.05n 0
+ 8.0n  0   8.05n 1.8
+ 11n   1.8)

Xdut_l28 d clk q_l28 vdd vss dff OUT_N=28
Xdut_c20 d clk q_c20 vdd vss dff OUT_N=20

* Realistic output loads: launch drives XOR/seed fanout inv, capture drives 20L/10L inv
Xld_l28 q_l28 n1 vdd vss inv WN={12*LAMBDA} WP={24*LAMBDA}
Xld_c20 q_c20 n2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 11n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (dff_launch & dff_capture)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/dff.ps v(q_c20)+6.6 v(q_l28)+4.4 v(d)+2.2 v(clk)
if $?batchmode = 0
  plot v(q_c20)+6.6 v(q_l28)+4.4 v(d)+2.2 v(clk)
end
if $?batchmode
  quit
end
.endc
.end
