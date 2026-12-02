* NGSPICE file created from simd8.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C1 y a 0.03137f
C2 y vss 0.02066f
C3 a vss 0.01734f
C4 vdd y 0.04961f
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
C0 vdd ph 0.02438f
C1 gl ph 0.06783f
C2 a_18_n30# y 0.04649f
C3 a_38_22# y 0.00518f
C4 vss a_18_n30# 0.10518f
C5 gh y 0.0044f
C6 gl vdd 0.02627f
C8 y ph 0.00975f
C9 a_18_n30# gh 0.02405f
C10 vss ph 0.00178f
C11 y vdd 0.12156f
C12 a_18_n30# ph 0.02781f
C13 gl y 0.0012f
C14 gl vss 0.00178f
C17 gh vdd 0.05351f
C18 gl a_18_n30# 0.02801f
C20 gl gh 0.03518f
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
C0 a_66_32# vdd 0.02955f
C1 a_48_30# b 0.04829f
C2 a_12_34# b 0.04612f
C3 a b 0.04728f
C4 vss a_66_32# 0.0301f
C5 a_48_30# a_12_34# 0.01241f
C6 b vdd 0.09713f
C7 a_48_30# a 0.00507f
C8 a_12_34# a 0.19526f
C9 y vdd 0.08086f
C10 b a_66_32# 0.24808f
C11 a_48_30# vdd 0.00888f
C12 y a_66_32# 0.04129f
C13 a_12_34# vdd 0.16853f
C14 a vdd 0.12101f
C15 vss b 0.02698f
C16 vss y 0.03616f
C17 a_48_30# a_66_32# 0.18097f
C18 a_12_34# a_66_32# 0.01715f
C19 a a_66_32# 0.01883f
C21 vss a_12_34# 0.03312f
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
C0 a_48_32# vdd 0.00861f
C1 a_66_30# b 0.24816f
C2 a_12_32# b 0.02519f
C3 y a_66_30# 0.04081f
C4 a b 0.04343f
C6 a_66_30# a_12_32# 0.02175f
C7 b vdd 0.09704f
C8 a_66_30# a 0.01004f
C9 a_12_32# a 0.21278f
C10 y vdd 0.06006f
C11 b a_48_32# 0.04861f
C12 a_66_30# vdd 0.02903f
C13 a_12_32# vdd 0.17547f
C14 a vdd 0.12321f
C15 vss b 0.02682f
C16 vss y 0.02583f
C17 a_66_30# a_48_32# 0.18097f
C18 a_12_32# a_48_32# 0.0046f
C19 a a_48_32# 0.00234f
C20 vss a_66_30# 0.02986f
C21 vss a_12_32# 0.02065f
C22 vss a 0.00653f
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
C1 y vss 0.04477f
C3 vss b 0.0086f
C4 vdd y 0.01596f
C6 vss a 0.01567f
C7 vdd b 0.02584f
C8 y b 0.03088f
C9 vdd a 0.01991f
C10 y a 0.06557f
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
C0 a b 0.0254f
C3 vss b 0.02319f
C4 vdd y 0.14655f
C7 vdd b 0.02499f
C8 y b 0.01484f
C9 vdd a 0.03775f
C11 y a 0.03337f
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
C0 a_8_n60# vss 0.2896f
C1 a_8_n60# a_38_n60# 0.02299f
C2 a c 0.05612f
C3 b a 0.26927f
C6 a_22_24# a 0.05146f
C7 vdd a 0.10197f
C8 b a_22_24# 0.00586f
C9 a_22_24# c 0.0321f
C10 y a_8_n60# 0.19567f
C11 b vdd 0.04216f
C12 vdd c 0.04148f
C13 a_70_24# a_22_24# 0.00613f
C14 a vss 0.00283f
C15 a_22_24# vdd 0.57269f
C16 b vss 0.00501f
C18 a a_8_n60# 0.01284f
C19 b a_8_n60# 0.12198f
C20 c a_8_n60# 0.00265f
C21 y a 0.02481f
C22 y c 0.03878f
C23 y b 0.00676f
C25 y a_70_24# 0.00619f
C26 y a_22_24# 0.22034f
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
C0 vdd ph 0.02131f
C1 y gh 0.04818f
C2 gh vss 0.00251f
C3 y vss 0.0359f
C4 p gh 0.00302f
C5 y a_24_n28# 0.00489f
C7 gl gh 0.04646f
C9 y gl 0.0067f
C10 gl vss 0.00181f
C12 p gl 0.04258f
C13 y ph 0.00943f
C15 gh vdd 0.02002f
C16 y vdd 0.00902f
C17 p ph 0.02854f
C18 gl ph 0.06917f
C19 p vdd 0.23866f
C20 gl vdd 0.02172f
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
C0 a_22_12# d 0.00258f
C2 c a 0.06783f
C3 c y 0.00286f
C4 vss a_22_12# 0.16703f
C8 b a 0.06783f
C9 a vdd 0.02383f
C10 c d 0.03809f
C11 y d 0.00462f
C12 c vdd 0.02414f
C13 y vdd 0.09843f
C14 a vss 0.00178f
C15 c vss 0.00178f
C16 y vss 0.00963f
C17 a a_22_12# 0.03618f
C18 c a_22_12# 0.03614f
C19 y a_22_12# 0.0647f
C21 b vdd 0.03439f
C22 b vss 0.00178f
C23 b a_22_12# 0.00258f
C24 d vdd 0.05432f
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
C0 vss Xp3_l1/y 0.00876f
C1 Xp2/a_12_34# b2 0.00707f
C2 b0 Xs0/b 0.00306f
C3 Xs1/a Xg2_l2n/a_22_12# 0.00687f
C4 vss s1 0.00352f
C6 Xt2n/y Xg2_l1/y 0.06067f
C7 Xt3n/y Xg3_l1/a_38_22# 0.0071f
C8 Xs0/a_66_32# Xs0/b 0.00798f
C9 vss Xg2_l2n/d 0.00873f
C10 Xs2/b vss 0.01093f
C12 Xs3/a Xcout/a 0.02222f
C13 Xt3n/y Xs3/b 0.10257f
C14 s0 vdd 0.00366f
C15 Xg2n/y vdd 0.03445f
C16 Xp1/a_12_34# b1 0.00707f
C17 Xg2n/y a2 0.06732f
C19 Xt1n/y a1 0.05704f
C20 Xg2n/y Xg3_l1/y 0.02518f
C21 Xg1_l1/a_18_n30# Xs1/a 0.04218f
C22 a3 Xp3/a_12_34# 0.02447f
C23 Xp2/a_66_32# b2 0.00413f
C24 a0 Xs1/a 0.00911f
C25 Xp1/a_48_30# a1 0.00429f
C28 a0 cin 0.00232f
C29 vdd Xs1/a 0.07069f
C30 Xg3_l1/a_18_n30# Xg3n/y 0.01571f
C31 Xp3/a_66_32# a3 0.00788f
C32 vdd cin 0.02958f
C33 Xg0n/a_70_24# cin 0.00271f
C34 Xs3/a Xs3/b 0.01116f
C35 Xs1/a Xg2_l2n/a_22_64# 0.00751f
C36 Xs2/b Xt1n/y 0.0027f
C37 Xt3n/y Xp3_l1/y 0.01404f
C38 Xp0/a_48_30# a0 0.00429f
C40 b1 Xs1/b 0.00273f
C41 Xp2/a_12_34# a2 0.02447f
C42 Xs2/a vss 0.02701f
C44 Xg1n/a_2_n38# a1 0.01242f
C45 Xs1/b vss 0.0089f
C46 vss Xg2_l1/y 0.02082f
C47 Xg1_l1/a_18_n30# Xg1n/y 0.01571f
C48 b2 vdd 0.04836f
C49 a2 b2 0.04113f
C51 Xs3/b Xg3_l2n/a_24_n28# 0.00107f
C52 Xt2n/y vss 0.07524f
C55 Xg3_l1/y Xg3_l2n/p 0.01258f
C56 Xg1n/y vdd 0.03362f
C57 Xg2n/y Xs3/b 0.02006f
C58 b0 cin 0.00134f
C59 b3 Xg3n/y 0.04f
C60 Xs0/a_12_34# Xs0/b 0.02068f
C61 Xp2/a_66_32# a2 0.00788f
C62 Xs3/b Xg3n/a_2_n38# 0.00215f
C63 Xs3/a Xg2_l2n/d 0.03943f
C64 Xs3/a Xs2/b 0.02569f
C66 vdd Xg3n/y 0.01597f
C67 Xs2/a Xt1n/y 0.05623f
C68 Xp0/a_48_30# b0 0.0029f
C69 a3 vss 0.05201f
C70 Xg3_l1/y Xg3n/y 0.07945f
C71 Xs1/b Xt1n/y 0.08708f
C72 Xg2_l1/y Xt1n/y 0.01299f
C73 Xp3_l1/a_18_22# Xp3_l1/y 0.00946f
C74 a2 Xg2n/a_2_n38# 0.01242f
C75 Xt2n/y Xt1n/y 0.23541f
C76 Xt2n/y Xt2n/a_18_22# 0.00675f
C77 vss cout 0.00351f
C78 b3 vdd 0.04836f
C80 vdd a0 0.01639f
C81 b3 Xg3_l1/y 0.0311f
C83 b1 vss 0.03822f
C84 Xt3n/y Xt2n/y 0.14736f
C85 Xg2n/y Xs2/b 0.0031f
C87 a2 vdd 0.01681f
C88 Xs3/b Xg3_l1/a_18_n30# 0.00309f
C91 Xg3_l1/y vdd 0.04268f
C94 Xs1/a Xg2_l2n/d 0.01417f
C95 Xs3/a Xs2/a 0.0399f
C96 Xs1/b Xg1n/a_2_n38# 0.00215f
C97 Xs2/b Xs1/a 0.00274f
C98 Xp2/a_48_30# b2 0.0029f
C100 Xt3n/y a3 0.05704f
C101 Xs3/b Xg3n/y 0.01514f
C102 Xcout/a vdd 0.01967f
C103 b1 Xt1n/y 0.00406f
C104 Xg1n/y a1 0.06732f
C105 a0 b0 0.04254f
C106 Xcout/a Xg3_l1/y 0.00471f
C107 Xg2n/y Xg2_l1/a_18_n30# 0.01571f
C108 Xp1/a_48_30# b1 0.0029f
C109 Xg3_l2n/p Xp3_l1/y 0.01239f
C110 Xs0/a_12_34# cin 0.00821f
C111 vdd b0 0.0226f
C113 Xp1/a_66_32# a1 0.00788f
C114 a3 Xp3/a_48_30# 0.00429f
C115 vss Xt1n/y 0.02071f
C116 Xs3/b b3 0.00273f
C117 Xg2n/y Xs2/a 0.0078f
C118 b2 Xs2/b 0.00273f
C120 s2 vss 0.00352f
C121 Xg2n/y Xg2_l1/y 0.05214f
C123 Xg1n/y Xs2/b 0.0067f
C125 Xt3n/y vss 0.0353f
C126 Xs1/a Xg2_l2n/a_38_64# 0.02868f
C127 Xg2n/y Xt2n/y 0.03007f
C128 Xs2/a Xs1/a 0.14134f
C130 Xs0/b vss 0.00699f
C133 Xp0/a_66_32# a0 0.00788f
C134 Xs3/b Xs3/a_12_34# 0.02068f
C135 Xs1/b Xs1/a 0.06115f
C136 Xs1/a Xg2_l1/y 0.02786f
C137 Xs2/b Xg2_l2n/a_22_12# 0.00342f
C138 Xp2/a_48_30# a2 0.00429f
C139 Xt2n/y Xs1/a 0.09208f
C142 vdd a1 0.01681f
C143 Xs3/b Xcout/a 0.02122f
C144 vss s3 0.00352f
C145 Xs3/a vss 0.00823f
C146 Xs2/b Xg2n/a_2_n38# 0.00215f
C147 Xg2_l1/a_18_n30# Xg1n/y 0.02194f
C148 vdd Xp3_l1/y 0.06964f
C149 vdd s1 0.00366f
C150 Xs2/a Xg3_l2n/p 0.01546f
C151 a3 Xg3n/a_2_n38# 0.01242f
C152 Xg3_l1/y Xp3_l1/y 0.06033f
C153 Xg1n/y Xs2/a 0.09621f
C154 vdd Xg2_l2n/d 0.02717f
C156 a2 Xs2/b 0.05054f
C157 Xg1n/y Xs1/b 0.00379f
C158 b2 Xt2n/y 0.00406f
C159 Xg1n/y Xg2_l1/y 0.12662f
C160 Xp0/a_66_32# b0 0.00413f
C161 Xs2/a_12_34# Xs2/b 0.02068f
C162 Xg1_l1/a_38_22# Xt1n/y 0.0071f
C163 s0 vss 0.00352f
C164 Xg1n/y Xt2n/y 0.11487f
C167 Xs2/a Xg2_l2n/a_22_12# 0.00529f
C168 Xg2n/y vss 0.00676f
C169 b1 Xs1/a 0.02015f
C170 Xs2/b Xs2/a_66_32# 0.00798f
C171 a0 Xp0/a_12_34# 0.02447f
C173 Xt2n/y Xg2_l2n/a_22_12# 0.00687f
C174 Xt2n/y Xg3n/y 0.00985f
C175 vss Xs1/a 0.0174f
C177 vss cin 0.01073f
C178 b3 Xp3/a_12_34# 0.00707f
C179 Xg1_l1/a_18_n30# Xs2/a 0.00424f
C182 Xt3n/y Xt3n/a_18_22# 0.00675f
C184 vdd Xs2/a 0.01751f
C185 Xp3/a_66_32# b3 0.00413f
C188 Xg2n/y Xt1n/y 0.03972f
C190 vdd Xg2_l1/y 0.01828f
C191 Xs2/a_12_34# Xs2/a 0.00735f
C192 a3 Xg3n/y 0.06732f
C193 Xg2_l1/a_38_22# Xt2n/y 0.00646f
C194 Xg1n/y b1 0.04f
C195 vdd Xt2n/y 0.11802f
C196 a2 Xt2n/y 0.05704f
C197 Xg0n/a_8_n60# Xs0/b 0.0047f
C198 b2 vss 0.03822f
C199 Xg3_l1/y Xt2n/y 0.01838f
C200 b0 Xp0/a_12_34# 0.00707f
C201 Xs1/a Xt1n/y 0.15581f
C202 Xg2n/y Xt3n/y 0.0039f
C203 Xp1/a_66_32# b1 0.00413f
C204 Xt2n/y Xg2_l2n/a_22_64# 0.01128f
C205 Xg1n/y vss 0.01361f
C206 Xcout/a Xs2/a 0.0417f
C207 a3 b3 0.04113f
C211 Xs0/b Xs1/a 0.00191f
C212 a3 vdd 0.01681f
C213 vss Xg3n/y 0.00434f
C215 Xs1/a_12_32# Xs1/a 0.00508f
C216 vdd cout 0.0057f
C217 Xs2/b Xg2_l2n/d 0.00284f
C218 Xp1/a_12_34# a1 0.02447f
C219 b1 Xt1n/a_18_22# 0.00405f
C220 b2 Xt2n/a_18_22# 0.00405f
C222 Xs3/b Xs2/a 0.004f
C223 Xg1n/y Xt1n/y 0.02449f
C224 vdd b1 0.04836f
C225 b3 vss 0.03822f
C226 Xs3/a Xs1/a 0.1178f
C227 a0 vss 0.01892f
C228 Xg0n/a_22_24# cin 0.00553f
C229 Xs3/a_66_32# Xs3/b 0.00798f
C230 Xs3/b Xt2n/y 0.00219f
C232 vdd vss 2.06741f
C233 a2 vss 0.05201f
C236 Xs1/b a1 0.05054f
C239 Xt3n/y Xg3n/y 0.06976f
C240 Xs3/b a3 0.05054f
C241 Xg2n/y Xs1/a 0.07841f
C244 Xcout/a vss 0.0168f
C245 Xs2/a Xg2_l2n/d 0.01166f
C246 Xs2/a Xs2/b 0.01863f
C247 Xt1n/a_18_22# Xt1n/y 0.00675f
C249 Xt2n/y Xp3_l1/y 0.01846f
C250 Xs1/b Xg2_l2n/d 0.00179f
C252 Xg2_l1/a_38_22# Xt1n/y 0.00253f
C253 Xs2/b Xg2_l1/y 0.15669f
C254 vdd Xt1n/y 0.09666f
C255 b0 vss 0.01073f
C258 Xt3n/y b3 0.00406f
C260 Xs2/b Xt2n/y 0.09499f
C261 cin Xs1/a 0.01244f
C262 s2 vdd 0.00366f
C264 a0 Xs0/b 0.03528f
C265 Xt3n/y vdd 0.05882f
C267 Xt3n/y Xg3_l1/y 0.06199f
C268 Xs3/b vss 0.01056f
C269 Xg2n/y b2 0.04f
C270 b3 Xp3/a_48_30# 0.0029f
C271 Xg2n/y Xg3_l1/a_18_n30# 0.02201f
C272 Xg2n/y Xg1n/y 0.03558f
C275 b1 a1 0.04113f
C277 Xs1/a_66_30# Xs1/b 0.00798f
C278 b2 Xs1/a 0.02014f
C280 Xg2_l1/a_18_n30# Xg2_l1/y 0.00422f
C282 vdd s3 0.00366f
C283 Xg1n/y Xs1/a 0.03346f
C284 Xs3/a vdd 0.0083f
C286 Xt3n/a_18_22# b3 0.00405f
C287 vss a1 0.05201f
C288 Xg2n/y Xg3n/y 0.02497f
C289 Xs2/a Xs1/b 0.14276f
C290 Xs2/a Xg2_l1/y 0.10957f
C291 Xg0n/a_38_n60# Xs0/b 0.00214f
C293 Xs3/a Xs3/a_12_34# 0.00569f
C294 Xs1/b Xg2_l1/y 0.00113f
C295 Xs2/a Xt2n/y 0.04872f
.ends

