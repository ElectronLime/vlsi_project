* NGSPICE file created from simd8_direct_registered.ext - technology: scmos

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
C0 q vss 0.11857f
C1 a_26_34# a_74_30# 0.02708f
C2 a_58_30# a_26_34# 0.03422f
C3 a_134_30# q 0.1483f
C4 vdd a_134_30# 0.15611f
C5 clk q 0.00486f
C6 clk vdd 0.2225f
C7 d a_26_34# 0.22181f
C8 a_152_30# vss 0.03309f
C9 vdd q 0.31538f
C10 a_26_34# vss 0.04866f
C11 a_90_28# a_74_30# 0.03491f
C12 a_58_30# a_90_28# 0.0959f
C13 a_152_30# a_134_30# 0.24904f
C14 a_134_30# a_26_34# 0.04274f
C15 clk a_152_30# 0.01938f
C16 clk a_26_34# 0.28592f
C17 a_58_30# a_74_30# 0.24912f
C18 a_90_28# vss 0.02505f
C19 d a_58_30# 0.23262f
C20 a_152_30# q 0.02837f
C21 a_26_34# q 0.00654f
C22 a_152_30# vdd 0.07464f
C23 vdd a_26_34# 0.1778f
C24 a_134_30# a_90_28# 0.18627f
C25 vss a_74_30# 0.02373f
C26 clk a_90_28# 0.00967f
C27 a_58_30# vss 0.00952f
C28 clk a_74_30# 0.01824f
C29 clk a_58_30# 0.02086f
C30 vdd a_90_28# 0.09877f
C31 a_152_30# a_26_34# 0.02581f
C32 clk d 0.01291f
C33 vdd a_74_30# 0.05607f
C34 vdd a_58_30# 0.03024f
C35 a_134_30# vss 0.03468f
C36 clk vss 0.01928f
C37 d vdd 0.00842f
C38 a_26_34# a_90_28# 0.01703f
C39 clk a_134_30# 0.00543f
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
C0 vss q 0.08504f
C1 a_26_34# a_74_30# 0.02708f
C2 a_58_30# a_26_34# 0.03422f
C3 vss a_134_30# 0.03597f
C4 vdd d 0.00842f
C5 clk a_152_30# 0.01938f
C6 clk a_26_34# 0.28592f
C7 a_152_30# q 0.02837f
C8 a_26_34# q 0.00654f
C9 a_90_28# a_74_30# 0.03491f
C10 a_58_30# a_90_28# 0.0959f
C11 a_152_30# a_134_30# 0.24904f
C12 a_134_30# a_26_34# 0.04274f
C13 clk a_90_28# 0.00967f
C14 vdd a_152_30# 0.07464f
C15 vdd a_26_34# 0.1778f
C16 a_58_30# a_74_30# 0.24912f
C17 clk a_74_30# 0.01824f
C18 clk a_58_30# 0.02086f
C19 a_26_34# d 0.22181f
C20 a_152_30# vss 0.03309f
C21 vss a_26_34# 0.04866f
C22 a_134_30# a_90_28# 0.18627f
C23 vdd a_90_28# 0.09877f
C24 clk q 0.00486f
C25 vdd a_74_30# 0.05607f
C26 vdd a_58_30# 0.03024f
C27 vss a_90_28# 0.02505f
C28 clk a_134_30# 0.00543f
C29 a_152_30# a_26_34# 0.02581f
C30 vdd clk 0.2225f
C31 vss a_74_30# 0.02373f
C32 a_58_30# d 0.23262f
C33 vss a_58_30# 0.00952f
C34 a_134_30# q 0.14474f
C35 clk d 0.01291f
C36 vdd q 0.24798f
C37 clk vss 0.01928f
C38 a_26_34# a_90_28# 0.01703f
C39 vdd a_134_30# 0.18997f
.ends

