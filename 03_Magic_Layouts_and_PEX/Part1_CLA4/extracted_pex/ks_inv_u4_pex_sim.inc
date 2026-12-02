* NGSPICE file created from ks_inv_u4.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_inv_u4 a y vdd vss
M1000 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
M1001 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
C1 y vdd 0.04961f
C2 vss a 0.01734f
C3 y a 0.03137f
C4 vdd a 0.0441f
C5 y vss 0.02066f
.ends

