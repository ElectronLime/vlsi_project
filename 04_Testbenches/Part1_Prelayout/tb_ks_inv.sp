* Testbench for ks_inv (U=4): y = ~a
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp

Vdd vdd 0 1.8
Vss vss 0 0

* Test 0 -> 1 -> 0 -> 1 transitions (2 ns period, 50 ps edges)
Va a 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)

Xdut a y vdd vss ks_inv U=4
Xload y ld_n vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 6n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (ks_inv U=4)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/ks_inv.ps v(y)+2.2 v(a)
if $?batchmode = 0
  plot v(y)+2.2 v(a)
end
if $?batchmode
  quit
end
.endc
.end
