* Question 4: DFF Hold Time Characterization (OUT_N=20 & OUT_N=28)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp

.param THOLD=60p

Vdd vdd 0 1.8
Vss vss 0 0

* Edge 1 @1.025n preloads Q0; Edge 2 @3.025n captures new D while D leaves at (3.025n + THOLD)
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

Vd_h0 dh0 0 PULSE(1.8 0 2.0n 50p 50p {0.95n + THOLD} 10n)
Vd_h1 dh1 0 PULSE(0 1.8 2.0n 50p 50p {0.95n + THOLD} 10n)

Xd_h020 dh0 clk qh0_20 vdd vss dff OUT_N=20
Xd_h120 dh1 clk qh1_20 vdd vss dff OUT_N=20
Xd_h028 dh0 clk qh0_28 vdd vss dff OUT_N=28
Xd_h128 dh1 clk qh1_28 vdd vss dff OUT_N=28

Xl_h020 qh0_20 nh020 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_h120 qh1_20 nh120 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_h028 qh0_28 nh028 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_h128 qh1_28 nh128 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Part A: Hold-1 waveform overlay at +50p (nominal), -3p (+10%), -18p (degraded), -24p (violation)
alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p 1.000n 10n ]
tran 1p 4.2n
alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p 0.947n 10n ]
tran 1p 4.2n
alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p 0.932n 10n ]
tran 1p 4.2n
alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p 0.926n 10n ]
tran 1p 4.2n

set curplottitle="Bommini Pranay - 2026122006 - Q4 - Part-I (DFF Hold Violation Waves)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q4_dff_hold_wave.ps tran1.v(qh1_20)+2.2 tran2.v(qh1_20)+2.2 tran3.v(qh1_20)+2.2 tran4.v(qh1_20)+2.2 tran1.v(clk) tran2.v(dh1) xlimit 2.8n 3.8n
if $?batchmode = 0
  plot tran1.v(qh1_20)+2.2 tran2.v(qh1_20)+2.2 tran3.v(qh1_20)+2.2 tran4.v(qh1_20)+2.2 tran1.v(clk) tran2.v(dh1) xlimit 2.8n 3.8n
end

* Part B: Parametric t_cq vs hold margin sweep (OUT_N=20, hold-1 and hold-0)
setplot new
set sw = $curplot
let hold_ps = unitvec(12) * 0
let tcq_h1_ps = unitvec(12) * 0
let tcq_h0_ps = unitvec(12) * 0
let {$sw}.idx = 0

foreach hv 60 40 20 10 5 0 -2 -4 -8 -12 -15 -18
  let pw = 0.95e-9 + $hv * 1e-12
  alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p $&pw 10n ]
  alter vd_h0 pulse = [ 1.8 0 2.0n 50p 50p $&pw 10n ]
  tran 1p 4.2n
  meas tran mh1 TRIG v(clk) VAL=0.9 RISE=2 TARG v(qh1_20) VAL=0.9 RISE=1
  meas tran mh0 TRIG v(clk) VAL=0.9 RISE=2 TARG v(qh0_20) VAL=0.9 FALL=1
  let k = {$sw}.idx
  let {$sw}.hold_ps[k] = $hv
  let {$sw}.tcq_h1_ps[k] = mh1 * 1e12
  let {$sw}.tcq_h0_ps[k] = mh0 * 1e12
  echo "THOLD=$hv ps  tcq_hold1=$&mh1  tcq_hold0=$&mh0"
  let {$sw}.idx = k + 1
end

setplot $sw
set curplottitle="Bommini Pranay - 2026122006 - Q4 - Part-I (t_cq vs Hold Margin, ps)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q4_dff_hold_curve.ps tcq_h1_ps tcq_h0_ps vs hold_ps xlimit -20 60 ylimit 115 240
if $?batchmode = 0
  plot tcq_h1_ps tcq_h0_ps vs hold_ps xlimit -20 60 ylimit 115 240
end
if $?batchmode
  quit
end
.endc
.end
