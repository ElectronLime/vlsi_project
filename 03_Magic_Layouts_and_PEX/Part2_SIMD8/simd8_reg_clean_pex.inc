* NGSPICE file created from simd8_registered.ext - technology: scmos

.global Vdd Gnd 

.subckt dff_launch_n28 d clk q vdd vss a_26_34# a_152_30# a_134_30# a_58_30# a_74_30#
+ a_90_28#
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
C0 vss a_134_30# 0.03468f
C1 q clk 0.00486f
C2 a_134_30# vdd 0.15611f
C3 a_26_34# a_90_28# 0.01703f
C4 clk a_152_30# 0.01938f
C5 a_58_30# a_74_30# 0.24912f
C6 a_58_30# clk 0.02086f
C7 q a_152_30# 0.02837f
C8 clk a_134_30# 0.00543f
C9 a_26_34# d 0.22181f
C10 q a_134_30# 0.1483f
C11 a_26_34# vss 0.04866f
C12 a_134_30# a_152_30# 0.24904f
C13 a_26_34# vdd 0.1778f
C14 vss a_90_28# 0.02505f
C15 a_26_34# a_74_30# 0.02708f
C16 a_90_28# vdd 0.09877f
C17 a_26_34# clk 0.28592f
C18 a_26_34# q 0.00654f
C19 a_26_34# a_152_30# 0.02581f
C20 a_74_30# a_90_28# 0.03491f
C21 a_58_30# a_26_34# 0.03422f
C22 clk a_90_28# 0.00967f
C23 d vdd 0.00842f
C24 a_26_34# a_134_30# 0.04274f
C25 a_58_30# a_90_28# 0.0959f
C26 clk d 0.01291f
C27 vss a_74_30# 0.02373f
C28 a_134_30# a_90_28# 0.18627f
C29 vss clk 0.01928f
C30 a_74_30# vdd 0.05607f
C31 q vss 0.11857f
C32 clk vdd 0.2225f
C33 a_58_30# d 0.23262f
C34 vss a_152_30# 0.03309f
C35 q vdd 0.31538f
C36 a_58_30# vss 0.00952f
C37 a_152_30# vdd 0.07464f
C38 clk a_74_30# 0.01824f
C39 a_58_30# vdd 0.03024f
.ends

.subckt dff_capture_n20 d clk q vdd vss a_26_34# a_134_30# a_58_30# a_90_28#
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
C0 vss a_134_30# 0.03597f
C1 q clk 0.00486f
C2 a_134_30# vdd 0.18997f
C3 a_26_34# a_90_28# 0.01703f
C4 clk a_152_30# 0.01938f
C5 a_58_30# a_74_30# 0.24912f
C6 a_58_30# clk 0.02086f
C7 q a_152_30# 0.02837f
C8 clk a_134_30# 0.00543f
C9 a_26_34# d 0.22181f
C10 q a_134_30# 0.14474f
C11 a_26_34# vss 0.04866f
C12 a_134_30# a_152_30# 0.24904f
C13 a_26_34# vdd 0.1778f
C14 vss a_90_28# 0.02505f
C15 a_26_34# a_74_30# 0.02708f
C16 a_90_28# vdd 0.09877f
C17 a_26_34# clk 0.28592f
C18 a_26_34# q 0.00654f
C19 a_26_34# a_152_30# 0.02581f
C20 a_74_30# a_90_28# 0.03491f
C21 a_58_30# a_26_34# 0.03422f
C22 clk a_90_28# 0.00967f
C23 d vdd 0.00842f
C24 a_26_34# a_134_30# 0.04274f
C25 a_58_30# a_90_28# 0.0959f
C26 clk d 0.01291f
C27 vss a_74_30# 0.02373f
C28 a_134_30# a_90_28# 0.18627f
C29 vss clk 0.01928f
C30 a_74_30# vdd 0.05607f
C31 q vss 0.08504f
C32 clk vdd 0.2225f
C33 a_58_30# d 0.23262f
C34 vss a_152_30# 0.03309f
C35 q vdd 0.24798f
C36 a_58_30# vss 0.00952f
C37 a_152_30# vdd 0.07464f
C38 clk a_74_30# 0.01824f
C39 a_58_30# vdd 0.03024f
.ends

.subckt ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C1 a y 0.03137f
C2 vdd y 0.04961f
C3 y vss 0.02066f
C4 a vdd 0.0441f
C5 a vss 0.01734f
.ends

.subckt ks_oai_u45 gl ph gh y vdd vss a_38_22# a_18_n30#
M1000 a_18_n30# gh y Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2916p pd=1.53u as=0.3645p ps=2.52u
M1001 a_18_n30# ph vss Gnd CMOSN w=0.81u l=0.18u
+  ad=0.3645p pd=2.52u as=0.2187p ps=1.35u
M1002 a_38_22# gl vdd vdd CMOSP w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.54675p ps=2.34u
M1003 vss gl a_18_n30# Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.2916p ps=1.53u
M1004 y ph a_38_22# vdd CMOSP w=1.62u l=0.18u
+  ad=0.729p pd=4.14u as=0.4374p ps=2.16u
M1005 vdd gh y vdd CMOSP w=0.81u l=0.18u
+  ad=0.54675p pd=2.34u as=0.3645p ps=2.52u
C0 vdd gh 0.05351f
C1 ph y 0.00975f
C5 a_18_n30# vss 0.10518f
C6 vdd ph 0.02438f
C7 vss ph 0.00178f
C8 a_18_n30# gh 0.02405f
C9 a_38_22# y 0.00518f
C10 a_18_n30# ph 0.02781f
C12 gl y 0.0012f
C13 vdd gl 0.02627f
C14 vss gl 0.00178f
C15 gl gh 0.03518f
C16 a_18_n30# gl 0.02801f
C17 ph gl 0.06783f
C18 vdd y 0.12156f
C19 gh y 0.0044f
C20 a_18_n30# y 0.04649f
.ends

.subckt tg_xor a b y vdd vss a_48_30# a_66_32# a_12_34#
M1000 b a_12_34# a_66_32# vdd CMOSP w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.243p ps=1.44u
M1001 a_66_32# a a_48_30# vdd CMOSP w=0.9u l=0.18u
+  ad=0.243p pd=1.44u as=0.3321p ps=1.71u
M1002 vss a a_12_34# Gnd CMOSN w=0.27u l=0.18u
+  ad=0.20655p pd=1.35u as=0.1539p ps=1.62u
M1003 vdd a a_12_34# vdd CMOSP w=0.54u l=0.18u
+  ad=0.4131p pd=1.89u as=0.243p ps=1.98u
M1004 a_48_30# b vss Gnd CMOSN w=0.54u l=0.18u
+  ad=0.16605p pd=1.17u as=0.20655p ps=1.35u
M1005 b a a_66_32# Gnd CMOSN w=0.45u l=0.18u
+  ad=0.2025p pd=1.8u as=0.1215p ps=0.99u
M1006 y a_66_32# vss Gnd CMOSN w=0.63u l=0.18u
+  ad=0.2835p pd=2.16u as=0.2835p ps=2.16u
M1007 a_66_32# a_12_34# a_48_30# Gnd CMOSN w=0.45u l=0.18u
+  ad=0.1215p pd=0.99u as=0.16605p ps=1.17u
M1008 a_48_30# b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.3321p pd=1.71u as=0.4131p ps=1.89u
M1009 y a_66_32# vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.567p pd=3.42u as=0.567p ps=3.42u
C0 a_66_32# b 0.24808f
C1 a_12_34# vdd 0.16853f
C2 vss b 0.02698f
C3 a_48_30# a_66_32# 0.18097f
C5 a_66_32# a 0.01883f
C7 a_48_30# b 0.04829f
C8 a b 0.04728f
C9 a_48_30# a 0.00507f
C10 a_12_34# a_66_32# 0.01715f
C11 vdd y 0.08086f
C12 a_12_34# vss 0.03312f
C13 a_12_34# b 0.04612f
C14 a_66_32# vdd 0.02955f
C15 a_48_30# a_12_34# 0.01241f
C16 a_12_34# a 0.19526f
C17 vdd b 0.09713f
C18 a_48_30# vdd 0.00888f
C19 a vdd 0.12101f
C20 a_66_32# y 0.04129f
C21 vss y 0.03616f
C22 vss a_66_32# 0.0301f
.ends