.subckt ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C0 vdd y 0.04961f
C1 a vdd 0.0441f
C2 vss y 0.02066f
C3 a vss 0.01734f
C4 a y 0.03137f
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
C0 gh vdd 0.05351f
C2 gh a_18_n30# 0.02405f
C4 gl vdd 0.02627f
C5 a_18_n30# gl 0.02801f
C6 vss gl 0.00178f
C7 y gh 0.0044f
C8 y a_38_22# 0.00518f
C10 vss a_18_n30# 0.10518f
C11 ph gl 0.06783f
C12 y gl 0.0012f
C13 ph vdd 0.02438f
C14 ph a_18_n30# 0.02781f
C15 y vdd 0.12156f
C16 y a_18_n30# 0.04649f
C17 vss ph 0.00178f
C18 gh gl 0.03518f
C20 y ph 0.00975f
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
C0 b a_66_32# 0.24808f
C1 a_12_34# a_66_32# 0.01715f
C2 b a_48_30# 0.04829f
C3 a_48_30# a_12_34# 0.01241f
C4 vss b 0.02698f
C5 vss a_12_34# 0.03312f
C6 vdd a_66_32# 0.02955f
C7 a_48_30# vdd 0.00888f
C8 b a 0.04728f
C9 a a_12_34# 0.19526f
C10 a_48_30# a_66_32# 0.18097f
C11 vss a_66_32# 0.0301f
C13 a vdd 0.12101f
C14 y vdd 0.08086f
C15 a a_66_32# 0.01883f
C16 a a_48_30# 0.00507f
C17 y a_66_32# 0.04129f
C19 b a_12_34# 0.04612f
C20 y vss 0.03616f
C21 b vdd 0.09713f
C22 a_12_34# vdd 0.16853f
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
C0 b a_48_32# 0.04861f
C1 a_12_32# a_48_32# 0.0046f
C2 b a_66_30# 0.24816f
C3 a_66_30# a_12_32# 0.02175f
C4 vss b 0.02682f
C5 vss a_12_32# 0.02065f
C6 vdd a_48_32# 0.00861f
C7 a_66_30# vdd 0.02903f
C8 b a 0.04343f
C9 a a_12_32# 0.21278f
C10 a_66_30# a_48_32# 0.18097f
C12 vss a_66_30# 0.02986f
C13 a vdd 0.12321f
C14 y vdd 0.06006f
C15 a a_48_32# 0.00234f
C16 a a_66_30# 0.01004f
C17 y a_66_30# 0.04081f
C18 vss a 0.00653f
C19 b a_12_32# 0.02519f
C20 y vss 0.02583f
C21 b vdd 0.09704f
C22 a_12_32# vdd 0.17547f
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
C0 vss a 0.01567f
C3 vdd b 0.02584f
C4 vss y 0.04477f
C6 vdd a 0.01991f
C7 y b 0.03088f
C8 y a 0.06557f
C9 y vdd 0.01596f
C10 vss b 0.0086f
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
C3 b a 0.0254f
C4 vdd b 0.02499f
C6 vdd a 0.03775f
C7 y b 0.01484f
C8 y a 0.03337f
C9 y vdd 0.14655f
C11 vss b 0.02319f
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
C0 a a_8_n60# 0.01284f
C2 a_70_24# a_22_24# 0.00613f
C3 vdd y 0.04016f
C4 b y 0.00676f
C5 c a 0.05612f
C6 c a_22_24# 0.0321f
C7 a vss 0.00283f
C8 a_38_n60# a_8_n60# 0.02299f
C9 a vdd 0.10197f
C10 vdd a_22_24# 0.57269f
C11 b a 0.26927f
C12 b a_22_24# 0.00586f
C13 c a_8_n60# 0.00265f
C15 a y 0.02481f
C16 a_22_24# y 0.22034f
C17 vss a_8_n60# 0.2896f
C19 b a_8_n60# 0.12198f
C21 c vdd 0.04148f
C22 a a_22_24# 0.05146f
C23 y a_8_n60# 0.19567f
C24 a_70_24# y 0.00619f
C25 b vss 0.00501f
C26 c y 0.03878f
C27 b vdd 0.04216f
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
C0 gh vdd 0.02002f
C1 p vdd 0.23866f
C2 vss gh 0.00251f
C3 ph vdd 0.02131f
C4 gh gl 0.04646f
C5 gl p 0.04258f
C7 y gh 0.04818f
C10 gl ph 0.06917f
C11 y ph 0.00943f
C12 gl vdd 0.02172f
C14 y vdd 0.00902f
C15 y a_24_n28# 0.00489f
C16 vss gl 0.00181f
C17 gh p 0.00302f
C18 y vss 0.0359f
C19 p ph 0.02854f
C20 y gl 0.0067f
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
C1 a a_22_12# 0.03618f
C2 c d 0.03809f
C3 a vss 0.00178f
C5 a b 0.06783f
C6 y vdd 0.09843f
C7 c a 0.06783f
C8 y a_22_12# 0.0647f
C10 b vdd 0.03439f
C11 vss a_22_12# 0.16703f
C12 c vdd 0.02414f
C13 y vss 0.00963f
C14 b a_22_12# 0.00258f
C15 c a_22_12# 0.03614f
C16 vdd d 0.05432f
C19 c y 0.00286f
C20 d a_22_12# 0.00258f
C21 b vss 0.00178f
C22 y d 0.00462f
C23 c vss 0.00178f
C24 a vdd 0.02383f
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
C1 cin Xs1/a 0.01244f
C2 Xs3/b Xt3n/y 0.10257f
C4 vss b2 0.03822f
C5 Xs1/a Xt2n/y 0.09208f
C6 b3 vdd 0.04836f
C7 vss a0 0.01892f
C8 Xg1n/y Xg2n/y 0.03558f
C9 vss s1 0.00352f
C10 Xg2_l2n/d vdd 0.02717f
C11 vss vdd 2.06741f
C12 b3 Xt3n/a_18_22# 0.00405f
C13 Xs3/b Xg3n/a_2_n38# 0.00215f
C14 b1 Xs1/a 0.02015f
C15 vss cout 0.00351f
C18 Xs3/a Xs2/b 0.02569f
C20 Xp3/a_66_32# a3 0.00788f
C21 Xg3_l1/y Xp3_l1/y 0.06033f
C22 Xt1n/y Xg2n/y 0.03972f
C23 Xp0/a_66_32# b0 0.00413f
C24 Xg2_l2n/a_22_12# Xs2/a 0.00529f
C26 Xs3/a Xs1/a 0.1178f
C27 b1 Xs1/b 0.00273f
C28 Xg2_l2n/a_22_64# Xt2n/y 0.01128f
C29 Xg2_l1/a_38_22# Xt1n/y 0.00253f
C30 Xs0/b Xs1/a 0.00191f
C31 Xs2/a vdd 0.01751f
C32 Xg1n/y Xs2/b 0.0067f
C34 Xg3_l1/y vdd 0.04268f
C35 Xp2/a_48_30# b2 0.0029f
C36 vss a2 0.05201f
C37 s0 vss 0.00352f
C38 Xg3n/y vdd 0.01597f
C39 Xs1/b Xg1n/a_2_n38# 0.00215f
C40 a3 vdd 0.01681f
C42 Xcout/a vss 0.0168f
C43 vss Xg2n/y 0.00676f
C44 Xg1n/y Xs1/a 0.03346f
C45 Xg2_l1/y vdd 0.01828f
C46 a2 Xg2n/a_2_n38# 0.01242f
C47 Xs0/a_12_34# cin 0.00821f
C49 Xs2/b Xt1n/y 0.0027f
C50 cin Xg0n/a_22_24# 0.00553f
C51 Xg3_l1/a_18_n30# Xg2n/y 0.02201f
C53 b3 Xt3n/y 0.00406f
C54 Xp0/a_66_32# a0 0.00788f
C55 Xs1/a Xt1n/y 0.15581f
C56 Xg1n/y Xs1/b 0.00379f
C57 a0 b0 0.04254f
C58 s3 vdd 0.00366f
C59 vss Xt3n/y 0.0353f
C60 Xp3_l1/y Xp3_l1/a_18_22# 0.00946f
C61 Xs3/b Xt2n/y 0.00219f
C62 a1 Xs1/b 0.05054f
C63 vdd b0 0.0226f
C64 Xcout/a Xs2/a 0.0417f
C65 Xs2/a Xg2n/y 0.0078f
C66 Xg1n/y Xg1_l1/a_18_n30# 0.01571f
C69 Xcout/a Xg3_l1/y 0.00471f
C70 Xg3_l1/y Xg2n/y 0.02518f
C71 Xg2_l2n/d Xs2/b 0.00284f
C72 vss Xs2/b 0.01093f
C73 Xs1/b Xt1n/y 0.08708f
C74 Xp2/a_48_30# a2 0.00429f
C75 Xg3n/y Xg2n/y 0.02497f
C77 Xg2_l2n/a_38_64# Xs1/a 0.02868f
C79 Xs1/b Xs1/a_66_30# 0.00798f
C81 Xg2_l1/y Xg2n/y 0.05214f
C82 Xs2/b Xg2n/a_2_n38# 0.00215f
C83 Xs0/a_12_34# Xs0/b 0.02068f
C85 Xg2_l2n/d Xs1/a 0.01417f
C86 Xs1/a vss 0.0174f
C88 Xs3/b Xs3/a 0.01116f
C89 Xp3/a_12_34# b3 0.00707f
C90 Xg3_l1/y Xt3n/y 0.06199f
C91 Xp3_l1/y vdd 0.06964f
C92 s2 vdd 0.00366f
C93 Xt2n/a_18_22# b2 0.00405f
C94 Xg1n/y Xt2n/y 0.11487f
C97 Xg3_l2n/p Xs2/a 0.01546f
C98 Xg3n/y Xt3n/y 0.06976f
C99 Xs2/b Xs2/a 0.01863f
C100 Xs0/a_66_32# Xs0/b 0.00798f
C101 a3 Xt3n/y 0.05704f
C103 Xg3_l1/y Xg3_l2n/p 0.01258f
C104 Xg1n/y b1 0.04f
C105 Xs1/b Xg2_l2n/d 0.00179f
C106 b2 vdd 0.04836f
C107 Xs1/b vss 0.0089f
C109 a1 b1 0.04113f
C110 vdd a0 0.01639f
C111 Xt1n/y Xt2n/y 0.23541f
C112 vdd s1 0.00366f
C113 Xs1/a Xs2/a 0.14134f
C114 Xp1/a_12_34# b1 0.00707f
C116 Xg3n/a_2_n38# a3 0.01242f
C117 Xg2_l1/y Xs2/b 0.15669f
C118 vdd cout 0.0057f
C120 Xg1n/y Xg2_l1/a_18_n30# 0.02194f
C121 b1 Xt1n/y 0.00406f
C124 a1 Xg1n/a_2_n38# 0.01242f
C125 Xs1/b Xs2/a 0.14276f
C126 Xg2_l1/y Xs1/a 0.02786f
C128 cin vss 0.01073f
C130 Xp3/a_12_34# a3 0.02447f
C131 Xt1n/a_18_22# b1 0.00405f
C132 a2 b2 0.04113f
C135 Xg1_l1/a_18_n30# Xs2/a 0.00424f
C136 vss Xt2n/y 0.07524f
C137 Xp0/a_12_34# b0 0.00707f
C138 Xp2/a_66_32# b2 0.00413f
C139 b2 Xg2n/y 0.04f
C140 a2 vdd 0.01681f
C141 s0 vdd 0.00366f
C142 Xg1n/y a1 0.06732f
C143 Xs1/b Xg2_l1/y 0.00113f
C144 b1 vss 0.03822f
C146 Xs3/b b3 0.00273f
C148 Xcout/a vdd 0.01967f
C149 vdd Xg2n/y 0.03445f
C150 Xp3_l1/y Xt3n/y 0.01404f
C151 cin Xg0n/a_70_24# 0.00271f
C154 Xs3/b vss 0.01056f
C155 Xp1/a_12_34# a1 0.02447f
C156 Xg1n/y Xt1n/y 0.02449f
C157 Xs3/b Xg3_l1/a_18_n30# 0.00309f
C158 a1 Xt1n/y 0.05704f
C159 Xg2_l2n/d Xs3/a 0.03943f
C160 Xs2/a_12_34# Xs2/a 0.00735f
C161 Xp3_l1/y Xg3_l2n/p 0.01239f
C162 Xs3/a vss 0.00823f
C163 Xs2/a Xt2n/y 0.04872f
C165 b1 Xp1/a_48_30# 0.0029f
C167 Xg3_l1/y Xt2n/y 0.01838f
C168 Xs0/b vss 0.00699f
C169 Xg2_l2n/a_22_12# Xs2/b 0.00342f
C170 vdd Xt3n/y 0.05882f
C171 Xg3n/y Xt2n/y 0.00985f
C172 b2 Xs2/b 0.00273f
C175 Xs3/b Xs3/a_12_34# 0.02068f
C176 Xg2_l1/y Xt2n/y 0.06067f
C177 Xt3n/y Xt3n/a_18_22# 0.00675f
C178 Xs3/b Xs2/a 0.004f
C179 Xp0/a_12_34# a0 0.02447f
C180 Xs1/a_12_32# Xs1/a 0.00508f
C182 Xp2/a_66_32# a2 0.00788f
C184 Xg1n/y vss 0.01361f
C185 a2 Xg2n/y 0.06732f
C187 Xg2_l2n/a_22_12# Xs1/a 0.00687f
C188 Xs3/a Xs3/a_12_34# 0.00569f
C189 Xs1/a b2 0.02014f
C190 Xs3/a Xs2/a 0.0399f
C191 Xt1n/a_18_22# Xt1n/y 0.00675f
C192 a1 vss 0.05201f
C193 Xs3/b Xg3n/y 0.01514f
C194 Xs3/b a3 0.05054f
C195 Xs1/a a0 0.00911f
C196 cin b0 0.00134f
C197 Xp3/a_48_30# b3 0.0029f
C198 Xs1/a vdd 0.07069f
C200 vss Xt1n/y 0.02071f
C201 Xg2_l1/a_18_n30# Xg2_l1/y 0.00422f
C202 a1 Xp1/a_48_30# 0.00429f
C204 Xg1n/y Xs2/a 0.09621f
C206 Xg2n/y Xt3n/y 0.0039f
C208 a2 Xs2/b 0.05054f
C211 vss b3 0.03822f
C213 Xs2/b Xg2n/y 0.0031f
C214 Xg1n/y Xg2_l1/y 0.12662f
C215 Xt1n/y Xs2/a 0.05623f
C216 Xg2_l2n/d vss 0.00873f
C218 Xp3_l1/y Xt2n/y 0.01846f
C220 Xs0/b Xg0n/a_38_n60# 0.00214f
C221 Xs0/b b0 0.00306f
C223 cin a0 0.00232f
C224 Xg2_l2n/a_22_12# Xt2n/y 0.00687f
C225 Xs1/a Xg2n/y 0.07841f
C227 b2 Xt2n/y 0.00406f
C228 Xp3/a_48_30# a3 0.00429f
C229 Xt2n/a_18_22# Xt2n/y 0.00675f
C230 cin vdd 0.02958f
C231 Xg2_l1/y Xt1n/y 0.01299f
C233 Xp0/a_48_30# b0 0.0029f
C235 vdd Xt2n/y 0.11802f
C237 Xg3_l1/y b3 0.0311f
C239 Xg2_l2n/d Xs2/a 0.01166f
C240 vss Xs2/a 0.02701f
C241 b1 vdd 0.04836f
C242 Xg3n/y b3 0.04f
C243 a3 b3 0.04113f
C245 Xg3n/y vss 0.00434f
C246 Xp2/a_12_34# b2 0.00707f
C248 vss a3 0.05201f
C250 Xs1/a Xs2/b 0.00274f
C251 Xg2_l1/y vss 0.02082f
C252 Xg3_l1/a_18_n30# Xg3n/y 0.01571f
C253 b1 Xp1/a_66_32# 0.00413f
C255 Xg3_l1/a_38_22# Xt3n/y 0.0071f
C256 Xs3/a vdd 0.0083f
C257 Xs0/b a0 0.03528f
C258 Xs2/a_66_32# Xs2/b 0.00798f
C260 a2 Xt2n/y 0.05704f
C261 Xs3/b Xs3/a_66_32# 0.00798f
C263 vss s3 0.00352f
C264 Xp0/a_48_30# a0 0.00429f
C265 Xg2n/y Xt2n/y 0.03007f
C266 vss b0 0.01073f
C267 Xs3/b Xg3_l2n/a_24_n28# 0.00107f
C268 Xg3_l1/y Xg3n/y 0.07945f
C269 Xg1n/y vdd 0.03362f
C270 Xg2_l1/y Xs2/a 0.10957f
C271 Xs1/b Xs1/a 0.06115f
C272 Xs0/b Xg0n/a_8_n60# 0.0047f
C273 a1 vdd 0.01681f
C274 Xg2_l1/a_38_22# Xt2n/y 0.00646f
C275 Xg3n/y a3 0.06732f
C278 Xp3/a_66_32# b3 0.00413f
C279 Xs3/b Xcout/a 0.02122f
C280 Xs3/b Xg2n/y 0.02006f
C282 Xp2/a_12_34# a2 0.02447f
C283 Xs1/a Xg1_l1/a_18_n30# 0.04218f
C285 Xt3n/y Xt2n/y 0.14736f
C286 Xg2_l2n/a_22_64# Xs1/a 0.00751f
C287 Xg2_l1/a_18_n30# Xg2n/y 0.01571f
C288 Xt1n/y vdd 0.09666f
C289 Xcout/a Xs3/a 0.02222f
C290 a1 Xp1/a_66_32# 0.00788f
C292 Xg1_l1/a_38_22# Xt1n/y 0.0071f
C294 Xp3_l1/y vss 0.00876f
C295 s2 vss 0.00352f
C296 Xs2/a_12_34# Xs2/b 0.02068f
C297 Xs2/b Xt2n/y 0.09499f
.ends

