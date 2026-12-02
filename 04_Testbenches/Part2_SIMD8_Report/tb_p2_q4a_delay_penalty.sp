* Part II - Question 4(a): Delay Penalty Driver (Baseline Direct vs SIMD Mode 0)
* Runs both post-layout extracted circuits under A=0xFF, B=0x00, Cin,0: 0->1 @ 2.0n

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

source tb_p2_q4a_dir.cir
tran 1p 4n
meas tran tpd_base_clo  TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(clo)  VAL=0.9 TD=1.5n RISE=1
meas tran tpd_base_s6   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(s6)   VAL=0.9 TD=1.5n FALL=1
meas tran tpd_base_s7   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(s7)   VAL=0.9 TD=1.5n FALL=1
meas tran tpd_base_cout TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(cout) VAL=0.9 TD=1.5n RISE=1

source tb_p2_q4a_m0.cir
tran 1p 4n
meas tran tpd_simd_clo  TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(clo)  VAL=0.9 TD=1.5n RISE=1
meas tran tpd_simd_s6   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(s6)   VAL=0.9 TD=1.5n FALL=1
meas tran tpd_simd_s7   TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(s7)   VAL=0.9 TD=1.5n FALL=1
meas tran tpd_simd_cout TRIG v(cin) VAL=0.9 TD=1.5n RISE=1 TARG v(cout) VAL=0.9 TD=1.5n RISE=1

let base_clo  = tran1.tpd_base_clo
let base_s6   = tran1.tpd_base_s6
let base_s7   = tran1.tpd_base_s7
let base_cout = tran1.tpd_base_cout

let dt_s7_ps   = (tpd_simd_s7 - base_s7) * 1e12
let pct_s7     = 100.0 * (tpd_simd_s7 - base_s7) / base_s7
let dt_clo_ps  = (tpd_simd_clo - base_clo) * 1e12
let dt_cout_ps = (tpd_simd_cout - base_cout) * 1e12
let dt_s6_ps   = (tpd_simd_s6 - base_s6) * 1e12

echo "================================================================="
echo "Q4(a) DELAY PENALTY (A=0xFF, B=0x00, Cin,0: 0->1 @ 2.0n)"
echo "  Baseline Direct S7  = $&base_s7 s  (clo=$&base_clo s, s6=$&base_s6 s, cout=$&base_cout s)"
echo "  SIMD Mode 0     S7  = $&tpd_simd_s7 s  (clo=$&tpd_simd_clo s, s6=$&tpd_simd_s6 s, cout=$&tpd_simd_cout s)"
echo "  Delta t_pd (S7)     = $&dt_s7_ps ps  ($&pct_s7 %)"
echo "  Delta t_pd (clo)    = $&dt_clo_ps ps | Delta (s6) = $&dt_s6_ps ps | Delta (cout) = $&dt_cout_ps ps"

set curplottitle="Bommini Pranay - 2026122006 - Q4a - Part-II (Baseline vs SIMD Mode-0 Cin->S7 Delay Penalty)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q4a_delay_cmp.ps tran1.v(s7)+2.5 tran2.v(s7)+2.5 tran1.v(clo)+5.0 v(cin) xlimit 1.95n 3.35n
if $?batchmode = 0
  plot tran1.v(s7)+2.5 tran2.v(s7)+2.5 tran1.v(clo)+5.0 v(cin) xlimit 1.95n 3.35n
end

set curplottitle="Bommini Pranay - 2026122006 - Q4a - Part-II (Baseline vs SIMD Mode-0 Inter-Block Carry clo/chi)"
hardcopy ../../05_Outputs/Simulation_Plots/Part2_SIMD8/p2_q4a_carry_detail.ps tran1.v(clo)+2.5 tran2.v(clo)+2.5 v(xdut.xgate/chi)+5.0 v(cin) xlimit 1.95n 3.35n
if $?batchmode = 0
  plot tran1.v(clo)+2.5 tran2.v(clo)+2.5 v(xdut.xgate/chi)+5.0 v(cin) xlimit 1.95n 3.35n
end

if $?batchmode
  quit
end
.endc
.end