.subckt tg_xnor a b y vdd vss a_66_30# a_48_32# a_12_32#
M1000 y a_66_30# vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1001 a_48_32# b vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.13365p pd=1.08u as=0.14175p ps=1.17u
M1002 b a a_66_30# vdd CMOSP w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.243p ps=1.44u
M1003 a_66_30# a_12_32# a_48_32# vdd CMOSP w=0.9u l=0.18u
+  ad=0.243p pd=1.44u as=0.2673p ps=1.53u
M1004 y a_66_30# vss Gnd CMOSN w=0.45u l=0.18u
+  ad=0.2025p pd=1.8u as=0.2025p ps=1.8u
M1005 vss a a_12_32# Gnd CMOSN w=0.27u l=0.18u
+  ad=0.14175p pd=1.17u as=0.1539p ps=1.62u
M1006 vdd a a_12_32# vdd CMOSP w=0.54u l=0.18u
+  ad=0.2835p pd=1.53u as=0.243p ps=1.98u
M1007 b a_12_32# a_66_30# Gnd CMOSN w=0.45u l=0.18u
+  ad=0.2025p pd=1.8u as=0.1215p ps=0.99u
M1008 a_66_30# a a_48_32# Gnd CMOSN w=0.45u l=0.18u
+  ad=0.1215p pd=0.99u as=0.13365p ps=1.08u
M1009 a_48_32# b vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.2673p pd=1.53u as=0.2835p ps=1.53u
C0 a_48_32# b 0.04861f
C1 a_12_32# vdd 0.17547f
C2 vss b 0.02682f
C3 a_66_30# a_48_32# 0.18097f
C4 a_66_30# vss 0.02986f
C5 a_48_32# a 0.00234f
C6 vss a 0.00653f
C7 a_66_30# b 0.24816f
C8 a b 0.04343f
C9 a_66_30# a 0.01004f
C10 a_12_32# a_48_32# 0.0046f
C11 vdd y 0.06006f
C12 a_12_32# vss 0.02065f
C13 a_12_32# b 0.02519f
C14 a_48_32# vdd 0.00861f
C15 a_66_30# a_12_32# 0.02175f
C16 a_12_32# a 0.21278f
C17 vdd b 0.09704f
C18 a_66_30# vdd 0.02903f
C19 a vdd 0.12321f
C20 vss y 0.02583f
C22 a_66_30# y 0.04081f
.ends

.subckt ks_nor_u55 a b y vdd vss a_18_22#
M1000 vdd b a_18_22# vdd CMOSP w=1.98u l=0.18u
+  ad=0.891p pd=4.86u as=0.8019p ps=2.79u
M1001 vss b y Gnd CMOSN w=0.495u l=0.18u
+  ad=0.22275p pd=1.89u as=0.20048p ps=1.305u
M1002 y a vss Gnd CMOSN w=0.495u l=0.18u
+  ad=0.20048p pd=1.305u as=0.22275p ps=1.89u
M1003 a_18_22# a y vdd CMOSP w=1.98u l=0.18u
+  ad=0.8019p pd=2.79u as=0.891p ps=4.86u
C0 a vss 0.01567f
C1 vdd a 0.01991f
C2 a y 0.06557f
C4 y vss 0.04477f
C5 vdd y 0.01596f
C8 b vss 0.0086f
C9 vdd b 0.02584f
C10 y b 0.03088f
.ends

.subckt ks_nand_u55 a b y vdd vss a_2_n38#
M1000 a_2_n38# a y Gnd CMOSN w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
M1001 y b vdd vdd CMOSP w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1002 vss b a_2_n38# Gnd CMOSN w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1003 vdd a y vdd CMOSP w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
C1 vdd a 0.03775f
C2 a y 0.03337f
C4 vdd y 0.14655f
C7 a b 0.0254f
C9 b vss 0.02319f
C10 vdd b 0.02499f
C11 y b 0.01484f
.ends

.subckt ks_seed_u9 a b c y vdd vss a_70_24# a_22_24# a_38_n60# a_8_n60#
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
C0 vss a_8_n60# 0.2896f
C2 a_8_n60# a 0.01284f
C3 vdd b 0.04216f
C4 c a 0.05612f
C5 vss a 0.00283f
C6 c vdd 0.04148f
C8 a_22_24# y 0.22034f
C9 vdd a 0.10197f
C10 a_22_24# b 0.00586f
C12 a_22_24# c 0.0321f
C13 a_22_24# a 0.05146f
C14 a_8_n60# a_38_n60# 0.02299f
C15 a_70_24# a_22_24# 0.00613f
C16 y b 0.00676f
C18 a_22_24# vdd 0.57269f
C19 y a_8_n60# 0.19567f
C20 c y 0.03878f
C21 a_8_n60# b 0.12198f
C22 y a 0.02481f
C23 a_70_24# y 0.00619f
C24 vss b 0.00501f
C25 a b 0.26927f
C26 c a_8_n60# 0.00265f
C27 y vdd 0.04016f
.ends

.subckt ks_aoi_u45 gl ph gh y vdd vss a_24_n28# p
M1000 vss gl a_24_n28# Gnd CMOSN w=0.81u l=0.18u
+  ad=0.23693p pd=1.53u as=0.2187p ps=1.35u
M1001 y gh p vdd CMOSP w=1.62u l=0.18u
+  ad=1.0206p pd=4.5u as=0.5832p ps=2.34u
M1002 a_24_n28# ph y Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.3645p ps=2.52u
M1003 y gh vss Gnd CMOSN w=0.405u l=0.18u
+  ad=0.25515p pd=2.07u as=0.23693p ps=1.53u
M1004 p gl vdd vdd CMOSP w=1.62u l=0.18u
+  ad=0.5832p pd=2.34u as=0.4374p ps=2.16u
M1005 vdd ph p vdd CMOSP w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.729p ps=4.14u
C0 vdd gh 0.02002f
C1 gl y 0.0067f
C2 p ph 0.02854f
C3 vss gh 0.00251f
C5 vdd gl 0.02172f
C6 vss gl 0.00181f
C7 gl gh 0.04646f
C10 p vdd 0.23866f
C11 ph y 0.00943f
C12 p gh 0.00302f
C13 vdd ph 0.02131f
C15 p gl 0.04258f
C16 gl ph 0.06917f
C17 vdd y 0.00902f
C18 vss y 0.0359f
C19 gh y 0.04818f
C20 a_24_n28# y 0.00489f
.ends

.subckt ks_oai31_u45 a b c d y vdd vss a_22_64# a_38_64# a_22_12#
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
C0 vss a_22_12# 0.16703f
C1 vss y 0.00963f
C2 a_22_12# a 0.03618f
C5 vss a 0.00178f
C6 a_22_12# b 0.00258f
C7 vss b 0.00178f
C8 b a 0.06783f
C9 d vdd 0.05432f
C10 vdd c 0.02414f
C13 y vdd 0.09843f
C14 d c 0.03809f
C15 vdd a 0.02383f
C16 d a_22_12# 0.00258f
C17 y d 0.00462f
C18 b vdd 0.03439f
C20 a_22_12# c 0.03614f
C21 y c 0.00286f
C22 vss c 0.00178f
C23 a c 0.06783f
C24 y a_22_12# 0.0647f
.ends

