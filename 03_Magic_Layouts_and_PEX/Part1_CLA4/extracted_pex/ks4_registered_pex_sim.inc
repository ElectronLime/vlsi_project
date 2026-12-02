* NGSPICE file created from ks4_registered.ext - technology: scmos


.subckt dff_capture_n20 d clk q vdd vss a_26_34# a_134_30# a_58_30#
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
C0 vss a_74_30# 0.02373f
C1 a_26_34# a_74_30# 0.02708f
C2 clk q 0.00486f
C3 d a_58_30# 0.23262f
C4 a_58_30# a_90_28# 0.0959f
C5 a_26_34# vss 0.04866f
C6 a_134_30# vss 0.03597f
C7 a_152_30# q 0.02837f
C8 vdd d 0.00842f
C9 a_26_34# a_134_30# 0.04274f
C10 vdd a_90_28# 0.09877f
C11 vdd a_58_30# 0.03024f
C12 clk d 0.01291f
C13 clk a_90_28# 0.00967f
C14 clk a_58_30# 0.02086f
C15 q vss 0.08504f
C16 a_26_34# q 0.00654f
C17 a_134_30# q 0.14474f
C18 vdd clk 0.2225f
C19 a_152_30# vdd 0.07464f
C20 a_74_30# a_90_28# 0.03491f
C21 a_58_30# a_74_30# 0.24912f
C22 vdd a_74_30# 0.05607f
C23 a_26_34# d 0.22181f
C24 vss a_90_28# 0.02505f
C25 a_152_30# clk 0.01938f
C26 a_26_34# a_90_28# 0.01703f
C27 a_134_30# a_90_28# 0.18627f
C28 vss a_58_30# 0.00952f
C29 a_26_34# a_58_30# 0.03422f
C30 a_26_34# vdd 0.1778f
C31 a_134_30# vdd 0.18997f
C32 clk a_74_30# 0.01824f
C33 clk vss 0.01928f
C34 a_26_34# clk 0.28592f
C35 a_134_30# clk 0.00543f
C36 a_152_30# vss 0.03309f
C37 vdd q 0.24798f
C38 a_26_34# a_152_30# 0.02581f
C39 a_134_30# a_152_30# 0.24904f
.ends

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
C0 vss a_74_30# 0.02373f
C1 a_26_34# a_74_30# 0.02708f
C2 clk q 0.00486f
C3 d a_58_30# 0.23262f
C4 a_58_30# a_90_28# 0.0959f
C5 a_26_34# vss 0.04866f
C6 a_152_30# q 0.02837f
C7 a_134_30# vss 0.03468f
C8 vdd d 0.00842f
C9 a_26_34# a_134_30# 0.04274f
C10 vdd a_90_28# 0.09877f
C11 vdd a_58_30# 0.03024f
C12 clk d 0.01291f
C13 clk a_90_28# 0.00967f
C14 clk a_58_30# 0.02086f
C15 q vss 0.11857f
C16 a_26_34# q 0.00654f
C17 a_134_30# q 0.1483f
C18 vdd clk 0.2225f
C19 a_152_30# vdd 0.07464f
C20 a_74_30# a_90_28# 0.03491f
C21 a_58_30# a_74_30# 0.24912f
C22 vdd a_74_30# 0.05607f
C23 a_26_34# d 0.22181f
C24 vss a_90_28# 0.02505f
C25 a_152_30# clk 0.01938f
C26 a_26_34# a_90_28# 0.01703f
C27 a_134_30# a_90_28# 0.18627f
C28 vss a_58_30# 0.00952f
C29 a_26_34# a_58_30# 0.03422f
C30 a_26_34# vdd 0.1778f
C31 a_134_30# vdd 0.15611f
C32 clk a_74_30# 0.01824f
C33 clk vss 0.01928f
C34 a_26_34# clk 0.28592f
C35 a_134_30# clk 0.00543f
C36 vdd q 0.31538f
C37 a_152_30# vss 0.03309f
C38 a_26_34# a_152_30# 0.02581f
C39 a_134_30# a_152_30# 0.24904f
.ends

