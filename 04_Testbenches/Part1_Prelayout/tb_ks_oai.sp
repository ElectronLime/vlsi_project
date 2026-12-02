* Testbench for ks_oai (OAI21, U=4.5): y = ~(gh * (ph + gl))
.include ../../02_Models_and_Subcircuits/TSMC_180nm.txt
.include ../../02_Models_and_Subcircuits/gates.sp

Vdd vdd 0 1.8
Vss vss 0 0

* Exhaustive 8 states across 8.5 ns (1 ns/vector)
* Fast toggles on gh produce clear 1->0->1 pulses when (ph+gl)=1
Vph ph 0 PULSE(0 1.8 2n 50p 50p 1.95n 4n)
Vgl gl 0 PULSE(0 1.8 4n 50p 50p 3.95n 8n)
Vgh gh 0 PULSE(0 1.8 1n 50p 50p 0.95n 2n)

Xdut ph gl gh y vdd vss ks_oai U=4.5
Xload y ld_n vdd vss inv WN={10*LAMBDA} WP={20*LAMBDA}

.tran 5p 8.5n

.control
run
set hcopydevtype=postscript
set hcopypscolor=1
set color0=white
set color1=black
set curplottitle="Bommini Pranay - 2026122006 - Q3 - Part-I (ks_oai OAI21)"
hardcopy ../../05_Outputs/Simulation_Plots/Part1_Prelayout/ks_oai.ps v(y)+6.6 v(gh)+4.4 v(ph)+2.2 v(gl)
if $?batchmode = 0
  plot v(y)+6.6 v(gh)+4.4 v(ph)+2.2 v(gl)
end
if $?batchmode
  quit
end
.endc
.end
