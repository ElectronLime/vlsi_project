* Part II - Question 4(b): 10-Cycle Dynamic Power Penalty Driver at f_max = 0.7752 GHz (T = 1290 ps)
* Runs identical 26-vector workload on:
*   tran1 = simd8_direct_registered (Baseline Direct 8-bit CLA)
*   tran2 = simd8_registered (mode = 0, Reconfigurable 8-bit Mode)
*   tran3 = simd8_registered (mode = 1, Reconfigurable Dual 4-bit Mode)

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

source tb_p2_q4b_dir.cir
tran 20p 36120p
meas tran iavg_base AVG i(Vvdd) FROM=3870p TO=16770p
let ibase_val = iavg_base
linearize i(Vvdd)

source tb_p2_q4b_m0.cir
tran 20p 36120p
meas tran iavg_m0   AVG i(Vvdd) FROM=3870p TO=16770p
let im0_val = iavg_m0
linearize i(Vvdd) v(clo) v(cout)

source tb_p2_q4b_m1.cir
tran 20p 36120p
meas tran iavg_m1   AVG i(Vvdd) FROM=3870p TO=16770p
let im1_val = iavg_m1
linearize i(Vvdd) v(clk) v(clo) v(cout)

let p_base_mw = -1.8 * tran1.ibase_val * 1e3
let p_m0_mw   = -1.8 * tran3.im0_val   * 1e3
let p_m1_mw   = -1.8 * tran5.im1_val   * 1e3
let dp_mw     = p_m0_mw - p_base_mw
let dp_pct    = 100.0 * dp_mw / p_base_mw
let m1_sav_pct = 100.0 * (p_base_mw - p_m1_mw) / p_base_mw

echo "================================================================="
echo "Q4(b) 10-CYCLE POWER AT f_max = 775.2 MHz (T = 1290 ps, 3T..13T)"
echo "  P_baseline (Direct)   = $&p_base_mw mW"
echo "  P_SIMD,mode0 (8-bit)  = $&p_m0_mw mW"
echo "  P_SIMD,mode1 (Dual4b) = $&p_m1_mw mW"
echo "  Power Penalty (Mode0 vs Base) = +$&dp_mw mW (+$&dp_pct %)"
echo "  Mode 1 Power Savings vs Base  = -$&m1_sav_pct %"

* Plot 1: Time-aligned linearized supply current I_VDD(t) comparison
let iv_base = -tran2.i(Vvdd) * 1e3
let iv_m0   = -tran4.i(Vvdd) * 1e3
let iv_m1   = -i(Vvdd) * 1e3
set curplottitle="Bommini Pranay - 2026122006 - Q4b - Part-II (I_VDD(t) Comparison at f_max = 775.2 MHz)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q4b_ivdd_cmp.ps iv_base iv_m0 iv_m1 xlimit 3.87n 11.61n
if $?batchmode = 0
  plot iv_base iv_m0 iv_m1 xlimit 3.87n 11.61n
end

* Plot 2: Time-aligned registered Mode-0 vs Mode-1 output activity
set curplottitle="Bommini Pranay - 2026122006 - Q4b - Part-II (Registered Mode-0 vs Mode-1 Output Activity)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q4b_waves.ps tran4.v(cout)+5.0 v(cout)+2.5 tran4.v(clo)+2.5 v(clk) xlimit 3.87n 16.77n
if $?batchmode = 0
  plot tran4.v(cout)+5.0 v(cout)+2.5 tran4.v(clo)+2.5 v(clk) xlimit 3.87n 16.77n
end

if $?batchmode
  quit
end
.endc
.end
