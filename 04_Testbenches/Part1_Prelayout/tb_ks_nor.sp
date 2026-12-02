* Testbench for ks_nor (U=5.5): y = ~(a + b)
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp

Vdd vdd 0 1.8
Vss vss 0 0

* All 4 input states (00, 10, 01, 11) + return to 00 across 6 ns
Va a 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)
Vb b 0 PULSE(0 1.8 2n 50p 50p 1.95n 4n)

Xdut a b y vdd vss ks_nor U=5.5
Xload y ld_n vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 6n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (ks_nor U=5.5)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/ks_nor.ps v(y)+4.4 v(a)+2.2 v(b)
if $?batchmode = 0
  plot v(y)+4.4 v(a)+2.2 v(b)
end
if $?batchmode
  quit
end
.endc
.end