.subckt ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C0 vdd y 0.04961f
C1 a vss 0.01734f
C2 y vss 0.02066f
C3 a y 0.03137f
C5 vdd a 0.0441f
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
C1 ph vdd 0.02438f
C2 a_18_n30# gl 0.02801f
C3 y gl 0.0012f
C4 y a_18_n30# 0.04649f
C5 vss gl 0.00178f
C6 vss a_18_n30# 0.10518f
C7 gh gl 0.03518f
C8 gh a_18_n30# 0.02405f
C9 gh y 0.0044f
C10 vdd gl 0.02627f
C12 y vdd 0.12156f
C15 ph gl 0.06783f
C16 ph a_18_n30# 0.02781f
C17 a_38_22# y 0.00518f
C18 ph y 0.00975f
C19 gh vdd 0.05351f
C20 ph vss 0.00178f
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
C0 a_12_34# a_66_32# 0.01715f
C1 a a_66_32# 0.01883f
C2 a_48_30# vdd 0.00888f
C3 a_12_34# a 0.19526f
C4 y vdd 0.08086f
C6 y vss 0.03616f
C7 b vdd 0.09713f
C8 b a_48_30# 0.04829f
C9 a_66_32# vdd 0.02955f
C10 a_48_30# a_66_32# 0.18097f
C11 y a_66_32# 0.04129f
C12 b vss 0.02698f
C13 a_12_34# vdd 0.16853f
C14 a vdd 0.12101f
C15 a_12_34# a_48_30# 0.01241f
C16 a a_48_30# 0.00507f
C17 vss a_66_32# 0.0301f
C18 b a_66_32# 0.24808f
C19 a_12_34# vss 0.03312f
C21 a_12_34# b 0.04612f
C22 a b 0.04728f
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
C0 a_12_32# a_48_32# 0.0046f
C1 a a_48_32# 0.00234f
C2 a_66_30# vdd 0.02903f
C3 a_12_32# a 0.21278f
C4 y vdd 0.06006f
C5 y a_66_30# 0.04081f
C6 vss a_66_30# 0.02986f
C7 y vss 0.02583f
C8 b vdd 0.09704f
C9 b a_66_30# 0.24816f
C10 a_48_32# vdd 0.00861f
C11 a_66_30# a_48_32# 0.18097f
C12 b vss 0.02682f
C13 a_12_32# vdd 0.17547f
C14 a vdd 0.12321f
C15 a_12_32# a_66_30# 0.02175f
C16 a a_66_30# 0.01004f
C18 b a_48_32# 0.04861f
C19 a_12_32# vss 0.02065f
C20 a vss 0.00653f
C21 a_12_32# b 0.02519f
C22 a b 0.04343f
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
C0 y a 0.06557f
C1 vdd b 0.02584f
C3 vss b 0.0086f
C5 vdd a 0.01991f
C6 y b 0.03088f
C8 y vdd 0.01596f
C9 vss a 0.01567f
C10 y vss 0.04477f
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
C1 y a 0.03337f
C2 vdd b 0.02499f
C4 vss b 0.02319f
C6 a b 0.0254f
C7 vdd a 0.03775f
C8 y b 0.01484f
C9 y vdd 0.14655f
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
C2 y a_70_24# 0.00619f
C3 a vss 0.00283f
C4 b y 0.00676f
C5 a_22_24# vdd 0.57269f
C6 vss a_8_n60# 0.2896f
C7 c y 0.03878f
C8 a y 0.02481f
C10 a b 0.26927f
C11 y a_8_n60# 0.19567f
C12 a_8_n60# a_38_n60# 0.02299f
C13 b a_8_n60# 0.12198f
C14 a_22_24# y 0.22034f
C15 vdd y 0.04016f
C16 a c 0.05612f
C17 a_22_24# a_70_24# 0.00613f
C18 a_22_24# b 0.00586f
C19 vdd b 0.04216f
C20 c a_8_n60# 0.00265f
C21 a a_8_n60# 0.01284f
C22 a_22_24# c 0.0321f
C24 vdd c 0.04148f
C25 b vss 0.00501f
C26 a_22_24# a 0.05146f
C27 vdd a 0.10197f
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
C0 p vdd 0.23866f
C1 gl vdd 0.02172f
C2 p gl 0.04258f
C3 y ph 0.00943f
C4 y a_24_n28# 0.00489f
C7 y vss 0.0359f
C8 gh y 0.04818f
C9 vdd ph 0.02131f
C10 y vdd 0.00902f
C11 gh vss 0.00251f
C12 p ph 0.02854f
C13 gl ph 0.06917f
C16 gl y 0.0067f
C17 gh vdd 0.02002f
C18 gl vss 0.00181f
C19 p gh 0.00302f
C20 gl gh 0.04646f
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
C0 b a_22_12# 0.00258f
C1 y vss 0.00963f
C2 d vdd 0.05432f
C3 a vss 0.00178f
C4 c d 0.03809f
C5 c vdd 0.02414f
C7 vss a_22_12# 0.16703f
C8 y d 0.00462f
C9 y vdd 0.09843f
C11 b vss 0.00178f
C12 c y 0.00286f
C13 a vdd 0.02383f
C14 a c 0.06783f
C15 d a_22_12# 0.00258f
C17 c a_22_12# 0.03614f
C19 b vdd 0.03439f
C20 y a_22_12# 0.0647f
C21 a a_22_12# 0.03618f
C23 c vss 0.00178f
C25 b a 0.06783f
.ends