.subckt ks4 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 cout vdd vss
XXcout Xcout/a cout vdd vss ks_inv_u4
XXg3_l1 Xt3n/y Xg2n/y Xg3n/y Xg3_l1/y vdd vss Xg3_l1/a_38_22# Xg3_l1/a_18_n30# ks_oai_u45
XXs0 cin Xs0/b s0 vdd vss Xs0/a_48_30# Xs0/a_66_32# Xs0/a_12_34# tg_xor
XXs1 Xs1/a Xs1/b s1 vdd vss Xs1/a_66_30# Xs1/a_48_32# Xs1/a_12_32# tg_xnor
XXs3 Xs3/a Xs3/b s3 vdd vss Xs3/a_48_30# Xs3/a_66_32# Xs3/a_12_34# tg_xor
XXs2 Xs2/a Xs2/b s2 vdd vss Xs2/a_48_30# Xs2/a_66_32# Xs2/a_12_34# tg_xor
XXp0 a0 b0 Xs0/b vdd vss Xp0/a_48_30# Xp0/a_66_32# Xp0/a_12_34# tg_xor
XXp1 a1 b1 Xs1/b vdd vss Xp1/a_48_30# Xp1/a_66_32# Xp1/a_12_34# tg_xor
XXt3n a3 b3 Xt3n/y vdd vss Xt3n/a_18_22# ks_nor_u55
XXp2 a2 b2 Xs2/b vdd vss Xp2/a_48_30# Xp2/a_66_32# Xp2/a_12_34# tg_xor
XXp3 a3 b3 Xs3/b vdd vss Xp3/a_48_30# Xp3/a_66_32# Xp3/a_12_34# tg_xor
XXt2n a2 b2 Xt2n/y vdd vss Xt2n/a_18_22# ks_nor_u55
XXp3_l1 Xt3n/y Xt2n/y Xp3_l1/y vdd vss Xp3_l1/a_18_22# ks_nor_u55
XXg3n a3 b3 Xg3n/y vdd vss Xg3n/a_2_n38# ks_nand_u55
XXt1n a1 b1 Xt1n/y vdd vss Xt1n/a_18_22# ks_nor_u55
XXg2n a2 b2 Xg2n/y vdd vss Xg2n/a_2_n38# ks_nand_u55
XXg1n a1 b1 Xg1n/y vdd vss Xg1n/a_2_n38# ks_nand_u55
XXg2_phase Xg2_l1/y Xg2_l2n/d vdd vss ks_inv_u4
XXg1_l1 Xt1n/y Xs1/a Xg1n/y Xs2/a vdd vss Xg1_l1/a_38_22# Xg1_l1/a_18_n30# ks_oai_u45
XXg0n a0 b0 cin Xs1/a vdd vss Xg0n/a_70_24# Xg0n/a_22_24# Xg0n/a_38_n60# Xg0n/a_8_n60#
+ ks_seed_u9
XXg3_l2n Xp3_l1/y Xs2/a Xg3_l1/y Xcout/a vdd vss Xg3_l2n/a_24_n28# Xg3_l2n/p ks_aoi_u45
XXg2_l2n Xt2n/y Xt1n/y Xs1/a Xg2_l2n/d Xs3/a vdd vss Xg2_l2n/a_22_64# Xg2_l2n/a_38_64#
+ Xg2_l2n/a_22_12# ks_oai31_u45
XXg2_l1 Xt2n/y Xg1n/y Xg2n/y Xg2_l1/y vdd vss Xg2_l1/a_38_22# Xg2_l1/a_18_n30# ks_oai_u45
C0 Xp0/a_12_34# b0 0.00707f
C1 cout vdd 0.0057f
C2 Xg2_l1/y Xs1/b 0.00113f
C3 Xs2/a Xs2/a_12_34# 0.00735f
C4 b3 Xt3n/y 0.00406f
C6 Xt2n/y Xg2n/y 0.03007f
C8 Xg2_l2n/d Xs3/a 0.03943f
C10 Xg1n/y Xg2_l1/a_18_n30# 0.02194f
C11 a3 Xg3n/a_2_n38# 0.01242f
C13 vss b3 0.03822f
C14 Xs2/b Xs2/a_12_34# 0.02068f
C15 Xg2_l1/y Xg2n/y 0.05214f
C16 Xs0/b a0 0.03528f
C18 Xs2/b a2 0.05054f
C19 Xs1/a Xg2_l2n/a_38_64# 0.02868f
C20 Xs1/a a0 0.00911f
C24 b2 a2 0.04113f
C25 Xt1n/y vdd 0.09666f
C27 Xt2n/y Xs3/b 0.00219f
C29 a3 Xs3/b 0.05054f
C30 vss s2 0.00352f
C31 Xg1n/a_2_n38# Xs1/b 0.00215f
C34 Xt1n/y a1 0.05704f
C35 b1 Xs1/b 0.00273f
C37 Xs3/b Xs3/a 0.01116f
C38 a1 vdd 0.01681f
C39 Xt2n/y Xt3n/y 0.14736f
C40 Xp0/a_12_34# a0 0.02447f
C41 Xs2/a Xg3_l2n/p 0.01546f
C43 Xs2/a Xg2_l2n/a_22_12# 0.00529f
C44 Xg2n/y Xs3/b 0.02006f
C46 s0 vss 0.00352f
C47 Xg3n/a_2_n38# Xs3/b 0.00215f
C48 a3 Xt3n/y 0.05704f
C50 Xg3_l1/y Xg3_l2n/p 0.01258f
C51 Xt2n/y vss 0.07524f
C52 Xs2/b Xg2_l2n/a_22_12# 0.00342f
C53 vss a3 0.05201f
C54 vss Xs1/b 0.0089f
C55 Xp3_l1/y vdd 0.06964f
C56 Xg2_l2n/d vss 0.00873f
C58 Xg2n/y Xt3n/y 0.0039f
C61 b3 Xg3_l1/y 0.0311f
C62 Xg2_l1/y vss 0.02082f
C63 Xs3/a_66_32# Xs3/b 0.00798f
C65 Xs1/a Xt1n/y 0.15581f
C66 vss Xs3/a 0.00823f
C67 Xs1/a vdd 0.07069f
C68 Xp1/a_66_32# b1 0.00413f
C69 Xg2n/y vss 0.00676f
C71 Xg3n/y b3 0.04f
C74 Xcout/a vdd 0.01967f
C75 Xp1/a_48_30# a1 0.00429f
C78 Xt3n/y Xs3/b 0.10257f
C79 Xt2n/y Xg1n/y 0.11487f
C82 Xg1n/y Xs1/b 0.00379f
C83 Xs2/b Xg2n/a_2_n38# 0.00215f
C84 vss Xs3/b 0.01056f
C85 Xt2n/y Xs2/a 0.04872f
C87 Xg2_l1/y Xg1n/y 0.12662f
C88 cin vss 0.01073f
C89 Xs1/a Xs0/b 0.00191f
C90 Xp1/a_12_34# a1 0.02447f
C91 Xs2/a Xs1/b 0.14276f
C92 a2 vdd 0.01681f
C93 Xg2_l2n/d Xs2/a 0.01166f
C94 vss s3 0.00352f
C95 Xs2/b Xs2/a_66_32# 0.00798f
C96 vss b1 0.03822f
C97 Xg2n/y Xg1n/y 0.03558f
C98 Xt2n/y Xg3_l1/y 0.01838f
C99 a2 Xp2/a_48_30# 0.00429f
C100 s1 vdd 0.00366f
C101 Xp2/a_66_32# a2 0.00788f
C103 Xs0/a_12_34# Xs0/b 0.02068f
C104 Xg2_l1/y Xs2/a 0.10957f
C106 Xt2n/y Xs2/b 0.09499f
C107 Xs2/a Xs3/a 0.0399f
C108 vss Xt3n/y 0.0353f
C109 Xt2n/y b2 0.00406f
C110 Xg2n/y Xs2/a 0.0078f
C111 Xp0/a_48_30# b0 0.0029f
C112 Xg2_l2n/d Xs2/b 0.00284f
C113 Xg3n/y Xt2n/y 0.00985f
C114 Xg3n/y a3 0.06732f
C115 Xg2_l1/y Xs2/b 0.15669f
C116 Xs2/b Xs3/a 0.02569f
C117 Xg2n/y Xg3_l1/y 0.02518f
C118 Xg2n/y Xs2/b 0.0031f
C119 Xt1n/y Xg1_l1/a_38_22# 0.0071f
C122 Xg2n/y b2 0.04f
C123 Xs1/a Xs1/a_12_32# 0.00508f
C124 Xg3n/y Xg2n/y 0.02497f
C128 Xg1n/y b1 0.04f
C129 Xs2/a Xs3/b 0.004f
C131 cin b0 0.00134f
C132 Xg1n/y Xg1_l1/a_18_n30# 0.01571f
C133 b3 vdd 0.04836f
C134 Xs1/a Xg2_l2n/a_22_64# 0.00751f
C136 Xs2/a Xg1_l1/a_18_n30# 0.00424f
C137 Xt2n/y Xg2_l1/a_38_22# 0.00646f
C139 vss Xg1n/y 0.01361f
C140 Xg3n/y Xs3/b 0.01514f
C141 Xp0/a_48_30# a0 0.00429f
C143 Xg3_l1/y Xt3n/y 0.06199f
C144 vss b0 0.01073f
C145 vss Xs2/a 0.02701f
C146 Xs1/b Xs1/a_66_30# 0.00798f
C147 Xg3_l2n/p Xp3_l1/y 0.01239f
C148 Xp3/a_48_30# b3 0.0029f
C149 s2 vdd 0.00366f
C150 cin Xg0n/a_22_24# 0.00553f
C151 Xg3n/y Xt3n/y 0.06976f
C152 Xp3/a_12_34# b3 0.00707f
C153 vss Xs2/b 0.01093f
C154 Xs1/a Xg2_l2n/a_22_12# 0.00687f
C155 Xt2n/y Xt2n/a_18_22# 0.00675f
C156 vss b2 0.03822f
C157 Xg3n/y vss 0.00434f
C158 s0 vdd 0.00366f
C159 Xt2n/y Xt1n/y 0.23541f
C160 Xs0/b Xg0n/a_8_n60# 0.0047f
C161 cin a0 0.00232f
C162 Xt2n/y vdd 0.11802f
C164 Xt1n/y Xs1/b 0.08708f
C165 Xt1n/a_18_22# b1 0.00405f
C166 a3 vdd 0.01681f
C168 Xg2_l2n/d vdd 0.02717f
C169 Xg2_l1/y Xt1n/y 0.01299f
C170 Xs2/a Xg1n/y 0.09621f
C171 Xg2_l1/y vdd 0.01828f
C172 vdd Xs3/a 0.0083f
C173 Xg2n/y Xt1n/y 0.03972f
C174 b2 Xp2/a_12_34# 0.00707f
C175 Xg2n/y vdd 0.03445f
C176 a1 Xs1/b 0.05054f
C177 cin Xg0n/a_70_24# 0.00271f
C178 Xs2/b Xg1n/y 0.0067f
C179 vss a0 0.01892f
C180 Xp3/a_48_30# a3 0.00429f
C183 Xp3/a_12_34# a3 0.02447f
C184 Xs2/b Xs2/a 0.01863f
C185 Xt2n/y Xp3_l1/y 0.01846f
C186 Xg2n/y Xg3_l1/a_18_n30# 0.02201f
C187 vss cout 0.00351f
C188 Xp0/a_66_32# b0 0.00413f
C189 Xt2n/y Xs1/a 0.09208f
C191 Xg3n/y Xg3_l1/y 0.07945f
C193 Xs1/a Xs1/b 0.06115f
C194 Xg2_l2n/d Xs1/a 0.01417f
C195 cin vdd 0.02958f
C196 b2 Xs2/b 0.00273f
C198 Xp1/a_66_32# a1 0.00788f
C199 Xt1n/y b1 0.00406f
C200 Xg2_l1/y Xs1/a 0.02786f
C201 s3 vdd 0.00366f
C202 b1 vdd 0.04836f
C203 Xs1/a Xs3/a 0.1178f
C205 Xs1/a Xg2n/y 0.07841f
C206 Xp3_l1/a_18_22# Xp3_l1/y 0.00946f
C207 Xg1n/a_2_n38# a1 0.01242f
C208 b3 Xt3n/a_18_22# 0.00405f
C209 Xt3n/y vdd 0.05882f
C210 a2 Xg2n/a_2_n38# 0.01242f
C211 Xs3/b Xg3_l1/a_18_n30# 0.00309f
C212 Xcout/a Xs3/a 0.02222f
C213 a1 b1 0.04113f
C214 a0 b0 0.04254f
C215 vss Xt1n/y 0.02071f
C217 vss vdd 2.06741f
C220 Xt2n/y a2 0.05704f
C223 Xt2n/y Xg2_l2n/a_22_64# 0.01128f
C224 vss a1 0.05201f
C226 cin Xs1/a 0.01244f
C227 Xp0/a_66_32# a0 0.00788f
C228 Xp3_l1/y Xt3n/y 0.01404f
C229 Xp1/a_48_30# b1 0.0029f
C230 Xg2_l1/y Xg2_l1/a_18_n30# 0.00422f
C231 Xg2n/y a2 0.06732f
C232 Xs1/a b1 0.02015f
C234 Xs0/a_12_34# cin 0.00821f
C235 Xp3/a_66_32# b3 0.00413f
C236 Xg2n/y Xg2_l1/a_18_n30# 0.01571f
C237 Xcout/a Xs3/b 0.02122f
C238 Xs1/a Xg1_l1/a_18_n30# 0.04218f
C239 Xs3/a_12_34# Xs3/a 0.00569f
C240 vss Xp3_l1/y 0.00876f
C241 Xs0/b vss 0.00699f
C242 Xg1n/y Xt1n/y 0.02449f
C243 Xg1n/y vdd 0.03362f
C245 Xg3_l2n/a_24_n28# Xs3/b 0.00107f
C246 Xs1/a vss 0.0174f
C247 Xs2/a Xt1n/y 0.05623f
C248 Xt2n/y Xg2_l2n/a_22_12# 0.00687f
C249 Xp1/a_12_34# b1 0.00707f
C250 vdd b0 0.0226f
C251 Xs2/a vdd 0.01751f
C252 Xs0/a_66_32# Xs0/b 0.00798f
C253 b2 Xt2n/a_18_22# 0.00405f
C254 Xg1n/y a1 0.06732f
C255 Xg3_l1/a_38_22# Xt3n/y 0.0071f
C256 Xcout/a vss 0.0168f
C257 Xg3_l1/y vdd 0.04268f
C258 Xs2/b Xt1n/y 0.0027f
C261 a3 b3 0.04113f
C263 Xs3/a_12_34# Xs3/b 0.02068f
C264 b2 vdd 0.04836f
C265 Xg3n/y vdd 0.01597f
C266 b2 Xp2/a_48_30# 0.0029f
C267 b2 Xp2/a_66_32# 0.00413f
C269 Xp3/a_66_32# a3 0.00788f
C270 vss a2 0.05201f
C272 Xs0/b b0 0.00306f
C273 Xs1/a Xg1n/y 0.03346f
C274 vss s1 0.00352f
C275 Xg3n/y Xg3_l1/a_18_n30# 0.01571f
C277 Xg3_l1/y Xp3_l1/y 0.06033f
C279 Xs1/a Xs2/a 0.14134f
C280 Xt1n/a_18_22# Xt1n/y 0.00675f
C281 Xs0/b Xg0n/a_38_n60# 0.00214f
C283 vdd a0 0.01639f
C284 Xt3n/a_18_22# Xt3n/y 0.00675f
C285 b3 Xs3/b 0.00273f
C286 Xs1/a Xs2/b 0.00274f
C287 Xcout/a Xs2/a 0.0417f
C290 Xt1n/y Xg2_l1/a_38_22# 0.00253f
C291 a2 Xp2/a_12_34# 0.02447f
C293 Xs1/a b2 0.02014f
C295 Xcout/a Xg3_l1/y 0.00471f
C296 Xg2_l2n/d Xs1/b 0.00179f
C297 Xg2_l1/y Xt2n/y 0.06067f
.ends

