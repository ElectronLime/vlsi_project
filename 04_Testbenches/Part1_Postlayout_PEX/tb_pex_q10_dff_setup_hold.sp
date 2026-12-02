* Question 10 Helper: Post-Layout Capture DFF (dff_capture_n20_pex) Setup & Hold Time
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/dff_capture_n20_pex_sim.inc

Vdd vdd 0 1.8
Vss vss 0 0

* Edge 1 @1.025n preloads Q0; Edge 2 @3.025n characterizes setup and hold
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p 0.95n 2.0n)

* Setup inputs (rising & falling)
Vd_sr dsr 0 PULSE(0 1.8 2.750n 50p 50p 2.5n 10n)
Vd_sf dsf 0 PULSE(1.8 0 2.750n 50p 50p 2.5n 10n)
Xd_sr dsr clk q_sr vdd vss dff_capture_n20
Xd_sf dsf clk q_sf vdd vss dff_capture_n20
Xl_sr q_sr nsr vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_sf q_sf nsf vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

* Hold inputs (rising hold-1 & falling hold-0)
Vd_h1 dh1 0 PULSE(0 1.8 2.0n 50p 50p 1.050n 10n)
Vd_h0 dh0 0 PULSE(1.8 0 2.0n 50p 50p 1.050n 10n)
Xd_h1 dh1 clk q_h1 vdd vss dff_capture_n20
Xd_h0 dh0 clk q_h0 vdd vss dff_capture_n20
Xl_h1 q_h1 nh1 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xl_h0 q_h0 nh0 vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Part A: Post-layout setup sweep (250ps down to 55ps valid capture region; cliff at 52ps)
echo "=== POST-LAYOUT SETUP SWEEP (dff_capture_n20 PEX) ==="
setplot new
set sws = $curplot
let lead_ps = unitvec(12) * 0
let stcq_lh = unitvec(12) * 0
let stcq_hl = unitvec(12) * 0
let {$sws}.idx = 0

foreach ld 250 150 120 100 90 85 80 75 70 65 60 55
  let tdly = 3.0e-9 - $ld * 1e-12
  alter vd_sr pulse = [ 0 1.8 $&tdly 50p 50p 2.5n 10n ]
  alter vd_sf pulse = [ 1.8 0 $&tdly 50p 50p 2.5n 10n ]
  tran 1p 4.0n
  meas tran slh TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_sr) VAL=0.9 TD=2.95n RISE=1
  meas tran shl TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_sf) VAL=0.9 TD=2.95n FALL=1
  let k = {$sws}.idx
  let {$sws}.lead_ps[k] = $ld
  let {$sws}.stcq_lh[k] = slh * 1e12
  let {$sws}.stcq_hl[k] = shl * 1e12
  echo "PEX TLEAD=$ld ps | tcq_LH=$&slh | tcq_HL=$&shl"
  let {$sws}.idx = k + 1
end

setplot $sws
set curplottitle="Bommini Pranay - 2026122006 - Q10 - Part-I (PEX Capture DFF Setup Curve, ps)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q10_dff_pex_setup.ps stcq_hl stcq_lh vs lead_ps xlimit 50 250 ylimit 100 230
if $?batchmode = 0
  plot stcq_hl stcq_lh vs lead_ps xlimit 50 250 ylimit 100 230
end

* Part B: Post-layout hold sweep (+50ps down to -16ps valid region; cliff at -18ps)
echo "=== POST-LAYOUT HOLD SWEEP (dff_capture_n20 PEX) ==="
setplot new
set swh = $curplot
let hold_ps = unitvec(9) * 0
let htcq_1 = unitvec(9) * 0
let htcq_0 = unitvec(9) * 0
let {$swh}.idx = 0

foreach hv 50 30 15 5 0 -4 -8 -12 -16
  let pw = 0.95e-9 + $hv * 1e-12
  alter vd_h1 pulse = [ 0 1.8 2.0n 50p 50p $&pw 10n ]
  alter vd_h0 pulse = [ 1.8 0 2.0n 50p 50p $&pw 10n ]
  tran 1p 4.0n
  meas tran mh1 TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_h1) VAL=0.9 TD=2.95n RISE=1
  meas tran mh0 TRIG v(clk) VAL=0.9 RISE=2 TARG v(q_h0) VAL=0.9 TD=2.95n FALL=1
  let k = {$swh}.idx
  let {$swh}.hold_ps[k] = $hv
  let {$swh}.htcq_1[k] = mh1 * 1e12
  let {$swh}.htcq_0[k] = mh0 * 1e12
  echo "PEX THOLD=$hv ps | tcq_hold1=$&mh1 | tcq_hold0=$&mh0"
  let {$swh}.idx = k + 1
end

setplot $swh
set curplottitle="Bommini Pranay - 2026122006 - Q10 - Part-I (PEX Capture DFF Hold Curve, ps)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q10_dff_pex_hold.ps htcq_1 htcq_0 vs hold_ps xlimit -20 50 ylimit 100 280
if $?batchmode = 0
  plot htcq_1 htcq_0 vs hold_ps xlimit -20 50 ylimit 100 280
end

if $?batchmode
  quit
end
.endc
.end
