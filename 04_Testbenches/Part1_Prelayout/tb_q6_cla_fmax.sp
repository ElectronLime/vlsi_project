* Question 6: Highest Operating Clock Frequency (f_max) Sweep of Full 4-bit Registered CLA
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp
.include ../../02_Models_and_Subcircuits/cla4.sp

.param TCLK=1.0n

Vdd vdd 0 1.8
Vss vss 0 0

* Clock starts with edge 1 at 1.0n; 5 consecutive cycles tested
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p {0.5*TCLK - 50p} {TCLK})

* Worst-case critical carry-propagate operands: A = 1111, B = 0000
* cin toggles 0 (@edge 1) -> 1 (@edge 2) -> 0 (@edge 3) -> 1 (@edge 4)
* Capture happens at edge 3 (checking cin=1 -> S=0000, cout=1) and edge 4 (checking cin=0 -> S=1111, cout=0)
Va0 a0 0 1.8
Va1 a1 0 1.8
Va2 a2 0 1.8
Va3 a3 0 1.8
Vb0 b0 0 0
Vb1 b1 0 0
Vb2 b2 0 0
Vb3 b3 0 0
Vcin cin 0 PULSE(0 1.8 {1.0n + 0.5*TCLK} 50p 50p {TCLK - 50p} {2*TCLK})

Xdut a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss ks4_registered

Xld_s0 s0 ns0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s1 s1 ns1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s2 s2 ns2 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s3 s3 ns3 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_co cout nco vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set color6=purple
set color8=teal

* Part A: Fine sweep TCLK from 800ps down to 640ps to find exact fmax & setup failure threshold
foreach tc_ps 800 760 740 720 710 700 690 680 660 640
  let tc = $tc_ps * 1e-12
  let pw = 0.5 * tc - 50e-12
  let tcin_dly = 1.0e-9 + 0.5 * tc
  let tcin_pw = tc - 50e-12
  let tcin_per = 2.0 * tc
  let tend = 1.0e-9 + 4.8 * tc
  let t_e2 = 1.0e-9 + 1.0 * tc
  let t_e3 = 1.0e-9 + 2.0 * tc
  let t_e4 = 1.0e-9 + 3.0 * tc

  alter vclk pulse = [ 0 1.8 1.0n 50p 50p $&pw $&tc ]
  alter vcin pulse = [ 0 1.8 $&tcin_dly 50p 50p $&tcin_pw $&tcin_per ]
  tran 2p $&tend

  * Check captured outputs s2, s3, cout at edge 3 (S=0000, cout=1) and edge 4 (S=1111, cout=0)
  meas tran tcq_e3_s2f   TRIG v(clk) VAL=0.9 RISE=3 TARG v(s2)   VAL=0.9 TD=$&t_e3 FALL=1
  meas tran tcq_e3_s3f   TRIG v(clk) VAL=0.9 RISE=3 TARG v(s3)   VAL=0.9 TD=$&t_e3 FALL=1
  meas tran tcq_e3_cour  TRIG v(clk) VAL=0.9 RISE=3 TARG v(cout) VAL=0.9 TD=$&t_e3 RISE=1
  meas tran tcq_e4_s2r   TRIG v(clk) VAL=0.9 RISE=4 TARG v(s2)   VAL=0.9 TD=$&t_e4 RISE=1
  meas tran tcq_e4_couf  TRIG v(clk) VAL=0.9 RISE=4 TARG v(cout) VAL=0.9 TD=$&t_e4 FALL=1
  echo "TCLK=$tc_ps ps | E3(s2f,s3f,coutr)=($&tcq_e3_s2f, $&tcq_e3_s3f, $&tcq_e3_cour) | E4(s2r,coutf)=($&tcq_e4_s2r, $&tcq_e4_couf)"
end

* Part B: Generate comparison plot (highest reliable f_max vs setup-failure TCLK)
alter vclk pulse = [ 0 1.8 1.0n 50p 50p 305p 710p ]
alter vcin pulse = [ 0 1.8 1.355n 50p 50p 660p 1.42n ]
tran 2p 4.4n
alter vclk pulse = [ 0 1.8 1.0n 50p 50p 290p 680p ]
alter vcin pulse = [ 0 1.8 1.34n 50p 50p 630p 1.36n ]
tran 2p 4.3n

* Show latest pass (tran11) vs fail (tran12)
set curplottitle="Bommini Pranay - 2026122006 - Q6 - Part-I (f_max Test: Tclk=710ps Pass vs 680ps Fail)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q6_cla_fmax.ps tran11.v(s2)+8.8 tran11.v(cout)+6.6 tran11.v(clk)+4.4 tran12.v(cout)+2.2 tran12.v(clk) xlimit 0.9n 4.1n
if $?batchmode = 0
  plot tran11.v(s2)+8.8 tran11.v(cout)+6.6 tran11.v(clk)+4.4 tran12.v(cout)+2.2 tran12.v(clk) xlimit 0.9n 4.1n
end

if $?batchmode
  quit
end
.endc
.end