.subckt simd_carry_gate clo mode chi vdd vss Xmask/y Xmode/y Xmask/a_2_n38#
XXmask clo Xmode/y Xmask/y vdd vss Xmask/a_2_n38# ks_nand_u55
XXdrive Xmask/y chi vdd vss ks_inv_u4
XXmode mode Xmode/y vdd vss ks_inv_u4
C0 Xmask/y Xmode/y 0.03955f
C1 Xmode/y Xmask/a_2_n38# 0.00127f
C2 clo vdd 0.00468f
C3 mode vdd 0.01189f
C4 clo Xmode/y 0.03156f
C6 vss Xmask/y 0.01203f
C8 chi vdd 0.00371f
C9 Xmode/y vdd 0.01066f
C10 vss clo 0.02072f
C11 vss mode 0.00515f
C14 clo Xmask/y 0.06364f
C15 clo Xmask/a_2_n38# 0.01132f
C16 vss Xmode/y 0.02974f
C17 Xmask/y vdd 0.02624f
C18 clo mode 0.00104f
C19 chi Xmask/y 0.00778f
.ends

.subckt simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode s0 s1 s2 s3
+ s4 s5 s6 s7 clo cout Xgate/chi Xgate/Xmask/y Xgate/Xmode/y vss vdd
XXcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
XXcla1 a4 a5 a6 a7 b4 b5 b6 b7 Xgate/chi s4 s5 s6 s7 cout vdd vss ks4
XXgate clo mode Xgate/chi vdd vss Xgate/Xmask/y Xgate/Xmode/y Xgate/Xmask/a_2_n38#
+ simd_carry_gate
C0 Xgate/Xmask/a_2_n38# clo 0.00117f
C1 vdd clo 0.01775f
C2 Xgate/chi b4 0.01039f
C3 vdd Xgate/chi 0.04445f
C4 a4 Xgate/chi 0.01039f
C5 vss vdd 0.12791f
C7 vss clo 0.01521f
C8 vss Xgate/chi 0.01384f
C9 clo Xgate/Xmode/y 0.00354f
C10 clo Xgate/Xmask/y 0.00174f
C11 vdd mode 0.00343f
C12 Xgate/chi Xgate/Xmode/y 0.00395f
C13 Xgate/chi Xgate/Xmask/y 0.05339f
C15 Xgate/chi mode 0.00814f
C16 vss mode 0.00343f
.ends

