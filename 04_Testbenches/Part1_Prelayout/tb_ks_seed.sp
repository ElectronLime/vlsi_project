* Testbench for ks_seed (U=9): y = ~(a*b + c*(a + b)) = Majority-bar
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp

Vdd vdd 0 1.8
Vss vss 0 0

* Exhaustive 8 states (abc = 000..111) across 8 ns (1 ns/vector)
Va a 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)
Vb b 0 PULSE(0 1.8 2n 50p 50p 1.95n 4n)
Vc c 0 PULSE(0 1.8 4n 50p 50p 3.95n 8n)

Xdut a b c y vdd vss ks_seed U=9
Xload y ld_n vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 8.5n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (ks_seed U=9)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/ks_seed.ps v(y)+6.6 v(a)+4.4 v(b)+2.2 v(c)
if $?batchmode = 0
  plot v(y)+6.6 v(a)+4.4 v(b)+2.2 v(c)
end
if $?batchmode
  quit
end
.endc
.end