.subckt simd8_direct a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode s0 s1
+ s2 s3 s4 s5 s6 s7 clo cout vss vdd
XXcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
XXcla1 a4 a5 a6 a7 b4 b5 b6 b7 clo s4 s5 s6 s7 cout vdd vss ks4
C0 vss clo 0.02457f
C1 vss vdd 0.10176f
C2 mode clo 0.00329f
C3 clo b4 0.01039f
C4 clo a4 0.01039f
C5 clo vdd 0.024f
.ends

.subckt simd8_direct_registered a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin
+ mode clk s0 s1 s2 s3 s4 s5 s6 s7 clo cout vdd vss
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
+ Ucore/cout vss vdd simd8_direct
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
C1 Uin_a7/a_134_30# Uin_a7/q 0.00817f
C2 Uin_a6/q Uin_a7/q 0.00275f
C3 Uout_s5/a_90_28# clk 0.01106f
C5 b2 vdd 0.01132f
C6 Uin_b6/a_58_30# clk 0.00284f
C7 Uin_a1/a_58_30# clk 0.00284f
C8 s3 Uout_s3/a_134_30# 0.00817f
C9 Uin_b0/a_26_34# b0 0.03003f
C10 Uout_s7/a_26_34# Ucore/s7 0.03003f
C12 Uin_a4/a_134_30# Uin_a4/q 0.00817f
C13 b3 vss 0.02327f
C16 Uout_s7/a_26_34# clk 0.005f
C17 a0 Uin_a0/a_58_30# 0.00269f
C18 Uin_a6/q Uin_b5/a_134_30# 0.00332f
C20 Ucore/s1 Uout_s1/a_26_34# 0.03003f
C21 Uin_a5/q vdd 0.0284f
C22 Uin_b5/a_26_34# clk 0.005f
C23 s5 vdd 0.0319f
C24 s6 vdd 0.0319f
C25 vdd a5 0.0041f
C27 Uin_mode/a_26_34# clk 0.005f
C28 cout vdd 0.0319f
C29 Uin_cin/a_90_28# clk 0.01106f
C30 Uin_a4/a_134_30# b4 0.00332f
C33 Uin_cin/a_58_30# clk 0.00284f
C34 vdd a4 0.0041f
C35 Uin_mode/a_58_30# clk 0.00284f
C36 Uin_b6/a_74_30# Uin_a7/q 0.00125f
C37 a0 Uin_a0/a_26_34# 0.03003f
C38 Uin_a1/a_26_34# a1 0.03003f
C41 Uin_cin/q clk 0.00358f
C42 mode clk 0.00123f
C43 Uout_s2/a_58_30# Ucore/s2 0.00269f
C44 Uin_b2/a_90_28# Uin_a3/q 0.00216f
C45 Uin_b3/a_26_34# clk 0.005f
C46 b0 Uin_a0/a_90_28# 0.00331f
C47 Uin_b5/q Uin_a6/q 0.00533f
C48 Uin_b6/a_58_30# Uin_a7/q 0.00133f
C49 s2 vdd 0.0319f
C50 Uin_a4/a_58_30# clk 0.00284f
C51 Uout_s0/a_58_30# Ucore/s0 0.0033f
C53 a0 vdd 0.0041f
C54 Uout_clo/a_26_34# clk 0.005f
C57 Uin_b7/q Uin_b7/a_134_30# 0.00817f
C58 a2 vss 0.00476f
C59 Uin_b0/a_134_30# Uin_b0/q 0.00817f
C60 b3 vdd 0.01132f
C61 Uin_a4/a_74_30# b4 0.0024f
C64 b4 a4 0.00163f
C65 b6 clk 0.01768f
C67 vss clk 0.07468f
C68 b3 Uin_a3/a_90_28# 0.00141f
C69 Uin_b4/q vdd 0.0284f
C70 clo vss 0.00352f
C71 a3 clk 0.00123f
C72 cin clk 0.00123f
C73 vss b1 0.02327f
C74 Uin_b4/a_26_34# clk 0.005f
C75 b2 Uin_a3/q 0.00211f
C78 b0 vss 0.01526f
C79 vss a6 0.00476f
C80 Uin_b4/a_58_30# Uin_a4/q 0.00211f
C81 Uin_b4/q Uin_b4/a_134_30# 0.00817f
C83 Uout_s4/a_90_28# clk 0.01106f
C84 b0 Uin_a0/a_58_30# 0.00204f
C85 Uin_b4/q Uin_a4/q 0.00439f
C86 Uin_b4/a_58_30# b4 0.00269f
C87 b6 Uin_a7/q 0.00211f
C88 Uin_b7/a_58_30# clk 0.00256f
C89 b3 Uin_a3/a_26_34# 0.00618f
C90 vss Uin_a7/q 0.00294f
C93 Uout_s3/a_58_30# clk 0.00284f
C94 Uin_a7/a_134_30# b7 0.00247f
C95 Uin_a5/a_26_34# a5 0.03003f
C96 Uout_s2/a_58_30# clk 0.00284f
C98 vss s7 0.00352f
C99 a2 vdd 0.0041f
C100 b5 Uin_a6/q 0.00163f
C101 Uin_a1/a_58_30# a1 0.00269f
C103 a2 Uin_a2/a_58_30# 0.00269f
C104 Uin_a0/a_26_34# b0 0.00782f
C106 Uout_s1/a_134_30# s1 0.00817f
C107 vdd clk 0.13f
C108 vss Uin_a2/q 0.00303f
C109 Uin_a5/a_90_28# clk 0.01106f
C110 Uin_a3/a_134_30# Uin_a3/q 0.00817f
C111 clo vdd 0.0319f
C112 Uin_b1/a_58_30# clk 0.00284f
C113 Uin_a2/a_58_30# clk 0.00284f
C114 vdd b1 0.01132f
C115 Uin_a3/a_90_28# clk 0.01106f
C116 Uout_s1/a_58_30# clk 0.00284f
C117 Uin_b1/a_58_30# b1 0.00269f
C119 Uin_mode/q vss 0.00294f
C121 b0 vdd 0.02842f
C122 a6 vdd 0.0041f
C124 b3 Uin_a3/q 0.00505f
C126 Uin_b6/a_26_34# b6 0.03003f
C129 b2 Uin_a2/a_90_28# 0.00141f
C130 Uin_a4/q clk 0.01655f
C131 Ucore/s0 clk 0.00135f
C132 Uout_s7/a_90_28# clk 0.01106f
C135 b5 Uin_b5/a_26_34# 0.03003f
C136 Uin_a6/q Uin_a6/a_134_30# 0.00817f
C137 vdd Uin_a7/q 0.04526f
C138 Uin_a4/q Uin_b4/a_152_30# 0.00181f
C139 a7 Uin_a7/a_26_34# 0.03003f
C140 Ucore/clo clk 0.01238f
C142 Uin_b2/a_90_28# clk 0.01106f
C143 Uin_a3/a_26_34# clk 0.005f
C144 s7 vdd 0.0319f
C145 Uout_cout/a_90_28# clk 0.01035f
C147 b4 clk 0.01714f
C150 Uin_b1/a_134_30# Uin_a2/q 0.00332f
C151 Uin_b6/q Uin_a7/q 0.01078f
C152 Uout_s4/a_58_30# clk 0.00284f
C153 Uin_b7/a_90_28# clk 0.01035f
C155 Uout_s0/a_26_34# Ucore/s0 0.03084f
C156 vss a1 0.00476f
C157 Uin_a3/q Uin_b2/a_134_30# 0.00281f
C158 Uin_b5/a_152_30# Uin_a6/q 0.0024f
C159 Ucore/cout clk 0.00135f
C160 Uin_a2/q vdd 0.04862f
C161 Uin_b1/a_58_30# Uin_a2/q 0.00184f
C162 Uin_a1/a_90_28# clk 0.01106f
C164 Uout_s6/a_90_28# clk 0.01106f
C165 Uin_b5/a_90_28# clk 0.01106f
C166 Uin_a7/q Uin_b6/a_152_30# 0.00129f
C168 Ucore/s6 clk 0.00123f
C169 Uout_s3/a_58_30# Ucore/s3 0.00269f
C170 Uin_b0/a_26_34# Uin_a0/q 0.00912f
C172 Uin_a1/a_90_28# b1 0.00141f
C173 Uout_s4/a_26_34# Ucore/s4 0.03084f
C174 Uin_mode/q vdd 0.03134f
C175 Uout_s6/a_58_30# Ucore/s6 0.00269f
C176 Uin_b7/q vdd 0.02846f
C177 Uin_a0/q Uin_b0/a_74_30# 0.00251f
C178 b6 Uin_a6/a_90_28# 0.00141f
C179 Uin_a1/q clk 0.01102f
C180 b3 Uin_a3/a_134_30# 0.00247f
C181 Uin_a6/a_26_34# b6 0.00618f
C183 Uin_b5/q vdd 0.0284f
C186 Uin_a1/q b1 0.00505f
C187 a7 clk 0.00123f
C188 b3 Uin_b3/a_58_30# 0.00269f
C190 Uin_a3/q clk 0.01524f
C191 Uin_b5/a_58_30# clk 0.00284f
C192 b0 Uin_a0/a_152_30# 0.0024f
C193 Uin_a5/q Uin_a5/a_134_30# 0.00817f
C194 Ucore/s1 Uout_s1/a_58_30# 0.00269f
C196 vss b7 0.02327f
C197 b2 clk 0.01768f
C198 Uin_b3/a_134_30# Uin_b3/q 0.00817f
C199 Uin_a4/a_152_30# b4 0.0024f
C200 Uin_a5/a_26_34# clk 0.005f
C201 b5 vss 0.02327f
C202 Uout_s7/a_134_30# s7 0.00817f
C203 Uin_a1/q Uin_a1/a_134_30# 0.00817f
C205 Uin_mode/q Uin_a4/q 0.00433f
C207 Uin_a5/q clk 0.01102f
C209 Uin_b2/a_152_30# Uin_a3/q 0.00129f
C210 a5 clk 0.00123f
C211 s6 Uout_s6/a_134_30# 0.00817f
C215 Uin_a6/q Uin_b5/a_74_30# 0.0024f
C216 Uin_b7/a_26_34# clk 0.00476f
C217 a4 clk 0.00123f
C219 vdd a1 0.0041f
C220 Uout_s5/a_26_34# clk 0.005f
C221 Uin_mode/q b4 0.01969f
C222 Uin_b1/q Uin_a2/q 0.00533f
C223 Uout_s3/a_90_28# clk 0.01106f
C224 Uout_clo/a_90_28# clk 0.01106f
C226 Uin_b6/a_134_30# Uin_b6/q 0.00817f
C228 Uin_b7/a_58_30# b7 0.00269f
C229 Uin_b2/q vdd 0.02846f
C230 Uin_b5/a_26_34# Uin_a6/q 0.00766f
C231 Uin_b6/a_90_28# clk 0.01106f
C232 Uin_a3/q Uin_b2/a_26_34# 0.02426f
C233 Uin_a1/q Uin_a2/q 0.00198f
C235 b2 Uin_b2/a_26_34# 0.03003f
C238 a0 clk 0.00123f
C239 Ucore/s2 clk 0.00123f
C240 Uin_a3/q Uin_a2/q 0.00275f
C241 Uout_s5/a_58_30# clk 0.00284f
C242 Uout_s3/a_26_34# clk 0.005f
C243 b6 Uin_a6/a_134_30# 0.00247f
C244 Uin_b3/a_58_30# clk 0.00284f
C245 b7 vdd 0.01132f
C246 b2 Uin_a2/q 0.00505f
C248 Uin_b4/a_58_30# clk 0.00284f
C249 Ucore/cout Uout_cout/a_58_30# 0.0033f
C250 b5 vdd 0.01132f
C251 vss Uin_a0/q 0.01104f
C252 Uin_b0/a_58_30# b0 0.00269f
C253 Uin_cin/a_26_34# cin 0.03003f
C254 b5 Uin_a5/a_90_28# 0.00141f
C255 b3 clk 0.01768f
C256 a0 b0 0.00163f
C257 Uin_a2/a_90_28# clk 0.01106f
C258 Uin_b4/a_74_30# Uin_a4/q 0.00251f
C260 Uin_b3/a_90_28# clk 0.01106f
C262 Uin_a4/a_26_34# b4 0.00766f
C263 Uin_b6/a_90_28# Uin_a7/q 0.00216f
C264 Uin_a3/q Uin_b2/a_58_30# 0.00133f
C265 Uin_a3/a_58_30# a3 0.00269f
C266 Uout_clo/a_58_30# Ucore/clo 0.0033f
C267 Uin_a7/a_26_34# clk 0.00476f
C268 b2 Uin_b2/a_58_30# 0.00269f
C269 Uout_s6/a_26_34# Ucore/s6 0.03003f
C271 Uin_a5/a_58_30# a5 0.00269f
C272 b0 Uin_a0/a_134_30# 0.00332f
C273 b6 Uin_a6/q 0.00505f
C274 vss Uin_a6/q 0.00303f
C275 s0 Uout_s0/a_134_30# 0.00817f
C277 Uin_a0/q Uin_b0/a_90_28# 0.0032f
C281 a2 clk 0.00123f
C283 mode Uin_mode/a_26_34# 0.03003f
C284 Uin_a0/q Uin_b0/q 0.00439f
C285 Uin_a0/q vdd 0.0284f
C286 Uin_a3/q Uin_b2/q 0.01078f
C288 Ucore/s7 clk 0.00123f
C289 Uin_mode/a_58_30# mode 0.00269f
C290 Uin_b1/a_152_30# Uin_a2/q 0.0024f
C291 Ucore/s5 Uout_s5/a_26_34# 0.03003f
C294 Uout_s6/a_58_30# clk 0.00284f
C295 Uout_s7/a_58_30# Ucore/s7 0.00269f
C296 Uin_b6/a_58_30# b6 0.00269f
C297 Uin_a7/a_58_30# a7 0.00269f
C298 b1 clk 0.01768f
C300 Ucore/s2 Uout_s2/a_26_34# 0.03003f
C301 Uout_s7/a_58_30# clk 0.00284f
C303 b2 Uin_a2/a_134_30# 0.00247f
C304 Ucore/s3 Uout_s3/a_26_34# 0.03003f
C305 b0 clk 0.00611f
C306 Uin_a4/a_26_34# a4 0.03003f
C307 a6 clk 0.00123f
C308 b5 Uin_b5/a_58_30# 0.00269f
C310 Ucore/cout Uout_cout/a_26_34# 0.03084f
C312 b5 Uin_a5/a_26_34# 0.00618f
C314 Uin_a6/q vdd 0.04862f
C315 Ucore/s5 Uout_s5/a_58_30# 0.00269f
C317 b1 Uin_a1/a_134_30# 0.00247f
C318 Uin_cin/a_58_30# cin 0.00269f
C319 Uin_a5/q b5 0.00505f
C320 Uin_a7/q clk 0.01524f
C321 b7 Uin_b7/a_26_34# 0.03003f
C322 vss mode 0.00476f
C325 Uin_b2/a_26_34# clk 0.005f
C326 Uin_a4/q Uin_b4/a_90_28# 0.00206f
C329 Uin_a2/q clk 0.016f
C330 Uin_a2/q b1 0.00163f
C333 Uin_mode/q clk 0.01061f
C334 Uin_a5/a_58_30# clk 0.00284f
C335 b6 vss 0.02326f
C336 Uout_s4/a_58_30# Ucore/s4 0.0033f
C338 Ucore/s1 clk 0.00123f
C339 Uin_mode/a_90_28# clk 0.01106f
C341 vss a3 0.00476f
C342 vss cin 0.00476f
C343 Uin_b6/a_26_34# clk 0.005f
C344 Uout_s2/a_26_34# clk 0.005f
C346 Uin_b2/a_58_30# clk 0.00284f
C347 b2 Uin_a2/a_26_34# 0.00618f
C348 Ucore/s3 clk 0.00123f
C349 Uin_mode/q Uin_mode/a_134_30# 0.00817f
C350 Uin_a6/q Uin_b5/a_90_28# 0.00212f
C351 Uout_cout/a_58_30# clk 0.00256f
C352 Uin_b1/a_74_30# Uin_a2/q 0.0024f
C353 Uin_cin/q vdd 0.0284f
C354 mode vdd 0.0041f
C356 Uin_b2/a_134_30# Uin_b2/q 0.00817f
C358 Uin_a4/a_90_28# b4 0.00212f
C359 Ucore/s5 clk 0.00123f
C360 Uin_a7/a_26_34# b7 0.00618f
C361 Uout_s6/a_26_34# clk 0.005f
C362 Uin_b5/a_58_30# Uin_a6/q 0.00184f
C364 a1 clk 0.00123f
C366 Uin_b2/a_74_30# Uin_a3/q 0.00125f
C368 Uin_b6/a_26_34# Uin_a7/q 0.02426f
C369 Uin_a7/a_90_28# clk 0.01035f
C371 Uin_b5/q Uin_b5/a_134_30# 0.00817f
C372 Uin_a4/a_26_34# clk 0.005f
C373 Uin_a5/q Uin_a6/q 0.00198f
C375 Uin_b0/a_58_30# Uin_a0/q 0.00232f
C376 Uin_a6/a_90_28# clk 0.01106f
C377 Uin_cin/q Uin_cin/a_134_30# 0.00817f
C378 Uin_a6/a_26_34# clk 0.005f
C379 b6 vdd 0.01132f
C380 Uout_clo/a_58_30# clk 0.00284f
C381 b5 Uin_a5/a_134_30# 0.00247f
C382 vss vdd 3.10178f
C383 vdd Uin_b3/q 0.02846f
C384 Uin_a0/a_74_30# b0 0.0024f
C385 a3 vdd 0.0041f
C386 cin vdd 0.0041f
C388 Uin_b0/a_134_30# Uin_a0/q 0.0045f
C389 Uout_cout/a_134_30# cout 0.00817f
C390 Uin_a7/a_58_30# clk 0.00256f
C391 vss s1 0.00352f
C394 b7 clk 0.01768f
C395 Uin_a4/a_58_30# b4 0.00184f
C396 Uin_b6/a_134_30# Uin_a7/q 0.00281f
C397 Uin_a6/a_26_34# a6 0.03003f
C398 b5 clk 0.01768f
C399 Uout_clo/a_26_34# Ucore/clo 0.03084f
C401 Uin_a0/q Uin_a0/a_134_30# 0.00817f
C403 vss s0 0.00352f
C405 vss Uin_a4/q 0.01104f
C409 clo Uout_clo/a_134_30# 0.00817f
C410 Uin_b4/a_26_34# Uin_a4/q 0.00912f
C411 Uin_b1/a_26_34# clk 0.005f
C412 a3 Uin_a3/a_26_34# 0.03003f
C413 vss b4 0.01526f
C414 Uin_b1/a_90_28# clk 0.01106f
C415 Uout_cout/a_26_34# clk 0.00476f
C416 Uin_a6/a_58_30# clk 0.00284f
C417 b7 Uin_a7/q 0.00505f
C418 s3 vss 0.00352f
C419 Uin_b1/a_26_34# b1 0.03003f
C420 Uin_b4/a_26_34# b4 0.03003f
C421 s4 vss 0.00352f
C422 Uin_b0/q vdd 0.0284f
C425 a6 Uin_a6/a_58_30# 0.00269f
C426 Uin_a2/a_134_30# Uin_a2/q 0.00817f
C427 a2 Uin_a2/a_26_34# 0.03003f
C428 Uin_a1/a_26_34# clk 0.005f
C430 vdd s1 0.0319f
C432 Uin_b6/q vdd 0.02846f
C433 Uin_cin/a_26_34# clk 0.005f
C434 Uin_a1/a_26_34# b1 0.00618f
C435 vss Uin_a1/q 0.00294f
C436 Uin_a0/q clk 0.00572f
C437 Uout_s2/a_90_28# clk 0.01106f
C438 vss a7 0.00476f
C439 Uin_a4/a_58_30# a4 0.00269f
C440 Uout_s1/a_26_34# clk 0.005f
C441 Uin_a2/a_26_34# clk 0.005f
C442 s5 Uout_s5/a_134_30# 0.00817f
C443 Uin_a3/q vss 0.00294f
C444 s4 Uout_s4/a_134_30# 0.00817f
C445 s0 vdd 0.0319f
C446 Uin_a4/q vdd 0.0284f
C448 b2 vss 0.02326f
C450 b0 Uin_a0/q 0.00649f
C451 Uin_a3/a_58_30# clk 0.00284f
C454 Uout_s4/a_26_34# clk 0.005f
C455 Uin_b4/a_90_28# clk 0.01106f
C456 Uin_b1/a_26_34# Uin_a2/q 0.00766f
C457 b4 vdd 0.02842f
C458 Uin_a5/q vss 0.00294f
C459 s5 vss 0.00352f
C460 Uin_a2/q Uin_b1/a_90_28# 0.00212f
C461 Uin_b1/q Uin_b1/a_134_30# 0.00817f
C462 vss s6 0.00352f
C463 vss a5 0.00476f
C464 vss cout 0.00352f
C466 s3 vdd 0.0319f
C468 Uin_a6/q clk 0.016f
C470 vss a4 0.00476f
C471 Ucore/s4 clk 0.00135f
C472 s4 vdd 0.0319f
C473 Uin_a4/q Uin_b4/a_134_30# 0.0045f
C474 Uin_b1/q vdd 0.0284f
C477 b3 Uin_b3/a_26_34# 0.03003f
C478 Uin_a0/q Uin_b0/a_152_30# 0.00181f
C479 Uout_s1/a_90_28# clk 0.01106f
C480 s2 Uout_s2/a_134_30# 0.00817f
C483 vss s2 0.00352f
C485 Uin_a1/q vdd 0.0284f
C486 Uin_a7/a_90_28# b7 0.00141f
C487 Uin_a4/q b4 0.00649f
C489 a7 vdd 0.0041f
C490 a0 vss 0.00476f
C491 Uin_a4/a_90_28# clk 0.01106f
C493 Uin_a3/q vdd 0.04526f
.ends
