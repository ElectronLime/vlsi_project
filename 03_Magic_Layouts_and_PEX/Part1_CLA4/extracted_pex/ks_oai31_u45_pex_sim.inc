* NGSPICE file created from ks_oai31_u45.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_oai31_u45 a b c d y vdd vss
M1000 y d a_22_12# Gnd CMOSN w=0.81u l=0.18u
+  ad=0.3645p pd=2.52u as=0.2187p ps=1.35u
M1001 a_22_12# b vss Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.3645p ps=2.52u
M1002 a_22_12# c vss Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.2187p ps=1.35u
M1003 vdd d y vdd CMOSP w=0.81u l=0.18u
+  ad=0.3645p pd=2.52u as=0.5832p ps=2.97u
M1004 a_22_64# b vdd vdd CMOSP w=2.43u l=0.18u
+  ad=0.6561p pd=2.97u as=1.0935p ps=5.76u
M1005 y c a_38_64# vdd CMOSP w=2.43u l=0.18u
+  ad=0.5832p pd=2.97u as=0.6561p ps=2.97u
M1006 vss a a_22_12# Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.2187p ps=1.35u
M1007 a_38_64# a a_22_64# vdd CMOSP w=2.43u l=0.18u
+  ad=0.6561p pd=2.97u as=0.6561p ps=2.97u
C0 y c 0.00286f
C2 y a_22_12# 0.0647f
C3 c a_22_12# 0.03614f
C6 y vss 0.00963f
C7 c vss 0.00178f
C8 a_22_12# vss 0.16703f
C9 vdd a 0.02383f
C10 vdd b 0.03439f
C12 c a 0.06783f
C13 a a_22_12# 0.03618f
C14 a_22_12# b 0.00258f
C17 a vss 0.00178f
C18 vss b 0.00178f
C19 a b 0.06783f
C20 vdd d 0.05432f
C21 y d 0.00462f
C22 c d 0.03809f
C23 a_22_12# d 0.00258f
C24 y vdd 0.09843f
C25 c vdd 0.02414f
.ends

