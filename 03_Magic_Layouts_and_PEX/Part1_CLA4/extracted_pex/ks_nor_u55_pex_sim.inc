* NGSPICE file created from ks_nor_u55.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_nor_u55 a b y vdd vss
M1000 vdd b a_18_22# vdd CMOSP w=1.98u l=0.18u
+  ad=0.891p pd=4.86u as=0.8019p ps=2.79u
M1001 vss b y Gnd CMOSN w=0.495u l=0.18u
+  ad=0.22275p pd=1.89u as=0.20047p ps=1.305u
M1002 y a vss Gnd CMOSN w=0.495u l=0.18u
+  ad=0.20047p pd=1.305u as=0.22275p ps=1.89u
M1003 a_18_22# a y vdd CMOSP w=1.98u l=0.18u
+  ad=0.8019p pd=2.79u as=0.891p ps=4.86u
C0 b vdd 0.02584f
C1 a vdd 0.01991f
C2 y vdd 0.01596f
C5 y b 0.03088f
C6 y a 0.06557f
C7 b vss 0.0086f
C8 a vss 0.01567f
C10 y vss 0.04477f
.ends