.subckt simd_carry_gate clo mode chi vdd vss Xmask/y Xmode/y Xmask/a_2_n38#
XXmask clo Xmode/y Xmask/y vdd vss Xmask/a_2_n38# ks_nand_u55
XXdrive Xmask/y chi vdd vss ks_inv_u4
XXmode mode Xmode/y vdd vss ks_inv_u4
C0 Xmode/y Xmask/a_2_n38# 0.00127f
C1 vdd Xmode/y 0.01066f
C3 clo Xmask/a_2_n38# 0.01132f
C4 vdd Xmask/y 0.02624f
C5 clo vdd 0.00468f
C6 mode vdd 0.01189f
C8 Xmask/y Xmode/y 0.03955f
C9 clo Xmode/y 0.03156f
C12 chi vdd 0.00371f
C13 vss Xmode/y 0.02974f
C14 clo Xmask/y 0.06364f
C15 clo mode 0.00104f
C16 vss Xmask/y 0.01203f
C17 clo vss 0.02072f
C18 chi Xmask/y 0.00778f
C19 vss mode 0.00515f
.ends

.subckt simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode s0 s1 s2 s3
+ s4 s5 s6 s7 clo cout vdd vss
XXcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
XXcla1 a4 a5 a6 a7 b4 b5 b6 b7 Xgate/chi s4 s5 s6 s7 cout vdd vss ks4
XXgate clo mode Xgate/chi vdd vss Xgate/Xmask/y Xgate/Xmode/y Xgate/Xmask/a_2_n38#
+ simd_carry_gate
C1 vdd mode 0.00343f
C2 vss clo 0.01521f
C3 Xgate/chi vdd 0.04445f
C4 Xgate/Xmask/a_2_n38# clo 0.00117f
C5 vss vdd 0.12791f
C6 Xgate/Xmask/y clo 0.00174f
C7 clo vdd 0.01775f
C8 Xgate/chi mode 0.00814f
C9 Xgate/Xmode/y Xgate/chi 0.00395f
C10 vss mode 0.00343f
C11 Xgate/chi b4 0.01039f
C12 Xgate/chi vss 0.01384f
C13 Xgate/chi a4 0.01039f
C15 Xgate/Xmode/y clo 0.00354f
C16 Xgate/chi Xgate/Xmask/y 0.05339f
.ends
