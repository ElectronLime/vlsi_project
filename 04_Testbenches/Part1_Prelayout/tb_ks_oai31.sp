* Testbench for ks_oai31 (OAI31, U=4.5): y = ~(d * (a + b + c))
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp

Vdd vdd 0 1.8
Vss vss 0 0

* Exhaustive 16 states (1 ns per vector, 16 ns total)
* Fast toggles on d exercise 1->0 and 0->1 for every non-zero (a,b,c)
Vd d 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)
Va a 0 PULSE(0 1.8 2n 50p 50p 1.95n 4n)
Vb b 0 PULSE(0 1.8 4n 50p 50p 3.95n 8n)
Vc c 0 PULSE(0 1.8 8n 50p 50p 7.95n 16n)

Xdut a b c d y vdd vss ks_oai31 U=4.5
Xload y ld_n vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 10p 16.5n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (ks_oai31 OAI31)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/ks_oai31.ps v(y)+8.8 v(d)+6.6 v(a)+4.4 v(b)+2.2 v(c)
if $?batchmode = 0
  plot v(y)+8.8 v(d)+6.6 v(a)+4.4 v(b)+2.2 v(c)
end
if $?batchmode
  quit
end
.endc
.end