.subckt ks4_pex_core a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 cout Xg2n/a_2_n38# Xs2/a_48_30#
+ Xs2/a_66_32# Xt2n/a_18_22# Xp2/a_48_30# Xp2/a_66_32# Xs2/a_12_34# Xg2_l1/y Xg1n/y
+ Xg2n/y Xp2/a_12_34# Xs2/b Xg2_l2n/a_22_64# Xs2/a Xg2_l2n/d vss Xt1n/y Xs3/a Xt2n/y
+ Xs1/a Xg2_l2n/a_38_64# Xg2_l2n/a_22_12# vdd Xg2_l1/a_18_n30#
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
C0 a1 b1 0.04113f
C4 Xs3/a vss 0.00823f
C5 Xg2_l1/a_18_n30# Xg1n/y 0.02194f
C6 Xs0/b Xs1/a 0.00191f
C7 b2 Xg2n/y 0.04f
C10 b0 Xp0/a_12_34# 0.00707f
C11 Xs2/b a2 0.05054f
C12 Xg1n/a_2_n38# a1 0.01242f
C13 Xs1/a_12_32# Xs1/a 0.00508f
C14 a0 b0 0.04254f
C15 Xs2/a Xg2_l2n/d 0.01166f
C17 Xg2_l1/a_18_n30# Xg2_l1/y 0.00422f
C19 Xt3n/y a3 0.05704f
C20 Xs2/a Xg1n/y 0.09621f
C24 b0 cin 0.00134f
C25 a3 Xg3n/y 0.06732f
C26 Xp1/a_48_30# a1 0.00429f
C27 Xt2n/y vss 0.07524f
C28 Xg1_l1/a_18_n30# Xs2/a 0.00424f
C29 a3 Xp3/a_66_32# 0.00788f
C30 Xg1n/y a1 0.06732f
C32 Xg1_l1/a_18_n30# Xg1n/y 0.01571f
C33 vdd s1 0.00366f
C35 Xg2_l1/y Xs2/a 0.10957f
C37 Xg2_l1/y Xg1n/y 0.12662f
C38 Xs1/a_66_30# Xs1/b 0.00798f
C39 Xs3/b Xt3n/y 0.10257f
C40 vdd Xg2n/y 0.03445f
C41 Xt1n/y vss 0.02071f
C42 Xs3/a Xs1/a 0.1178f
C43 Xs3/a_66_32# Xs3/b 0.00798f
C44 Xt2n/y Xg2_l2n/a_22_12# 0.00687f
C45 Xs3/b Xg3n/y 0.01514f
C46 a2 Xg2n/y 0.06732f
C47 Xs0/b Xg0n/a_38_n60# 0.00214f
C48 vdd b1 0.04836f
C49 Xt2n/y Xt1n/y 0.23541f
C50 a0 Xp0/a_12_34# 0.02447f
C53 cin Xg0n/a_70_24# 0.00271f
C54 s0 vss 0.00352f
C55 vdd b0 0.0226f
C56 vss s2 0.00352f
C57 Xt3n/a_18_22# b3 0.00405f
C59 vdd cout 0.0057f
C60 Xs1/a vss 0.0174f
C63 Xg3_l2n/p Xs2/a 0.01546f
C64 Xt2n/y Xg2_l2n/a_22_64# 0.01128f
C66 a0 cin 0.00232f
C67 Xt2n/y Xs1/a 0.09208f
C68 Xt2n/y Xg2_l1/a_38_22# 0.00646f
C71 Xs3/b Xg3_l1/a_18_n30# 0.00309f
C72 Xs0/a_66_32# Xs0/b 0.00798f
C73 vdd Xg2_l2n/d 0.02717f
C74 Xg3_l2n/p Xg3_l1/y 0.01258f
C75 a2 Xg2n/a_2_n38# 0.01242f
C76 vdd Xs2/a 0.01751f
C78 Xg3_l1/y b3 0.0311f
C79 Xg2_l2n/a_22_12# Xs1/a 0.00687f
C80 vdd Xg1n/y 0.03362f
C81 Xp2/a_12_34# b2 0.00707f
C82 Xg2_l1/a_38_22# Xt1n/y 0.00253f
C83 Xt1n/y Xs1/a 0.15581f
C85 Xs2/a Xcout/a 0.0417f
C86 Xs2/b Xs3/a 0.02569f
C87 Xp3_l1/y vss 0.00876f
C88 vdd a1 0.01681f
C89 Xs3/b Xg2n/y 0.02006f
C91 vdd Xg3_l1/y 0.04268f
C92 Xt3n/y vss 0.0353f
C93 vdd Xg2_l1/y 0.01828f
C94 Xp3_l1/y Xt2n/y 0.01846f
C95 vdd a0 0.01639f
C97 Xs1/a Xg2_l2n/a_22_64# 0.00751f
C99 Xg3_l1/y Xcout/a 0.00471f
C100 vss Xg3n/y 0.00434f
C101 Xt2n/y Xt3n/y 0.14736f
C102 b0 Xs0/b 0.00306f
C104 vdd b2 0.04836f
C107 Xt2n/y Xt2n/a_18_22# 0.00675f
C108 Xs2/b vss 0.01093f
C109 Xt2n/y Xg3n/y 0.00985f
C110 vdd cin 0.02958f
C111 vss Xs1/b 0.0089f
C112 b0 Xp0/a_48_30# 0.0029f
C113 a2 b2 0.04113f
C114 Xt2n/y Xs2/b 0.09499f
C115 Xg1_l1/a_38_22# Xt1n/y 0.0071f
C116 cin Xg0n/a_22_24# 0.00553f
C117 Xp1/a_12_34# b1 0.00707f
C118 Xp3_l1/y Xp3_l1/a_18_22# 0.00946f
C119 vdd s3 0.00366f
C120 Xs2/b Xg2_l2n/a_22_12# 0.00342f
C121 Xp2/a_12_34# a2 0.02447f
C122 Xp1/a_66_32# b1 0.00413f
C123 vdd b3 0.04836f
C124 Xs2/b Xt1n/y 0.0027f
C125 Xs3/b Xs2/a 0.004f
C126 Xt1n/y Xs1/b 0.08708f
C127 Xs3/b Xg3_l2n/a_24_n28# 0.00107f
C128 vss s1 0.00352f
C131 vss Xg2n/y 0.00676f
C132 a0 Xs0/b 0.03528f
C133 vdd a2 0.01681f
C134 vdd Xcout/a 0.01967f
C135 Xt1n/y Xt1n/a_18_22# 0.00675f
C136 Xg3n/a_2_n38# a3 0.01242f
C137 Xs2/b Xs1/a 0.00274f
C139 Xt2n/y Xg2n/y 0.03007f
C140 vss b1 0.03822f
C141 Xs1/a Xs1/b 0.06115f
C142 a0 Xp0/a_48_30# 0.00429f
C144 a3 b3 0.04113f
C147 b0 vss 0.01073f
C148 Xp1/a_12_34# a1 0.02447f
C149 Xs3/a Xg2_l2n/d 0.03943f
C150 Xp3_l1/y Xt3n/y 0.01404f
C151 Xs2/a Xs3/a 0.0399f
C152 Xt1n/y Xg2n/y 0.03972f
C153 vss cout 0.00351f
C154 Xp1/a_66_32# a1 0.00788f
C155 Xg3n/a_2_n38# Xs3/b 0.00215f
C156 vdd a3 0.01681f
C160 Xt1n/y b1 0.00406f
C161 Xt3n/y Xg3n/y 0.06976f
C163 Xs3/b b3 0.00273f
C164 Xg2_l2n/d vss 0.00873f
C166 cin Xs0/a_12_34# 0.00821f
C167 Xp2/a_66_32# b2 0.00413f
C168 Xs2/a vss 0.02701f
C169 vss Xg1n/y 0.01361f
C170 Xs1/a Xg2n/y 0.07841f
C172 Xp2/a_48_30# b2 0.0029f
C173 Xt2n/y Xs2/a 0.04872f
C176 Xt2n/y Xg1n/y 0.11487f
C177 Xs1/a b1 0.02015f
C178 vss a1 0.05201f
C180 Xs3/b Xcout/a 0.02122f
C181 Xg2_l1/y vss 0.02082f
C182 Xs2/a Xg2_l2n/a_22_12# 0.00529f
C183 a0 vss 0.01892f
C185 Xt2n/y Xg3_l1/y 0.01838f
C186 Xt2n/y Xg2_l1/y 0.06067f
C187 Xs2/a Xt1n/y 0.05623f
C188 Xg3_l1/a_18_n30# Xg3n/y 0.01571f
C189 Xs2/a_66_32# Xs2/b 0.00798f
C190 Xt1n/y Xg1n/y 0.02449f
C191 b2 vss 0.03822f
C192 cin vss 0.01073f
C193 b3 Xp3/a_48_30# 0.0029f
C194 b0 Xp0/a_66_32# 0.00413f
C195 Xt1n/y a1 0.05704f
C196 Xt2n/y b2 0.00406f
C197 b3 Xp3/a_12_34# 0.00707f
C198 Xt3n/y Xg2n/y 0.0039f
C199 Xs3/b a3 0.05054f
C200 Xg2_l1/y Xt1n/y 0.01299f
C201 Xg2_l2n/d Xs1/a 0.01417f
C203 Xg2n/y Xg3n/y 0.02497f
C204 s3 vss 0.00352f
C205 Xp2/a_66_32# a2 0.00788f
C206 Xs2/a Xs1/a 0.14134f
C207 vdd Xs3/a 0.0083f
C208 Xs1/a Xg1n/y 0.03346f
C209 Xp2/a_48_30# a2 0.00429f
C210 Xs2/b Xg2n/y 0.0031f
C211 b3 vss 0.03822f
C212 Xs3/a Xcout/a 0.02222f
C213 Xg1_l1/a_18_n30# Xs1/a 0.04218f
C214 Xs2/a_12_34# Xs2/b 0.02068f
C215 Xg2_l1/y Xs1/a 0.02786f
C217 b1 Xs1/b 0.00273f
C218 a0 Xs1/a 0.00911f
C219 vdd vss 2.06741f
C221 Xt3n/a_18_22# Xt3n/y 0.00675f
C222 Xg3_l1/a_18_n30# Xg2n/y 0.02201f
C223 vdd Xt2n/y 0.11802f
C224 b2 Xs1/a 0.02014f
C225 a2 vss 0.05201f
C229 vss Xcout/a 0.0168f
C231 cin Xs1/a 0.01244f
C232 a3 Xp3/a_48_30# 0.00429f
C233 a0 Xp0/a_66_32# 0.00788f
C234 b1 Xt1n/a_18_22# 0.00405f
C235 Xt2n/y a2 0.05704f
C236 a3 Xp3/a_12_34# 0.02447f
C237 Xg1n/a_2_n38# Xs1/b 0.00215f
C238 Xs0/b Xs0/a_12_34# 0.02068f
C239 Xs2/b Xg2n/a_2_n38# 0.00215f
C241 Xp3_l1/y Xg3_l1/y 0.06033f
C242 Xs2/b Xg2_l2n/d 0.00284f
C243 vdd Xt1n/y 0.09666f
C244 Xs2/a Xs2/b 0.01863f
C246 Xg2_l2n/d Xs1/b 0.00179f
C247 Xs2/b Xg1n/y 0.0067f
C248 Xs0/b Xg0n/a_8_n60# 0.0047f
C249 Xt3n/y Xg3_l1/y 0.06199f
C250 Xs3/a_12_34# Xs3/b 0.02068f
C251 Xs2/a Xs1/b 0.14276f
C252 a3 vss 0.05201f
C253 Xg1n/y Xs1/b 0.00379f
C255 Xs3/b Xs3/a 0.01116f
C256 Xg3_l1/y Xg3n/y 0.07945f
C257 Xt3n/y Xg3_l1/a_38_22# 0.0071f
C258 vdd s0 0.00366f
C260 vdd s2 0.00366f
C261 a1 Xs1/b 0.05054f
C263 Xg2_l1/y Xs2/b 0.15669f
C265 vdd Xs1/a 0.07069f
C266 Xg2_l1/y Xs1/b 0.00113f
C267 Xt2n/a_18_22# b2 0.00405f
C268 Xg2_l1/a_18_n30# Xg2n/y 0.01571f
C269 Xs0/b vss 0.00699f
C270 Xs3/b vss 0.01056f
C271 Xs2/b b2 0.00273f
C272 Xp3_l1/y Xg3_l2n/p 0.01239f
C275 Xt2n/y Xs3/b 0.00219f
C279 Xg2_l2n/a_38_64# Xs1/a 0.02868f
C280 Xt3n/y b3 0.00406f
C281 Xs2/a Xg2n/y 0.0078f
C282 Xs3/a_12_34# Xs3/a 0.00569f
C283 Xg2n/y Xg1n/y 0.03558f
C284 b3 Xg3n/y 0.04f
C285 Xp3_l1/y vdd 0.06964f
C286 Xp1/a_48_30# b1 0.0029f
C288 Xg1n/y b1 0.04f
C289 b3 Xp3/a_66_32# 0.00413f
C290 Xs2/a_12_34# Xs2/a 0.00735f
C291 vdd Xt3n/y 0.05882f
C292 Xg3_l1/y Xg2n/y 0.02518f
C295 Xg2_l1/y Xg2n/y 0.05214f
C297 vdd Xg3n/y 0.01597f
.ends

