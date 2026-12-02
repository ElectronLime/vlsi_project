* Question 4: DFF Setup Time Characterization (OUT_N=20 & OUT_N=28)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../02_Models_and_Subcircuits/dff.sp

.param TLEAD=250p

Vdd vdd 0 1.8
Vss vss 0 0

* Edge 1 @1.025n preloads Q0; Edge 2 @3.025n characterizes setup time TLEAD
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

Vd_r dr 0 PULSE(0 1.8 {3.0n - TLEAD} 50p 50p 2.5n 10n)
Vd_f df 0 PULSE(1.8 0 {3.0n - TLEAD} 50p 50p 2.5n 10n)

Xd_r20 dr clk qr20 vdd vss dff OUT_N=20
Xd_f20 df clk qf20 vdd vss dff OUT_N=20
Xd_r28 dr clk qr28 vdd vss dff OUT_N=28
Xd_f28 df clk qf28 vdd vss dff OUT_N=28

Xl_r20 qr20 nr20 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_f20 qf20 nf20 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_r28 qr28 nr28 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_f28 qf28 nf28 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Part A: Waveform overlay at 250p (nominal), 85p (+10%), 65p (near-cliff), 55p (violation)
alter vd_r pulse = [ 0 1.8 2.750n 50p 50p 2.5n 10n ]
tran 1p 4.2n
alter vd_r pulse = [ 0 1.8 2.915n 50p 50p 2.5n 10n ]
tran 1p 4.2n
alter vd_r pulse = [ 0 1.8 2.935n 50p 50p 2.5n 10n ]
tran 1p 4.2n
alter vd_r pulse = [ 0 1.8 2.945n 50p 50p 2.5n 10n ]
tran 1p 4.2n

set curplottitle="Bommini Pranay - 2026122006 - Q4 - Part-I (DFF Setup Violation Waves)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q4_dff_setup_wave.ps tran1.v(qr20)+2.2 tran2.v(qr20)+2.2 tran3.v(qr20)+2.2 tran4.v(qr20)+2.2 tran1.v(dr) tran1.v(clk) xlimit 2.7n 3.8n
if $?batchmode = 0
  plot tran1.v(qr20)+2.2 tran2.v(qr20)+2.2 tran3.v(qr20)+2.2 tran4.v(qr20)+2.2 tran1.v(dr) tran1.v(clk) xlimit 2.7n 3.8n
end

* Part B: Parametric t_cq vs setup lead sweep (OUT_N=20, 0->1 and 1->0)
setplot new
set sw = $curplot
let lead_ps = unitvec(15) * 0
let tcq_lh_ps = unitvec(15) * 0
let tcq_hl_ps = unitvec(15) * 0
let {$sw}.idx = 0

foreach ld 250 200 150 130 110 100 95 90 85 80 75 70 68 65 62
  let tdly = 3.0e-9 - $ld * 1e-12
  alter vd_r pulse = [ 0 1.8 $&tdly 50p 50p 2.5n 10n ]
  alter vd_f pulse = [ 1.8 0 $&tdly 50p 50p 2.5n 10n ]
  tran 1p 4.2n
  meas tran mlh TRIG v(clk) VAL=0.9 RISE=2 TARG v(qr20) VAL=0.9 RISE=1
  meas tran mhl TRIG v(clk) VAL=0.9 RISE=2 TARG v(qf20) VAL=0.9 FALL=1
  let k = {$sw}.idx
  let {$sw}.lead_ps[k] = $ld
  let {$sw}.tcq_lh_ps[k] = mlh * 1e12
  let {$sw}.tcq_hl_ps[k] = mhl * 1e12
  echo "TLEAD=$ld ps  tcq_LH=$&mlh  tcq_HL=$&mhl"
  let {$sw}.idx = k + 1
end

setplot $sw
set curplottitle="Bommini Pranay - 2026122006 - Q4 - Part-I (t_cq vs Setup Margin, ps)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/q4_dff_setup_curve.ps tcq_hl_ps tcq_lh_ps vs lead_ps xlimit 60 250 ylimit 110 300
if $?batchmode = 0
  plot tcq_hl_ps tcq_lh_ps vs lead_ps xlimit 60 250 ylimit 110 300
end
if $?batchmode
  quit
end
.endc
.end
