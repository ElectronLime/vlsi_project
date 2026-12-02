* NGSPICE file created from dff_capture_n20.ext - technology: scmos

.global Vdd Gnd 

.subckt dff_capture_n20 d clk q vdd vss
M1000 a_152_30# clk a_134_30# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4212p pd=2.07u as=0.4536p ps=2.07u
M1001 vdd a_134_30# q vdd CMOSP w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.243p ps=1.44u
M1002 vss a_134_30# q Gnd CMOSN w=0.45u l=0.18u
+  ad=0.18225p pd=1.26u as=0.1215p ps=0.99u
M1003 a_134_30# a_26_34# a_90_28# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4536p pd=2.07u as=0.6318p ps=2.52u
M1004 a_74_30# clk a_58_30# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2349p pd=1.44u as=0.1944p ps=1.26u
M1005 vdd a_134_30# q vdd CMOSP w=0.9u l=0.18u
+  ad=0.3645p pd=1.71u as=0.243p ps=1.44u
M1006 a_74_30# a_26_34# a_58_30# vdd CMOSP w=1.44u l=0.18u
+  ad=0.4698p pd=2.16u as=0.3888p ps=1.98u
M1007 q a_134_30# vss Gnd CMOSN w=0.45u l=0.18u
+  ad=0.1215p pd=0.99u as=0.18225p ps=1.26u
M1008 a_26_34# clk vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.486p pd=3.06u as=0.486p ps=3.06u
M1009 vdd q a_152_30# vdd CMOSP w=1.08u l=0.18u
+  ad=0.3645p pd=1.8u as=0.4212p ps=2.07u
M1010 q a_134_30# vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.243p pd=1.44u as=0.3645p ps=1.71u
M1011 a_26_34# clk vss Gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.243p ps=1.98u
M1012 vss q a_152_30# Gnd CMOSN w=0.54u l=0.18u
+  ad=0.18225p pd=1.26u as=0.2106p ps=1.35u
M1013 q a_134_30# vss Gnd CMOSN w=0.45u l=0.18u
+  ad=0.1215p pd=0.99u as=0.18225p ps=1.26u
M1014 a_58_30# a_26_34# d Gnd CMOSN w=0.72u l=0.18u
+  ad=0.1944p pd=1.26u as=0.324p ps=2.34u
M1015 vdd a_90_28# a_74_30# vdd CMOSP w=1.08u l=0.18u
+  ad=0.5832p pd=2.52u as=0.4698p ps=2.16u
M1016 a_90_28# a_58_30# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.6318p pd=2.52u as=0.5832p ps=2.52u
M1017 q a_134_30# vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.243p pd=1.44u as=0.3645p ps=1.8u
M1018 a_152_30# a_26_34# a_134_30# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2106p pd=1.35u as=0.2268p ps=1.35u
M1019 a_58_30# clk d vdd CMOSP w=1.44u l=0.18u
+  ad=0.3888p pd=1.98u as=0.648p ps=3.78u
M1020 vss a_90_28# a_74_30# Gnd CMOSN w=0.54u l=0.18u
+  ad=0.2916p pd=1.62u as=0.2349p ps=1.44u
M1021 a_90_28# a_58_30# vss Gnd CMOSN w=0.9u l=0.18u
+  ad=0.3159p pd=1.62u as=0.2916p ps=1.62u
M1022 vss a_134_30# q Gnd CMOSN w=0.45u l=0.18u
+  ad=0.2025p pd=1.8u as=0.1215p ps=0.99u
M1023 a_134_30# clk a_90_28# Gnd CMOSN w=0.72u l=0.18u
+  ad=0.2268p pd=1.35u as=0.3159p ps=1.62u
C0 a_74_30# vss 0.02373f
C1 a_26_34# vdd 0.1778f
C2 clk vdd 0.2225f
C3 a_134_30# vdd 0.18997f
C4 d a_58_30# 0.23262f
C5 a_90_28# vdd 0.09877f
C6 a_74_30# a_26_34# 0.02708f
C7 a_74_30# clk 0.01824f
C8 a_58_30# vss 0.00952f
C9 a_152_30# vss 0.03309f
C10 a_74_30# a_90_28# 0.03491f
C11 q vss 0.08504f
C12 a_26_34# a_58_30# 0.03422f
C13 clk a_58_30# 0.02086f
C14 a_152_30# a_26_34# 0.02581f
C15 a_152_30# clk 0.01938f
C16 a_134_30# a_152_30# 0.24904f
C17 a_90_28# a_58_30# 0.0959f
C18 q a_26_34# 0.00654f
C19 clk q 0.00486f
C20 a_134_30# q 0.14474f
C21 a_74_30# vdd 0.05607f
C22 a_58_30# vdd 0.03024f
C23 a_152_30# vdd 0.07464f
C24 a_74_30# a_58_30# 0.24912f
C25 q vdd 0.24798f
C26 a_152_30# q 0.02837f
C27 d a_26_34# 0.22181f
C28 clk d 0.01291f
C29 a_26_34# vss 0.04866f
C30 clk vss 0.01928f
C31 a_134_30# vss 0.03597f
C32 a_90_28# vss 0.02505f
C33 clk a_26_34# 0.28592f
C34 a_134_30# a_26_34# 0.04274f
C35 a_134_30# clk 0.00543f
C36 a_90_28# a_26_34# 0.01703f
C37 a_90_28# clk 0.00967f
C38 a_134_30# a_90_28# 0.18627f
C39 d vdd 0.00842f
.ends

