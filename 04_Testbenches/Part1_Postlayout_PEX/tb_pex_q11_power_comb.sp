* Question 11: Standalone Combinational Core (ks4_pex) Dynamic Power & PDP at f_max
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_pex_sim.inc

.param TCLK=680p

Vdd_comb vdd_comb 0 1.8
Vdd_stat vdd_stat 0 1.8
Vdd_ld   vdd_ld   0 1.8
Vss vss 0 0

* Same switching stimulus as clocked CLA (A=1111, B=0000, cin alternates 0 <-> 1 every TCLK)
Va0 a0 0 1.8
Va1 a1 0 1.8
Va2 a2 0 1.8
Va3 a3 0 1.8
Vb0 b0 0 0
Vb1 b1 0 0
Vb2 b2 0 0
Vb3 b3 0 0
Vcin cin 0 PULSE(0 1.8 {1.0n + 0.5*TCLK} 50p 50p {TCLK - 50p} {2*TCLK})
Vcin_stat cin_stat 0 0

* Active switching ks4_pex core (with same FO1 inverter loads on outputs)
Xcomb a0 a1 a2 a3 b0 b1 b2 b3 cin cs0 cs1 cs2 cs3 cco vdd_comb vss ks4_pex
Xldc_0 cs0 nsc0 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldc_1 cs1 nsc1 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldc_2 cs2 nsc2 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldc_3 cs3 nsc3 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldc_c cco nscc vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}

* Static steady-state ks4_pex core (measures subthreshold + gate-leakage power)
Xstat a0 a1 a2 a3 b0 b1 b2 b3 cin_stat ss0 ss1 ss2 ss3 sco vdd_stat vss ks4_pex
Xlds_0 ss0 nss0 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlds_1 ss1 nss1 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlds_2 ss2 nss2 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlds_3 ss3 nss3 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xlds_c sco nssc vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

foreach tc_ps 680 650
  let tc = $tc_ps * 1e-12
  let tcin_dly = 1.0e-9 + 0.5 * tc
  let tcin_pw = tc - 50e-12
  let tcin_per = 2.0 * tc
  let t1 = 1.0e-9 + 2.0 * tc
  let t2 = 1.0e-9 + 10.0 * tc
  let tspan = t2 - t1
  let tend = t2 + 0.2 * tc
  let tchk1 = 1.0e-9 + 2.0 * tc
  let tchk2 = 1.0e-9 + 3.0 * tc

  alter vcin pulse = [ 0 1.8 $&tcin_dly 50p 50p $&tcin_pw $&tcin_per ]
  tran 1p $&tend

  meas tran q_comb INTEG i(Vdd_comb) FROM=$&t1 TO=$&t2
  meas tran q_stat INTEG i(Vdd_stat) FROM=$&t1 TO=$&t2
  meas tran i_min_comb MIN i(Vdd_comb) FROM=$&t1 TO=$&t2
  meas tran t_cco_r WHEN v(cco)=0.9 RISE=1 TD=$&tchk1
  meas tran t_cco_f WHEN v(cco)=0.9 FALL=1 TD=$&tchk2

  let i_peak_comb_ma = -i_min_comb * 1e3
  let pavg_comb_mw   = -1.8 * q_comb / tspan * 1e3
  let pstat_comb_nw  = -1.8 * q_stat / tspan * 1e9
  let pdp_comb_C0_pj   = pavg_comb_mw * 1e-3 * 409.02e-12 * 1e12
  let pdp_comb_glob_pj = pavg_comb_mw * 1e-3 * 422.75e-12 * 1e12
  let e_cycle_comb_pj  = pavg_comb_mw * 1e-3 * tc * 1e12

  echo "================================================================="
  echo "COMBINATIONAL CORE (ks4_pex) AT TCLK=$tc_ps ps"
  echo "  Standalone Comb ks4 P_avg = $&pavg_comb_mw mW (I_peak = $&i_peak_comb_ma mA)"
  echo "  Static Leakage P_stat     = $&pstat_comb_nw nW"
  echo "  Energy/Cycle (Comb)       = $&e_cycle_comb_pj pJ"
  echo "  PDP_comb (tpd=409.02ps / 422.75ps) = $&pdp_comb_C0_pj / $&pdp_comb_glob_pj pJ"
end

* Plot 3: Standalone combinational core P(t), I_VDD(t), and outputs at TCLK=650ps (fmax=1.538 GHz)
setplot tran2
let ivdd_comb_ma = -i(Vdd_comb) * 1e3
let pwr_comb_mw  = -1.8 * i(Vdd_comb) * 1e3
set curplottitle="Bommini Pranay - 2026122006 - Q11 - Part-I (Combinational ks4_pex Core Power & Switching)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q11_comb_power.ps pwr_comb_mw+5.0 v(cco)+2.5 v(cs2)+2.5 v(cin) xlimit 2.3n 4.9n
if $?batchmode = 0
  plot pwr_comb_mw+5.0 v(cco)+2.5 v(cs2)+2.5 v(cin) xlimit 2.3n 4.9n
end

if $?batchmode
  quit
end
.endc
.end