.subckt ks4_registered_pex a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss
XUout_cout Uks4/cout clk cout vdd vss Uout_cout/a_26_34# Uout_cout/a_134_30# Uout_cout/a_58_30#
+ dff_capture_n20
XUin_cin cin clk Uks4/cin vdd vss Uin_cin/a_26_34# Uin_cin/a_152_30# Uin_cin/a_134_30#
+ Uin_cin/a_58_30# Uin_cin/a_74_30# Uin_cin/a_90_28# dff_launch_n28
XUout_s0 Uks4/s0 clk s0 vdd vss Uout_s0/a_26_34# Uout_s0/a_134_30# Uout_s0/a_58_30#
+ dff_capture_n20
XUout_s1 Uks4/s1 clk s1 vdd vss Uout_s1/a_26_34# Uout_s1/a_134_30# Uout_s1/a_58_30#
+ dff_capture_n20
XUout_s2 Uks4/s2 clk s2 vdd vss Uout_s2/a_26_34# Uout_s2/a_134_30# Uout_s2/a_58_30#
+ dff_capture_n20
XUout_s3 Uks4/s3 clk s3 vdd vss Uout_s3/a_26_34# Uout_s3/a_134_30# Uout_s3/a_58_30#
+ dff_capture_n20
XUin_b0 b0 clk Uks4/b0 vdd vss Uin_b0/a_26_34# Uin_b0/a_152_30# Uin_b0/a_134_30# Uin_b0/a_58_30#
+ Uin_b0/a_74_30# Uin_b0/a_90_28# dff_launch_n28
XUin_a0 a0 clk Uks4/a0 vdd vss Uin_a0/a_26_34# Uin_a0/a_152_30# Uin_a0/a_134_30# Uin_a0/a_58_30#
+ Uin_a0/a_74_30# Uin_a0/a_90_28# dff_launch_n28
XUin_b1 b1 clk Uks4/b1 vdd vss Uin_b1/a_26_34# Uin_b1/a_152_30# Uin_b1/a_134_30# Uin_b1/a_58_30#
+ Uin_b1/a_74_30# Uin_b1/a_90_28# dff_launch_n28
XUin_a1 a1 clk Uks4/a1 vdd vss Uin_a1/a_26_34# Uin_a1/a_152_30# Uin_a1/a_134_30# Uin_a1/a_58_30#
+ Uin_a1/a_74_30# Uin_a1/a_90_28# dff_launch_n28
XUin_a2 a2 clk Uks4/a2 vdd vss Uin_a2/a_26_34# Uin_a2/a_152_30# Uin_a2/a_134_30# Uin_a2/a_58_30#
+ Uin_a2/a_74_30# Uin_a2/a_90_28# dff_launch_n28
XUin_b2 b2 clk Uks4/b2 vdd vss Uin_b2/a_26_34# Uin_b2/a_152_30# Uin_b2/a_134_30# Uin_b2/a_58_30#
+ Uin_b2/a_74_30# Uin_b2/a_90_28# dff_launch_n28
XUin_b3 b3 clk Uks4/b3 vdd vss Uin_b3/a_26_34# Uin_b3/a_152_30# Uin_b3/a_134_30# Uin_b3/a_58_30#
+ Uin_b3/a_74_30# Uin_b3/a_90_28# dff_launch_n28
XUks4 Uks4/a0 Uks4/a1 Uks4/a2 Uks4/a3 Uks4/b0 Uks4/b1 Uks4/b2 Uks4/b3 Uks4/cin Uks4/s0
+ Uks4/s1 Uks4/s2 Uks4/s3 Uks4/cout Uks4/Xg2n/a_2_n38# Uks4/Xs2/a_48_30# Uks4/Xs2/a_66_32#
+ Uks4/Xt2n/a_18_22# Uks4/Xp2/a_48_30# Uks4/Xp2/a_66_32# Uks4/Xs2/a_12_34# Uks4/Xg2_l1/y
+ Uks4/Xg1n/y Uks4/Xg2n/y Uks4/Xp2/a_12_34# Uks4/Xs2/b Uks4/Xg2_l2n/a_22_64# Uks4/Xs2/a
+ Uks4/Xg2_l2n/d vss Uks4/Xt1n/y Uks4/Xs3/a Uks4/Xt2n/y Uks4/Xs1/a Uks4/Xg2_l2n/a_38_64#
+ Uks4/Xg2_l2n/a_22_12# vdd Uks4/Xg2_l1/a_18_n30# ks4_pex_core
XUin_a3 a3 clk Uks4/a3 vdd vss Uin_a3/a_26_34# Uin_a3/a_152_30# Uin_a3/a_134_30# Uin_a3/a_58_30#
+ Uin_a3/a_74_30# Uin_a3/a_90_28# dff_launch_n28
C0 Uin_b0/a_134_30# Uks4/b0 0.00817f
C1 s2 vss 0.00349f
C2 vdd vss 2.12565f
C3 clk Uks4/Xs2/a_48_30# 0.00133f
C4 vdd Uks4/a3 0.05782f
C5 b0 Uin_b0/a_58_30# 0.00269f
C6 vdd Uks4/a1 0.05777f
C8 clk Uks4/Xg2_l2n/a_22_12# 0.00129f
C9 a2 Uin_a2/a_58_30# 0.00269f
C10 Uks4/s0 Uout_s0/a_58_30# 0.0033f
C12 Uks4/Xp2/a_66_32# clk 0.00947f
C13 Uin_a3/a_26_34# a3 0.03003f
C15 s3 vss 0.00349f
C16 clk vss 0.0796f
C18 clk Uks4/a1 0.01051f
C19 a0 Uin_a0/a_26_34# 0.03003f
C21 clk Uks4/s2 0.00953f
C23 Uin_b2/a_26_34# b2 0.03003f
C24 vdd b2 0.01775f
C25 Uks4/a2 vss 0.04287f
C27 vdd s1 0.03207f
C28 Uks4/b2 Uin_b2/a_134_30# 0.00817f
C29 Uks4/a2 Uks4/a3 0.02033f
C30 Uin_b1/a_26_34# b1 0.03003f
C31 Uin_a1/a_134_30# clk 0.00333f
C32 vdd b1 0.01775f
C33 Uks4/a3 Uks4/b3 0.04147f
C34 Uin_b1/a_58_30# b1 0.00269f
C36 Uin_a0/a_134_30# Uks4/a0 0.00822f
C37 vdd b3 0.01775f
C38 cout vdd 0.03207f
C40 clk Uks4/Xs1/a 0.0028f
C42 Uin_a3/a_58_30# a3 0.00269f
C43 clk b2 0.01735f
C44 Uin_b1/a_134_30# Uks4/b1 0.00817f
C45 clk b1 0.01735f
C46 Uout_s2/a_26_34# Uks4/s2 0.03406f
C47 vdd Uks4/cin 0.03203f
C48 s3 Uout_s3/a_134_30# 0.00817f
C49 a0 clk 0.00123f
C50 Uks4/cout Uout_cout/a_26_34# 0.03003f
C51 clk b3 0.01735f
C52 vss Uks4/a3 0.00349f
C53 Uks4/a1 vss 0.04287f
C57 Uks4/s0 clk 0.00135f
C58 Uin_a1/a_134_30# Uks4/a1 0.00817f
C59 s0 vdd 0.03207f
C60 clk Uks4/cin 0.00422f
C61 clk Uin_a1/a_58_30# 0.00203f
C63 a1 Uin_a1/a_58_30# 0.00269f
C64 clk Uks4/Xt2n/y 0.0405f
C65 Uin_b3/a_58_30# b3 0.00269f
C66 s2 Uout_s2/a_134_30# 0.00817f
C67 Uin_a3/a_134_30# Uks4/a3 0.00817f
C68 clk Uks4/Xg2_l2n/d 0.00462f
C69 Uks4/s0 Uout_s0/a_26_34# 0.03084f
C70 Uks4/Xp2/a_12_34# clk 0.003f
C71 vdd Uks4/b2 0.02858f
C72 vss b2 0.01767f
C73 vss s1 0.00349f
C74 vss b1 0.01767f
C76 vss b3 0.01767f
C77 clk Uin_a1/a_90_28# 0.0032f
C78 cout vss 0.00349f
C79 a2 Uin_a2/a_26_34# 0.03003f
C80 clk Uks4/Xg1n/y 0.00636f
C81 vdd Uks4/b0 0.02858f
C82 clk Uin_a1/a_26_34# 0.00765f
C84 a1 Uin_a1/a_26_34# 0.03003f
C86 clk Uks4/b2 0.01199f
C88 Uout_s3/a_26_34# Uks4/s3 0.03406f
C89 clk Uks4/Xs3/a 0.00393f
C91 Uks4/cin vss 0.04287f
C92 clk Uks4/Xt1n/y 0.00391f
C93 Uks4/a2 Uks4/b2 0.01102f
C95 clk Uks4/Xs2/a_66_32# 0.00799f
C97 vdd Uks4/b1 0.02858f
C99 b0 Uin_b0/a_26_34# 0.03003f
C101 clk Uks4/Xs2/b 0.01679f
C102 Uout_cout/a_58_30# Uks4/cout 0.00269f
C103 Uin_a2/a_134_30# Uks4/a2 0.00817f
C104 vdd Uks4/a0 0.03134f
C106 s0 vss 0.00349f
C108 s0 Uout_s0/a_134_30# 0.00817f
C109 clk Uin_a1/a_74_30# 0.00238f
C110 Uin_b3/a_26_34# b3 0.03003f
C111 clk a3 0.00533f
C112 clk Uks4/Xg2n/y 0.00542f
C113 Uks4/Xg2_l1/y clk 0.00614f
C116 Uout_s2/a_58_30# Uks4/s2 0.00576f
C118 Uks4/s1 Uout_s1/a_26_34# 0.03245f
C119 b0 vdd 0.03279f
C120 clk Uks4/Xs2/a_12_34# 0.0031f
C122 a2 clk 0.00533f
C124 Uks4/Xp2/a_48_30# clk 0.00127f
C126 s2 vdd 0.03207f
C127 Uin_b3/a_134_30# Uks4/b3 0.00817f
C130 clk Uks4/Xs2/a 0.01289f
C131 cout Uout_cout/a_134_30# 0.00817f
C132 a0 Uin_a0/a_58_30# 0.00269f
C133 b0 clk 0.01377f
C135 s3 vdd 0.03207f
C138 clk vdd 0.14485f
C141 Uks4/a1 Uks4/b1 0.02268f
C144 vdd Uks4/a2 0.05777f
C146 Uks4/s1 Uout_s1/a_58_30# 0.00453f
C147 Uks4/a0 vss 0.00723f
C148 Uin_cin/a_26_34# cin 0.03003f
C149 vdd Uks4/b3 0.02858f
C151 Uout_s1/a_134_30# s1 0.00817f
C152 clk Uks4/cout 0.00533f
C153 clk Uin_a1/a_152_30# 0.0024f
C155 clk cin 0.00533f
C157 Uout_s3/a_58_30# Uks4/s3 0.00576f
C158 clk a1 0.00695f
C159 Uks4/s3 clk 0.00703f
C161 b0 vss 0.01767f
C162 clk Uks4/a2 0.03287f
C163 clk Uks4/s1 0.00614f
C164 Uin_cin/a_58_30# cin 0.00269f
C165 Uin_cin/a_134_30# Uks4/cin 0.00817f
C166 Uin_b2/a_58_30# b2 0.00269f
.ends