.subckt simd8_registered a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode
+ clk s0 s1 s2 s3 s4 s5 s6 s7 clo cout vdd vss
XUin_b7 b7 clk Uin_b7/q vdd vss Uin_b7/a_26_34# Uin_b7/a_152_30# Uin_b7/a_134_30#
+ Uin_b7/a_58_30# Uin_b7/a_74_30# Uin_b7/a_90_28# dff_launch_n28
XUin_a6 a6 clk Uin_a6/q vdd vss Uin_a6/a_26_34# Uin_a6/a_152_30# Uin_a6/a_134_30#
+ Uin_a6/a_58_30# Uin_a6/a_74_30# Uin_a6/a_90_28# dff_launch_n28
XUin_a7 a7 clk Uin_a7/q vdd vss Uin_a7/a_26_34# Uin_a7/a_152_30# Uin_a7/a_134_30#
+ Uin_a7/a_58_30# Uin_a7/a_74_30# Uin_a7/a_90_28# dff_launch_n28
XUout_cout Ucore/cout clk cout vdd vss Uout_cout/a_26_34# Uout_cout/a_134_30# Uout_cout/a_58_30#
+ Uout_cout/a_90_28# dff_capture_n20
XUin_cin cin clk Uin_cin/q vdd vss Uin_cin/a_26_34# Uin_cin/a_152_30# Uin_cin/a_134_30#
+ Uin_cin/a_58_30# Uin_cin/a_74_30# Uin_cin/a_90_28# dff_launch_n28
XUout_s1 Ucore/s1 clk s1 vdd vss Uout_s1/a_26_34# Uout_s1/a_134_30# Uout_s1/a_58_30#
+ Uout_s1/a_90_28# dff_capture_n20
XUout_s0 Ucore/s0 clk s0 vdd vss Uout_s0/a_26_34# Uout_s0/a_134_30# Uout_s0/a_58_30#
+ Uout_s0/a_90_28# dff_capture_n20
XUout_s2 Ucore/s2 clk s2 vdd vss Uout_s2/a_26_34# Uout_s2/a_134_30# Uout_s2/a_58_30#
+ Uout_s2/a_90_28# dff_capture_n20
XUout_s3 Ucore/s3 clk s3 vdd vss Uout_s3/a_26_34# Uout_s3/a_134_30# Uout_s3/a_58_30#
+ Uout_s3/a_90_28# dff_capture_n20
XUout_s4 Ucore/s4 clk s4 vdd vss Uout_s4/a_26_34# Uout_s4/a_134_30# Uout_s4/a_58_30#
+ Uout_s4/a_90_28# dff_capture_n20
XUcore Uin_a0/q Uin_a1/q Uin_a2/q Uin_a3/q Uin_a4/q Uin_a5/q Uin_a6/q Uin_a7/q Uin_b0/q
+ Uin_b1/q Uin_b2/q Uin_b3/q Uin_b4/q Uin_b5/q Uin_b6/q Uin_b7/q Uin_cin/q Uin_mode/q
+ Ucore/s0 Ucore/s1 Ucore/s2 Ucore/s3 Ucore/s4 Ucore/s5 Ucore/s6 Ucore/s7 Ucore/clo
+ Ucore/cout Ucore/Xgate/chi Ucore/Xgate/Xmask/y Ucore/Xgate/Xmode/y vss vdd simd8
XUout_s5 Ucore/s5 clk s5 vdd vss Uout_s5/a_26_34# Uout_s5/a_134_30# Uout_s5/a_58_30#
+ Uout_s5/a_90_28# dff_capture_n20
XUout_s6 Ucore/s6 clk s6 vdd vss Uout_s6/a_26_34# Uout_s6/a_134_30# Uout_s6/a_58_30#
+ Uout_s6/a_90_28# dff_capture_n20
XUin_b0 b0 clk Uin_b0/q vdd vss Uin_b0/a_26_34# Uin_b0/a_152_30# Uin_b0/a_134_30#
+ Uin_b0/a_58_30# Uin_b0/a_74_30# Uin_b0/a_90_28# dff_launch_n28
XUout_s7 Ucore/s7 clk s7 vdd vss Uout_s7/a_26_34# Uout_s7/a_134_30# Uout_s7/a_58_30#
+ Uout_s7/a_90_28# dff_capture_n20
XUin_b1 b1 clk Uin_b1/q vdd vss Uin_b1/a_26_34# Uin_b1/a_152_30# Uin_b1/a_134_30#
+ Uin_b1/a_58_30# Uin_b1/a_74_30# Uin_b1/a_90_28# dff_launch_n28
XUin_a0 a0 clk Uin_a0/q vdd vss Uin_a0/a_26_34# Uin_a0/a_152_30# Uin_a0/a_134_30#
+ Uin_a0/a_58_30# Uin_a0/a_74_30# Uin_a0/a_90_28# dff_launch_n28
XUin_b2 b2 clk Uin_b2/q vdd vss Uin_b2/a_26_34# Uin_b2/a_152_30# Uin_b2/a_134_30#
+ Uin_b2/a_58_30# Uin_b2/a_74_30# Uin_b2/a_90_28# dff_launch_n28
XUin_b3 b3 clk Uin_b3/q vdd vss Uin_b3/a_26_34# Uin_b3/a_152_30# Uin_b3/a_134_30#
+ Uin_b3/a_58_30# Uin_b3/a_74_30# Uin_b3/a_90_28# dff_launch_n28
XUin_a1 a1 clk Uin_a1/q vdd vss Uin_a1/a_26_34# Uin_a1/a_152_30# Uin_a1/a_134_30#
+ Uin_a1/a_58_30# Uin_a1/a_74_30# Uin_a1/a_90_28# dff_launch_n28
XUin_a2 a2 clk Uin_a2/q vdd vss Uin_a2/a_26_34# Uin_a2/a_152_30# Uin_a2/a_134_30#
+ Uin_a2/a_58_30# Uin_a2/a_74_30# Uin_a2/a_90_28# dff_launch_n28
XUin_b4 b4 clk Uin_b4/q vdd vss Uin_b4/a_26_34# Uin_b4/a_152_30# Uin_b4/a_134_30#
+ Uin_b4/a_58_30# Uin_b4/a_74_30# Uin_b4/a_90_28# dff_launch_n28
XUin_a3 a3 clk Uin_a3/q vdd vss Uin_a3/a_26_34# Uin_a3/a_152_30# Uin_a3/a_134_30#
+ Uin_a3/a_58_30# Uin_a3/a_74_30# Uin_a3/a_90_28# dff_launch_n28
XUin_b5 b5 clk Uin_b5/q vdd vss Uin_b5/a_26_34# Uin_b5/a_152_30# Uin_b5/a_134_30#
+ Uin_b5/a_58_30# Uin_b5/a_74_30# Uin_b5/a_90_28# dff_launch_n28
XUin_a4 a4 clk Uin_a4/q vdd vss Uin_a4/a_26_34# Uin_a4/a_152_30# Uin_a4/a_134_30#
+ Uin_a4/a_58_30# Uin_a4/a_74_30# Uin_a4/a_90_28# dff_launch_n28
XUout_clo Ucore/clo clk clo vdd vss Uout_clo/a_26_34# Uout_clo/a_134_30# Uout_clo/a_58_30#
+ Uout_clo/a_90_28# dff_capture_n20
XUin_b6 b6 clk Uin_b6/q vdd vss Uin_b6/a_26_34# Uin_b6/a_152_30# Uin_b6/a_134_30#
+ Uin_b6/a_58_30# Uin_b6/a_74_30# Uin_b6/a_90_28# dff_launch_n28
XUin_a5 a5 clk Uin_a5/q vdd vss Uin_a5/a_26_34# Uin_a5/a_152_30# Uin_a5/a_134_30#
+ Uin_a5/a_58_30# Uin_a5/a_74_30# Uin_a5/a_90_28# dff_launch_n28
XUin_mode mode clk Uin_mode/q vdd vss Uin_mode/a_26_34# Uin_mode/a_152_30# Uin_mode/a_134_30#
+ Uin_mode/a_58_30# Uin_mode/a_74_30# Uin_mode/a_90_28# dff_launch_n28
C1 Ucore/s7 clk 0.00123f
C2 vss s2 0.00352f
C3 Ucore/s6 Uout_s6/a_26_34# 0.03003f
C4 Ucore/clo Uout_clo/a_58_30# 0.0033f
C5 mode vdd 0.0041f
C6 Uin_b6/a_134_30# Uin_b6/q 0.00817f
C7 b0 vdd 0.02842f
C8 s5 vdd 0.0319f
C9 vss a3 0.00476f
C10 Uin_a1/a_58_30# clk 0.00284f
C11 Uin_a0/a_134_30# Uin_a0/q 0.00817f
C12 b2 Uin_a3/q 0.00211f
C13 clk Uin_a3/a_90_28# 0.01106f
C14 clk Ucore/s5 0.00123f
C15 Uin_b6/a_90_28# Uin_a7/q 0.00216f
C16 vss s3 0.00352f
C17 clk Uin_a5/a_90_28# 0.01106f
C18 clk Uout_s6/a_58_30# 0.00284f
C20 Uin_a7/a_58_30# a7 0.00269f
C21 Uin_a2/q Uin_b1/a_152_30# 0.0024f
C22 b5 Uin_b5/a_26_34# 0.03003f
C23 Uout_s3/a_58_30# clk 0.00284f
C24 Uin_a5/q vss 0.00294f
C25 Uin_a5/q Uin_a5/a_134_30# 0.00817f
C27 vss a1 0.00476f
C29 clk Uout_s6/a_26_34# 0.005f
C30 clk Uin_a3/q 0.01524f
C31 Uin_a3/a_58_30# a3 0.00269f
C32 mode Uin_mode/a_26_34# 0.03003f
C33 Ucore/s5 Uout_s5/a_58_30# 0.00269f
C34 b2 Uin_a2/a_134_30# 0.00247f
C36 Uin_b5/a_90_28# Uin_a6/q 0.00212f
C37 Uin_a7/a_134_30# Uin_a7/q 0.00817f
C38 Ucore/s0 Uout_s0/a_26_34# 0.03084f
C39 clk cin 0.00123f
C40 clk Ucore/s4 0.00135f
C42 Ucore/clo Uout_clo/a_26_34# 0.03084f
C43 clk Uout_s2/a_90_28# 0.01106f
C45 b7 Uin_a7/q 0.00505f
C46 b5 vdd 0.01132f
C47 clk Uin_mode/q 0.01115f
C48 Ucore/s7 Uout_s7/a_26_34# 0.03003f
C54 s6 vdd 0.0319f
C55 Uin_a5/q Uin_a6/q 0.00198f
C56 Uin_b4/a_74_30# Uin_a4/q 0.00251f
C58 clo vdd 0.0319f
C59 b0 Uin_a0/a_26_34# 0.00782f
C60 clk Uin_b7/a_90_28# 0.01035f
C61 clk Uin_a7/a_26_34# 0.00476f
C62 vss b1 0.02327f
C63 vss a7 0.00476f
C64 a2 vdd 0.0041f
C65 Uin_b0/a_26_34# b0 0.03003f
C67 Uin_a3/a_26_34# b3 0.00618f
C68 Ucore/s0 Uout_s0/a_58_30# 0.0033f
C69 Ucore/Xgate/Xmask/y clk 0.00494f
C71 clk Uin_a0/q 0.00572f
C72 b7 vdd 0.01132f
C76 s6 Uout_s6/a_134_30# 0.00817f
C78 Uin_a3/q Uin_a2/q 0.00275f
C79 clk Uin_a4/a_90_28# 0.01106f
C81 Uin_b4/q vdd 0.0284f
C82 vss a6 0.00476f
C83 vss Uin_a4/q 0.01104f
C85 clk Uout_s2/a_58_30# 0.00284f
C87 mode Uin_mode/a_58_30# 0.00269f
C88 Ucore/s2 Uout_s2/a_58_30# 0.00269f
C89 vss Uin_a6/q 0.00303f
C91 b4 Uin_mode/q 0.01969f
C92 clk Uout_s7/a_58_30# 0.00284f
C93 clk Ucore/cout 0.00135f
C95 b2 Uin_a2/a_26_34# 0.00618f
C97 Uin_b3/a_26_34# b3 0.03003f
C98 Uin_a0/q Uin_b0/a_58_30# 0.00232f
C99 Uin_a2/q Uin_a2/a_134_30# 0.00817f
C100 Uin_a3/q vdd 0.04526f
C102 s0 Uout_s0/a_134_30# 0.00817f
C103 clk Uout_s1/a_58_30# 0.00284f
C105 clk Uin_b1/a_90_28# 0.01106f
C107 b6 Uin_a6/a_90_28# 0.00141f
C108 vdd cin 0.0041f
C109 Uin_b5/a_90_28# clk 0.01106f
C111 clk a3 0.00123f
C115 b6 Uin_b6/a_58_30# 0.00269f
C116 clk Uin_a2/a_26_34# 0.005f
C117 vdd Uin_mode/q 0.03134f
C118 Uin_b2/a_58_30# Uin_a3/q 0.00133f
C119 clk Uout_clo/a_90_28# 0.01106f
C120 clk Uin_a7/a_58_30# 0.00256f
C121 Uin_a4/a_90_28# b4 0.00212f
C124 clk Uin_cin/a_90_28# 0.01106f
C125 Ucore/s4 Uout_s4/a_58_30# 0.0033f
C126 Uout_cout/a_58_30# Ucore/cout 0.0033f
C127 clk Uin_b3/a_58_30# 0.00284f
C129 clk Uout_s4/a_90_28# 0.01106f
C130 Uin_a5/q clk 0.01102f
C131 clk Uin_a6/a_90_28# 0.01106f
C132 b7 Uin_a7/a_90_28# 0.00141f
C133 clk Ucore/s3 0.00123f
C134 clk a1 0.00123f
C135 Uin_a3/a_90_28# b3 0.00141f
C139 Uin_a3/q Uin_b2/a_152_30# 0.00129f
C140 Uin_b6/a_58_30# clk 0.00284f
C141 b6 vss 0.02326f
C142 a0 Uin_a0/a_58_30# 0.00269f
C144 vss b2 0.02326f
C145 Uin_a0/q vdd 0.0284f
C146 clk Uout_s5/a_26_34# 0.005f
C147 clk Ucore/s1 0.00123f
C149 Uin_a4/a_134_30# Uin_a4/q 0.00817f
C150 Uin_a3/q b3 0.00505f
C151 b6 Uin_b6/a_26_34# 0.03003f
C152 Uin_b4/a_26_34# Uin_a4/q 0.00912f
C154 vss a0 0.00476f
C155 Uin_b1/a_90_28# Uin_a2/q 0.00212f
C156 b2 Uin_b2/a_26_34# 0.03003f
C158 Uin_b6/a_134_30# Uin_a7/q 0.00281f
C159 clk vss 0.07444f
C161 clk b1 0.01768f
C162 vss a4 0.00476f
C163 clk a7 0.00123f
C165 Uin_b2/a_134_30# Uin_b2/q 0.00817f
C166 clk Uin_cin/a_58_30# 0.00284f
C168 vss Uin_a1/q 0.00294f
C169 Uin_a1/q b1 0.00505f
C172 clk Uin_a5/a_26_34# 0.005f
C173 b6 Uin_a6/q 0.00505f
C174 Uin_b4/q Uin_b4/a_134_30# 0.00817f
C175 Uin_b6/a_26_34# clk 0.005f
C177 clk Uin_b2/a_26_34# 0.005f
C178 Uin_a0/q Uin_b0/q 0.00439f
C179 Uin_mode/a_134_30# Uin_mode/q 0.00817f
C180 Ucore/s4 Uout_s4/a_26_34# 0.03084f
C181 s2 vdd 0.0319f
C183 Uin_a6/a_134_30# Uin_a6/q 0.00817f
C184 clk Uin_a3/a_58_30# 0.00284f
C185 Uin_b5/a_134_30# Uin_a6/q 0.00332f
C186 Uin_b6/a_58_30# Uin_a7/q 0.00133f
C187 clk Uin_a5/a_58_30# 0.00284f
C188 Uout_cout/a_26_34# Ucore/cout 0.03084f
C189 a3 vdd 0.0041f
C190 clk Uin_b2/a_90_28# 0.01106f
C191 clk Uin_a4/q 0.01655f
C192 b5 Uin_a5/a_90_28# 0.00141f
C193 clk a6 0.00123f
C194 Uin_a0/q Uin_b0/a_74_30# 0.00251f
C195 s3 vdd 0.0319f
C196 clk Uin_a6/q 0.016f
C197 b7 Uin_a7/a_134_30# 0.00247f
C199 b7 Uin_b7/a_26_34# 0.03003f
C200 Uin_a1/a_26_34# a1 0.03003f
C202 b7 Uin_b7/a_58_30# 0.00269f
C204 Uin_b6/q Uin_a7/q 0.01078f
C205 Uin_a4/q Uin_b4/a_152_30# 0.00181f
C206 Uin_a0/q Uin_b0/a_26_34# 0.00912f
C207 Uin_a0/q Uin_b0/a_152_30# 0.00181f
C208 clk Uout_s3/a_90_28# 0.01106f
C209 Uin_b4/a_90_28# Uin_a4/q 0.00206f
C210 Uin_a5/q vdd 0.0284f
C211 vss b4 0.01526f
C212 Uin_b1/a_26_34# b1 0.03003f
C215 vdd a1 0.0041f
C216 vss Uin_a7/q 0.00294f
C217 Uin_a1/a_90_28# b1 0.00141f
C218 Uin_b5/a_58_30# Uin_a6/q 0.00184f
C219 Uin_a0/q b0 0.00649f
C221 vss Uin_a2/q 0.00303f
C222 b1 Uin_a2/q 0.00163f
C223 s4 Uout_s4/a_134_30# 0.00817f
C224 a6 Uin_a6/a_26_34# 0.03003f
C225 vss cout 0.00352f
C226 Uin_b3/a_90_28# clk 0.01106f
C227 Ucore/Xgate/chi clk 0.11091f
C228 Ucore/s1 Uout_s1/a_26_34# 0.03003f
C229 Uin_b6/a_26_34# Uin_a7/q 0.02426f
C230 Uin_a0/a_74_30# b0 0.0024f
C231 Uin_a2/a_58_30# clk 0.00284f
C235 Uin_a1/a_26_34# b1 0.00618f
C236 vss s1 0.00352f
C237 Uin_b6/q vdd 0.02846f
C239 Uin_a4/q b4 0.00649f
C240 clk Uin_b4/a_26_34# 0.005f
C241 Ucore/s3 Uout_s3/a_26_34# 0.03003f
C242 s3 Uout_s3/a_134_30# 0.00817f
C243 Uin_a7/q Uin_a6/q 0.00275f
C244 vss vdd 3.10178f
C245 b1 vdd 0.01132f
C246 clk Uin_a4/a_26_34# 0.005f
C248 Uin_cin/a_26_34# cin 0.03003f
C249 Uin_a4/a_26_34# a4 0.03003f
C250 b6 Uin_a6/a_134_30# 0.00247f
C251 a7 vdd 0.0041f
C252 Uout_s5/a_134_30# s5 0.00817f
C253 clk Ucore/s6 0.00123f
C254 Uin_b5/a_26_34# Uin_a6/q 0.00766f
C256 b6 clk 0.01768f
C258 clk b2 0.01768f
C259 Uin_b0/a_134_30# Uin_b0/q 0.00817f
C260 vss s0 0.00352f
C261 clk Uin_mode/a_90_28# 0.01106f
C263 Uin_b3/a_58_30# b3 0.00269f
C264 clk Uin_cin/q 0.00358f
C265 Uin_a6/a_58_30# a6 0.00269f
C266 clk Uin_a4/a_58_30# 0.00284f
C267 Uin_a4/a_58_30# a4 0.00269f
C269 clk a0 0.00123f
C271 b7 Uin_a7/a_26_34# 0.00618f
C272 Uin_a2/q Uin_b1/a_74_30# 0.0024f
C273 Uin_b6/a_152_30# Uin_a7/q 0.00129f
C274 s7 vss 0.00352f
C275 Uin_a4/q vdd 0.0284f
C276 a6 vdd 0.0041f
C277 a3 Uin_a3/a_26_34# 0.03003f
C278 Uin_a6/q vdd 0.04862f
C280 clk a4 0.00123f
C282 clk Ucore/s2 0.00123f
C284 clk Uin_a1/q 0.01102f
C285 Uin_b2/a_74_30# Uin_a3/q 0.00125f
C287 Uin_a4/a_134_30# b4 0.00332f
C288 b6 Uin_a6/a_26_34# 0.00618f
C289 vss a5 0.00476f
C291 Uin_b4/a_26_34# b4 0.03003f
C293 Uin_b2/q vdd 0.02846f
C294 Uin_a4/a_26_34# b4 0.00766f
C295 vss s4 0.00352f
C296 clk Uin_b4/a_90_28# 0.01106f
C297 Uin_a4/a_152_30# b4 0.0024f
C298 a5 Uin_a5/a_26_34# 0.03003f
C299 Uin_a3/a_134_30# b3 0.00247f
C300 Uin_b5/a_58_30# clk 0.00284f
C301 Uin_b5/a_152_30# Uin_a6/q 0.0024f
C302 Uin_b3/q vdd 0.02846f
C303 vss b3 0.02327f
C305 b0 Uin_a0/a_58_30# 0.00204f
C306 clk Uout_s5/a_58_30# 0.00284f
C308 b6 Uin_a7/q 0.00211f
C309 clk Uout_s2/a_26_34# 0.005f
C311 Ucore/s2 Uout_s2/a_26_34# 0.03003f
C312 Uin_b7/q vdd 0.02846f
C313 clk Uin_a6/a_26_34# 0.005f
C314 Ucore/s7 Uout_s7/a_58_30# 0.00269f
C315 s7 Uout_s7/a_134_30# 0.00817f
C316 clk Uout_clo/a_58_30# 0.00284f
C317 Uin_a4/a_58_30# b4 0.00184f
C318 mode vss 0.00476f
C319 Uin_a5/a_58_30# a5 0.00269f
C322 b2 Uin_a2/q 0.00505f
C323 vss s5 0.00352f
C324 vss b0 0.01526f
C325 clk Uout_cout/a_58_30# 0.00256f
C326 Uin_b4/a_58_30# Uin_a4/q 0.00211f
C327 Uin_a5/q b5 0.00505f
C329 Uin_b1/a_58_30# b1 0.00269f
C331 Uin_b3/a_134_30# Uin_b3/q 0.00817f
C332 Uin_b1/a_26_34# clk 0.005f
C334 clk b4 0.01714f
C335 clk Uin_a1/a_90_28# 0.01106f
C336 a4 b4 0.00163f
C337 clk Uin_a7/q 0.01524f
C338 a2 Uin_a2/a_26_34# 0.03003f
C341 clk Uout_s7/a_26_34# 0.005f
C342 Uin_a6/q Uin_b5/q 0.00533f
C343 Uin_b5/a_26_34# clk 0.005f
C344 clk Uin_a2/q 0.016f
C345 b6 vdd 0.01132f
C346 b2 vdd 0.01132f
C347 Uin_a1/q Uin_a2/q 0.00198f
C349 Uin_cin/q vdd 0.0284f
C350 Ucore/Xgate/Xmode/y clk 0.00137f
C352 Uin_a1/a_26_34# clk 0.005f
C354 clk Uin_a6/a_58_30# 0.00284f
C357 clk Uout_clo/a_26_34# 0.005f
C358 a0 vdd 0.0041f
C359 Uin_b6/a_74_30# Uin_a7/q 0.00125f
C360 clk Uout_s1/a_26_34# 0.005f
C361 b5 vss 0.02327f
C362 b5 Uin_a5/a_134_30# 0.00247f
C363 b2 Uin_b2/a_58_30# 0.00269f
C364 clk vdd 0.13566f
C366 Uin_a2/a_90_28# b2 0.00141f
C367 a4 vdd 0.0041f
C369 Uin_a0/a_134_30# b0 0.00332f
C370 Uout_s1/a_134_30# s1 0.00817f
C371 Uin_a1/q vdd 0.0284f
C372 b5 Uin_a5/a_26_34# 0.00618f
C373 vss s6 0.00352f
C374 clk Uout_s6/a_90_28# 0.01106f
C375 Uin_a1/a_58_30# a1 0.00269f
C376 clo vss 0.00352f
C377 Uin_a0/q Uin_b0/a_90_28# 0.0032f
C378 Uin_b4/a_134_30# Uin_a4/q 0.0045f
C379 clk Uout_s4/a_58_30# 0.00284f
C380 Uin_a1/a_134_30# b1 0.00247f
C381 vss a2 0.00476f
C382 Uin_b5/a_74_30# Uin_a6/q 0.0024f
C384 Uout_s3/a_58_30# Ucore/s3 0.00269f
C385 clk Uin_b2/a_58_30# 0.00284f
C386 Uin_b1/a_26_34# Uin_a2/q 0.00766f
C387 clk Uout_cout/a_26_34# 0.00476f
C388 Ucore/s5 Uout_s5/a_26_34# 0.03003f
C390 Uin_a2/a_90_28# clk 0.01106f
C392 vss b7 0.02327f
C394 b5 Uin_a6/q 0.00163f
C398 clk Uin_mode/a_26_34# 0.005f
C399 clk Uout_s3/a_26_34# 0.005f
C400 b0 Uin_a0/a_152_30# 0.0024f
C403 Uout_cout/a_134_30# cout 0.00817f
C404 clk Ucore/s0 0.00135f
C405 clk a5 0.00123f
C406 a0 Uin_a0/a_26_34# 0.03003f
C407 Uin_b1/a_134_30# Uin_a2/q 0.00332f
C409 clk Uin_b4/a_58_30# 0.00284f
C410 b4 vdd 0.02842f
C412 clk Uout_cout/a_90_28# 0.01035f
C414 Uin_a7/q vdd 0.04526f
C415 s2 Uout_s2/a_134_30# 0.00817f
C416 Uin_b5/a_134_30# Uin_b5/q 0.00817f
C419 clk b3 0.01768f
C420 Uin_a2/q vdd 0.04862f
C421 Uin_a3/q Uin_a3/a_134_30# 0.00817f
C422 cout vdd 0.0319f
C424 vss Uin_a3/q 0.00294f
C425 b0 a0 0.00163f
C427 clk Uin_a7/a_90_28# 0.01035f
C429 Uin_b4/q Uin_a4/q 0.00439f
C430 mode clk 0.00123f
C431 vss cin 0.00476f
C433 Uin_a0/a_90_28# b0 0.00331f
C434 Uin_b7/a_134_30# Uin_b7/q 0.00817f
C435 Uin_cin/a_58_30# cin 0.00269f
C436 clk b0 0.00611f
C437 vdd s1 0.0319f
C439 clk Uout_s4/a_26_34# 0.005f
C440 clk Uout_s7/a_90_28# 0.01106f
C441 Uin_b2/a_26_34# Uin_a3/q 0.02426f
C442 clk Uin_b1/a_58_30# 0.00284f
C443 clk Uout_s5/a_90_28# 0.01106f
C444 Uin_a2/a_58_30# a2 0.00269f
C445 vss Uin_mode/q 0.00294f
C446 clk Uin_a3/a_26_34# 0.005f
C447 Uin_a0/q Uin_b0/a_134_30# 0.0045f
C448 Uin_b2/a_90_28# Uin_a3/q 0.00216f
C449 clk Uin_mode/a_58_30# 0.00284f
C450 Uin_b4/a_58_30# b4 0.00269f
C451 Uin_a2/q Uin_b1/q 0.00533f
C452 a7 Uin_a7/a_26_34# 0.03003f
C454 s0 vdd 0.0319f
C457 Uin_b0/a_58_30# b0 0.00269f
C458 vss Uin_a0/q 0.01104f
C459 Uin_b1/a_134_30# Uin_b1/q 0.00817f
C460 Uin_a4/q Uin_mode/q 0.00433f
C461 Uin_b6/a_90_28# clk 0.01106f
C462 Uin_a3/q Uin_b2/q 0.01078f
C463 s7 vdd 0.0319f
C465 b5 clk 0.01768f
C466 Uin_a4/a_74_30# b4 0.0024f
C467 Ucore/clo clk 0.00137f
C468 vdd Uin_b0/q 0.0284f
C469 Uin_b1/q vdd 0.0284f
C470 clk Uin_b3/a_26_34# 0.005f
C472 Uin_cin/q Uin_cin/a_134_30# 0.00817f
C473 a5 vdd 0.0041f
C475 clk Uout_s1/a_90_28# 0.01106f
C477 Ucore/s1 Uout_s1/a_58_30# 0.00269f
C478 clo Uout_clo/a_134_30# 0.00817f
C479 b5 Uin_b5/a_58_30# 0.00269f
C480 Ucore/s6 Uout_s6/a_58_30# 0.00269f
C482 s4 vdd 0.0319f
C483 Uin_a3/q Uin_b2/a_134_30# 0.00281f
C485 clk a2 0.00123f
C487 Uin_b1/a_58_30# Uin_a2/q 0.00184f
C488 Uin_a1/a_134_30# Uin_a1/q 0.00817f
C489 vdd b3 0.01132f
C490 clk Uin_b7/a_26_34# 0.00476f
C491 vdd Uin_b5/q 0.0284f
C493 clk Uin_b7/a_58_30# 0.00256f
C494 clk b7 0.01768f
C495 clk Uin_cin/a_26_34# 0.005f
.ends
