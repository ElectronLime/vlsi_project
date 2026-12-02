* NGSPICE file created from dff_launch_n28.ext - technology: scmos

.global Vdd Gnd 

.subckt dff_launch_n28 d clk q vdd vss
M1000 a_152_30# clk a_134_30# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4212p pd=2.07u as=0.4536p ps=2.07u
M1001 q a_134_30# vss Gnd CMOSN w=0.63u l=0.18u
+  ad=0.1701p pd=1.17u as=0.25515p ps=1.44u
M1002 vdd a_134_30# q vdd CMOSP w=1.26u l=0.18u
+  ad=0.567p pd=3.42u as=0.3402p ps=1.8u
M1003 a_134_30# a_26_34# a_90_28# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4536p pd=2.07u as=0.6318p ps=2.52u
M1004 a_74_30# clk a_58_30# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2349p pd=1.44u as=0.1944p ps=1.26u
M1005 vdd a_134_30# q vdd CMOSP w=1.26u l=0.18u
+  ad=0.5103p pd=2.07u as=0.3402p ps=1.8u
M1006 q a_134_30# vss Gnd CMOSN w=0.63u l=0.18u
+  ad=0.1701p pd=1.17u as=0.22275p ps=1.35u
M1007 a_74_30# a_26_34# a_58_30# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4698p pd=2.16u as=0.3888p ps=1.98u
M1008 a_26_34# clk vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.486p pd=3.06u as=0.486p ps=3.06u
M1009 vdd q a_152_30# vdd CMOSP w=1.08u l=0.18u
+  ad=0.4455p pd=1.98u as=0.4212p ps=2.07u
M1010 vss a_134_30# q Gnd CMOSN w=0.63u l=0.18u
+  ad=0.2835p pd=2.16u as=0.1701p ps=1.17u
M1011 q a_134_30# vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.3402p pd=1.8u as=0.5103p ps=2.07u
M1012 a_26_34# clk vss Gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.243p ps=1.98u
M1013 vss q a_152_30# Gnd CMOSN w=0.54u l=0.18u
+  ad=0.22275p pd=1.35u as=0.2106p ps=1.35u
M1014 a_58_30# a_26_34# d Gnd CMOSN w=0.72u l=0.18u
+  ad=0.1944p pd=1.26u as=0.324p ps=2.34u
M1015 vdd a_90_28# a_74_30# vdd CMOSP w=1.08u l=0.18u
+  ad=0.5832p pd=2.52u as=0.4698p ps=2.16u
M1016 vss a_134_30# q Gnd CMOSN w=0.63u l=0.18u
+  ad=0.25515p pd=1.44u as=0.1701p ps=1.17u
M1017 a_90_28# a_58_30# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.6318p pd=2.52u as=0.5832p ps=2.52u
M1018 q a_134_30# vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.3402p pd=1.8u as=0.4455p ps=1.98u
M1019 a_152_30# a_26_34# a_134_30# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2106p pd=1.35u as=0.2268p ps=1.35u
M1020 a_58_30# clk d vdd CMOSP w=1.44u l=0.18u
+  ad=0.3888p pd=1.98u as=0.648p ps=3.78u
M1021 vss a_90_28# a_74_30# Gnd CMOSN w=0.54u l=0.18u
+  ad=0.2916p pd=1.62u as=0.2349p ps=1.44u
M1022 a_90_28# a_58_30# vss Gnd CMOSN w=0.9u l=0.18u
+  ad=0.3159p pd=1.62u as=0.2916p ps=1.62u
M1023 a_134_30# clk a_90_28# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2268p pd=1.35u as=0.3159p ps=1.62u
C0 a_58_30# vss 0.00952f
C1 vdd q 0.31538f
C2 clk q 0.00486f
C3 clk vss 0.01928f
C4 a_74_30# a_26_34# 0.02708f
C5 a_152_30# a_26_34# 0.02581f
C6 a_26_34# a_134_30# 0.04274f
C7 a_26_34# a_90_28# 0.01703f
C8 q vss 0.11857f
C9 d a_26_34# 0.22181f
C10 a_74_30# a_90_28# 0.03491f
C11 a_152_30# a_134_30# 0.24904f
C12 a_58_30# a_26_34# 0.03422f
C13 a_90_28# a_134_30# 0.18627f
C14 vdd a_26_34# 0.1778f
C15 a_58_30# a_74_30# 0.24912f
C16 clk a_26_34# 0.28592f
C17 vdd a_74_30# 0.05607f
C18 vdd a_152_30# 0.07464f
C19 clk a_74_30# 0.01824f
C20 a_58_30# a_90_28# 0.0959f
C21 d a_58_30# 0.23262f
C22 clk a_152_30# 0.01938f
C23 vdd a_134_30# 0.15611f
C24 vdd a_90_28# 0.09877f
C25 vdd d 0.00842f
C26 clk a_134_30# 0.00543f
C27 q a_26_34# 0.00654f
C28 clk a_90_28# 0.00967f
C29 vss a_26_34# 0.04866f
C30 clk d 0.01291f
C31 vss a_74_30# 0.02373f
C32 q a_152_30# 0.02837f
C33 a_152_30# vss 0.03309f
C34 vdd a_58_30# 0.03024f
C35 q a_134_30# 0.1483f
C36 clk a_58_30# 0.02086f
C37 vss a_134_30# 0.03468f
C38 vss a_90_28# 0.02505f
C39 clk vdd 0.2225f
.ends

