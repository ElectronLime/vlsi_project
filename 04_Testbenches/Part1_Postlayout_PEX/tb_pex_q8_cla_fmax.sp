* Question 8: Post-Layout PEX Maximum Clock Frequency (f_max) Sweep
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_registered_pex_sim.inc

.param TCLK=1.0n

Vdd vdd 0 1.8
Vss vss 0 0

Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p {0.5*TCLK - 50p} {TCLK})

* Worst-case critical carry-propagate operands: A = 1111, B = 0000, cin alternates
Va0 a0 0 1.8
Va1 a1 0 1.8
Va2 a2 0 1.8
Va3 a3 0 1.8
Vb0 b0 0 0
Vb1 b1 0 0
Vb2 b2 0 0
Vb3 b3 0 0
Vcin cin 0 PULSE(0 1.8 {1.0n + 0.5*TCLK} 50p 50p {TCLK - 50p} {2*TCLK})

Xpex a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss ks4_registered_pex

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

* Sweep TCLK down to find exact pass/fail boundary for post-layout ks4_registered_pex
foreach tc_ps 740 700 660 650 645 640 635 630 620 600
  let tc = $tc_ps * 1e-12
  let pw = 0.5 * tc - 50e-12
  let tcin_dly = 1.0e-9 + 0.5 * tc
  let tcin_pw = tc - 50e-12
  let tcin_per = 2.0 * tc
  let tend = 1.0e-9 + 4.8 * tc
  let t_e3 = 1.0e-9 + 2.0 * tc
  let t_e4 = 1.0e-9 + 3.0 * tc

  alter vclk pulse = [ 0 1.8 1.0n 50p 50p $&pw $&tc ]
  alter vcin pulse = [ 0 1.8 $&tcin_dly 50p 50p $&tcin_pw $&tcin_per ]
  tran 2p $&tend

  meas tran tcq_e3_s2f   TRIG v(clk) VAL=0.9 RISE=3 TARG v(s2)   VAL=0.9 TD=$&t_e3 FALL=1
  meas tran tcq_e3_s3f   TRIG v(clk) VAL=0.9 RISE=3 TARG v(s3)   VAL=0.9 TD=$&t_e3 FALL=1
  meas tran tcq_e3_cour  TRIG v(clk) VAL=0.9 RISE=3 TARG v(cout) VAL=0.9 TD=$&t_e3 RISE=1
  meas tran tcq_e4_s2r   TRIG v(clk) VAL=0.9 RISE=4 TARG v(s2)   VAL=0.9 TD=$&t_e4 RISE=1
  meas tran tcq_e4_couf  TRIG v(clk) VAL=0.9 RISE=4 TARG v(cout) VAL=0.9 TD=$&t_e4 FALL=1
  echo "PEX TCLK=$tc_ps ps | E3(s2f,s3f,coutr)=($&tcq_e3_s2f, $&tcq_e3_s3f, $&tcq_e3_cour) | E4(s2r,coutf)=($&tcq_e4_s2r, $&tcq_e4_couf)"
end

* Part B: Comparison plot (passing PEX Tclk=650ps [1.538 GHz] vs failing PEX Tclk=630ps [1.587 GHz])
alter vclk pulse = [ 0 1.8 1.0n 50p 50p 275p 650p ]
alter vcin pulse = [ 0 1.8 1.325n 50p 50p 600p 1.30n ]
tran 2p 4.1n
alter vclk pulse = [ 0 1.8 1.0n 50p 50p 265p 630p ]
alter vcin pulse = [ 0 1.8 1.315n 50p 50p 580p 1.26n ]
tran 2p 4.0n

set curplottitle="Bommini Pranay - 2026122006 - Q8 - Part-I (PEX f_max: Tclk=650ps Pass vs 630ps Fail)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q8_cla_fmax_pex.ps tran11.v(s2)+8.8 tran11.v(cout)+6.6 tran11.v(clk)+4.4 tran12.v(cout)+2.2 tran12.v(clk) xlimit 0.9n 3.8n
if $?batchmode = 0
  plot tran11.v(s2)+8.8 tran11.v(cout)+6.6 tran11.v(clk)+4.4 tran12.v(cout)+2.2 tran12.v(clk) xlimit 0.9n 3.8n
end

if $?batchmode
  quit
end
.endc
.end
