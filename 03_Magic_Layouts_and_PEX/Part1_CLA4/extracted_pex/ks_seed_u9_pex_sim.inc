* NGSPICE file created from ks_seed_u9.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_seed_u9 a b c y vdd vss
M1000 vdd a a_22_24# vdd CMOSP w=4.05u l=0.18u
+  ad=1.0935p pd=4.59u as=1.05705p ps=4.59u
M1001 a_8_n60# a vss Gnd CMOSN w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.4374p ps=2.16u
M1002 vss b a_38_n60# Gnd CMOSN w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.4374p ps=2.16u
M1003 a_70_24# a a_22_24# vdd CMOSP w=4.86u l=0.18u
+  ad=1.3122p pd=5.4u as=1.27575p ps=5.4u
M1004 a_22_24# c y vdd CMOSP w=3.24u l=0.18u
+  ad=1.05705p pd=4.59u as=1.458p ps=7.38u
M1005 a_22_24# b vdd vdd CMOSP w=4.05u l=0.18u
+  ad=1.27575p pd=5.4u as=1.0935p ps=4.59u
M1006 a_38_n60# a y Gnd CMOSN w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.4374p ps=2.16u
M1007 y c a_8_n60# Gnd CMOSN w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.729p ps=4.14u
M1008 y b a_70_24# vdd CMOSP w=4.86u l=0.18u
+  ad=2.187p pd=10.62u as=1.3122p ps=5.4u
M1009 vss b a_8_n60# Gnd CMOSN w=1.62u l=0.18u
+  ad=0.729p pd=4.14u as=0.4374p ps=2.16u
C0 c a_22_24# 0.0321f
C1 y a_70_24# 0.00619f
C2 a y 0.02481f
C3 vdd a_22_24# 0.57269f
C4 vdd c 0.04148f
C6 b a_22_24# 0.00586f
C7 c a_8_n60# 0.00265f
C9 a_38_n60# a_8_n60# 0.02299f
C10 b vdd 0.04216f
C11 vss a_8_n60# 0.2896f
C12 b vss 0.00501f
C13 b a_8_n60# 0.12198f
C14 a_22_24# a_70_24# 0.00613f
C15 a a_22_24# 0.05146f
C16 a c 0.05612f
C17 vdd a 0.10197f
C18 vss a 0.00283f
C19 a a_8_n60# 0.01284f
C20 b a 0.26927f
C21 y a_22_24# 0.22034f
C22 c y 0.03878f
C24 vdd y 0.04016f
C25 y a_8_n60# 0.19567f
C27 b y 0.00676f
.ends

