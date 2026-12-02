* Question 11: Post-Layout Dynamic Power & PDP Analysis at f_max
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp
.include ../../03_Magic_Layouts_and_PEX/Part1_CLA4/extracted_pex/ks4_registered_pex_sim.inc

.param TCLK=680p

* Dedicated supply sources to isolate DUT dynamic current I_VDD(t) cleanly
Vdd_reg  vdd_reg  0 1.8
Vdd_idle vdd_idle 0 1.8
Vdd_ld   vdd_ld   0 1.8
Vss vss 0 0

* Clock starting @ 1.0n (edges at 1.0n + k*TCLK)
Vclk clk 0 PULSE(0 1.8 1.0n 50p 50p {0.5*TCLK - 50p} {TCLK})

* Worst-case switching operands: A=1111, B=0000, cin alternates 0 <-> 1 every cycle
* Launches full S=1111->0000 / C4=0->1 and back on every rising clock edge
Va0 a0 0 1.8
Va1 a1 0 1.8
Va2 a2 0 1.8
Va3 a3 0 1.8
Vb0 b0 0 0
Vb1 b1 0 0
Vb2 b2 0 0
Vb3 b3 0 0
Vcin cin 0 PULSE(0 1.8 {1.0n + 0.5*TCLK} 50p 50p {TCLK - 50p} {2*TCLK})
Vcin_idle cin_idle 0 0

* 1) Active Full Clocked CLA (ks4_registered_pex, worst-case switching)
Xreg a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd_reg vss ks4_registered_pex
Xld_s0 s0 ns0 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s1 s1 ns1 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s2 s2 ns2 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_s3 s3 ns3 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xld_co cout nco vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}

* 2) Clock + Register Baseline (ks4_registered_pex with steady inputs -> isolates clock & DFF clocking overhead)
Xreg_idle a0 a1 a2 a3 b0 b1 b2 b3 cin_idle clk si0 si1 si2 si3 coi vdd_idle vss ks4_registered_pex
Xldi_0 si0 nsi0 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldi_1 si1 nsi1 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldi_2 si2 nsi2 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldi_3 si3 nsi3 vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}
Xldi_c coi nsci vdd_ld vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.control
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black

* Measure over 8 complete steady-state clock cycles [T1, T2] = [1.0n + 2*TCLK, 1.0n + 10*TCLK]
foreach tc_ps 680 650
  let tc = $tc_ps * 1e-12
  let pw = 0.5 * tc - 50e-12
  let tcin_dly = 1.0e-9 + 0.5 * tc
  let tcin_pw = tc - 50e-12
  let tcin_per = 2.0 * tc
  let t1 = 1.0e-9 + 2.0 * tc
  let t2 = 1.0e-9 + 10.0 * tc
  let tspan = t2 - t1
  let tend = t2 + 0.2 * tc
  let tchk1 = 1.0e-9 + 2.0 * tc
  let tchk2 = 1.0e-9 + 3.0 * tc

  alter vclk pulse = [ 0 1.8 1.0n 50p 50p $&pw $&tc ]
  alter vcin pulse = [ 0 1.8 $&tcin_dly 50p 50p $&tcin_pw $&tcin_per ]
  tran 1p $&tend

  meas tran q_reg  INTEG i(Vdd_reg)  FROM=$&t1 TO=$&t2
  meas tran q_idle INTEG i(Vdd_idle) FROM=$&t1 TO=$&t2
  meas tran i_min_reg MIN i(Vdd_reg) FROM=$&t1 TO=$&t2
  meas tran i_min_idle MIN i(Vdd_idle) FROM=$&t1 TO=$&t2
  meas tran t_cout_r WHEN v(cout)=0.9 RISE=1 TD=$&tchk1
  meas tran t_cout_f WHEN v(cout)=0.9 FALL=1 TD=$&tchk2

  let i_peak_reg_ma  = -i_min_reg * 1e3
  let i_peak_idle_ma = -i_min_idle * 1e3
  let pavg_reg_mw    = -1.8 * q_reg  / tspan * 1e3
  let pavg_idle_mw   = -1.8 * q_idle / tspan * 1e3
  let p_logic_only_mw = pavg_reg_mw - pavg_idle_mw
  let pdp_reg_C0_pj   = pavg_reg_mw * 1e-3 * 409.02e-12 * 1e12
  let pdp_reg_glob_pj = pavg_reg_mw * 1e-3 * 422.75e-12 * 1e12
  let e_cycle_reg_pj  = pavg_reg_mw * 1e-3 * tc * 1e12

  echo "================================================================="
  echo "POWER (ks4_registered_pex) AT TCLK=$tc_ps ps"
  echo "  Active Registered P_avg = $&pavg_reg_mw mW (I_peak = $&i_peak_reg_ma mA)"
  echo "  Idle Clock+DFF P_avg    = $&pavg_idle_mw mW (I_peak = $&i_peak_idle_ma mA)"
  echo "  Incremental Logic P_avg = $&p_logic_only_mw mW"
  echo "  Energy/Cycle (Reg)      = $&e_cycle_reg_pj pJ"
  echo "  PDP_reg (tpd=409.02ps / 422.75ps) = $&pdp_reg_C0_pj / $&pdp_reg_glob_pj pJ"
end

* Plot 1: Instantaneous I_VDD(t) waveforms (mA) at fmax = 1.538 GHz (TCLK=650ps)
setplot tran2
let ivdd_reg_ma  = -i(Vdd_reg) * 1e3
let ivdd_idle_ma = -i(Vdd_idle) * 1e3
set curplottitle="Bommini Pranay - 2026122006 - Q11 - Part-I (Post-Layout I_VDD(t) at f_max = 1.538 GHz)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q11_power_ivdd.ps ivdd_reg_ma ivdd_idle_ma xlimit 2.3n 4.9n
if $?batchmode = 0
  plot ivdd_reg_ma ivdd_idle_ma xlimit 2.3n 4.9n
end

* Plot 2: Instantaneous Power p(t) = VDD*I_VDD (mW) + Clock & Output transitions (TCLK=650ps)
let pwr_reg_mw = -1.8 * i(Vdd_reg) * 1e3
set curplottitle="Bommini Pranay - 2026122006 - Q11 - Part-I (Registered CLA Dynamic Power & Output Switching)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Postlayout_PEX/q11_power_waves.ps pwr_reg_mw+6.0 v(cout)+2.5 v(s2)+2.5 v(clk) xlimit 2.3n 4.9n
if $?batchmode = 0
  plot pwr_reg_mw+6.0 v(cout)+2.5 v(s2)+2.5 v(clk) xlimit 2.3n 4.9n
end

if $?batchmode
  quit
end
.endc
.end
