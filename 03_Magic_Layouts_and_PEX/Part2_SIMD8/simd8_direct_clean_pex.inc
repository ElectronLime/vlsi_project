* NGSPICE file created from simd8_direct.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C0 y vdd 0.04961f
C2 y vss 0.02066f
C3 a vdd 0.0441f
C4 a y 0.03137f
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
C0 gh gl 0.03518f
C1 vdd gl 0.02627f
C2 y gl 0.0012f
C4 ph gl 0.06783f
C5 a_18_n30# vss 0.10518f
C7 a_18_n30# gh 0.02405f
C9 vdd gh 0.05351f
C10 a_18_n30# y 0.04649f
C11 ph vss 0.00178f
C12 gh y 0.0044f
C13 vdd y 0.12156f
C14 a_18_n30# ph 0.02781f
C16 vdd ph 0.02438f
C17 vss gl 0.00178f
C18 a_38_22# y 0.00518f
C19 ph y 0.00975f
C20 a_18_n30# gl 0.02801f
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
C1 a_66_32# vss 0.0301f
C2 a_12_34# vdd 0.16853f
C3 b vss 0.02698f
C4 a_12_34# vss 0.03312f
C5 a_66_32# y 0.04129f
C6 a_48_30# a 0.00507f
C7 a_48_30# a_66_32# 0.18097f
C8 a_66_32# a 0.01883f
C9 a_48_30# b 0.04829f
C10 a b 0.04728f
C11 vdd y 0.08086f
C12 a_66_32# b 0.24808f
C13 a_12_34# a_48_30# 0.01241f
C14 a_12_34# a 0.19526f
C15 a_48_30# vdd 0.00888f
C16 a_12_34# a_66_32# 0.01715f
C17 vdd a 0.12101f
C18 a_66_32# vdd 0.02955f
C19 y vss 0.03616f
C20 a_12_34# b 0.04612f
C21 vdd b 0.09713f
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
C0 a vss 0.00653f
C2 a_12_32# vdd 0.17547f
C3 b vss 0.02682f
C4 a_12_32# vss 0.02065f
C5 a_66_30# y 0.04081f
C6 a_66_30# a 0.01004f
C7 a_66_30# a_48_32# 0.18097f
C8 a_48_32# a 0.00234f
C9 a_66_30# b 0.24816f
C10 a b 0.04343f
C11 vdd y 0.06006f
C12 a_48_32# b 0.04861f
C13 a_12_32# a_66_30# 0.02175f
C14 a_12_32# a 0.21278f
C15 a_66_30# vdd 0.02903f
C16 a_12_32# a_48_32# 0.0046f
C17 vdd a 0.12321f
C18 a_48_32# vdd 0.00861f
C19 y vss 0.02583f
C20 a_12_32# b 0.02519f
C21 vdd b 0.09704f
C22 a_66_30# vss 0.02986f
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
C0 vdd y 0.01596f
C1 vdd a 0.01991f
C2 a y 0.06557f
C4 y vss 0.04477f
C5 a vss 0.01567f
C7 vdd b 0.02584f
C9 b y 0.03088f
C10 b vss 0.0086f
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
C0 vdd y 0.14655f
C1 vdd a 0.03775f
C2 a y 0.03337f
C5 vdd b 0.02499f
C8 b y 0.01484f
C9 a b 0.0254f
C11 b vss 0.02319f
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
C0 vdd c 0.04148f
C1 a_8_n60# c 0.00265f
C2 a c 0.05612f
C3 a_22_24# c 0.0321f
C4 y b 0.00676f
C5 a_70_24# y 0.00619f
C6 vss b 0.00501f
C7 y vdd 0.04016f
C8 y a_8_n60# 0.19567f
C9 vdd b 0.04216f
C10 a_8_n60# b 0.12198f
C11 y a 0.02481f
C12 vss a_8_n60# 0.2896f
C13 a b 0.26927f
C14 a_22_24# y 0.22034f
C15 vss a 0.00283f
C18 a_22_24# b 0.00586f
C19 vdd a 0.10197f
C20 a_8_n60# a 0.01284f
C22 a_22_24# a_70_24# 0.00613f
C23 y c 0.03878f
C24 a_22_24# vdd 0.57269f
C25 a_8_n60# a_38_n60# 0.02299f
C26 a_22_24# a 0.05146f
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
C0 p ph 0.02854f
C1 vss y 0.0359f
C3 vss gl 0.00181f
C4 a_24_n28# y 0.00489f
C5 gl y 0.0067f
C6 vdd y 0.00902f
C7 vss gh 0.00251f
C8 gh y 0.04818f
C10 vdd gl 0.02172f
C13 gl gh 0.04646f
C14 ph y 0.00943f
C15 vdd gh 0.02002f
C16 p gl 0.04258f
C17 p vdd 0.23866f
C18 ph gl 0.06917f
C19 vdd ph 0.02131f
C20 p gh 0.00302f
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
C0 b vss 0.00178f
C1 a_22_12# vss 0.16703f
C3 a vss 0.00178f
C4 y c 0.00286f
C5 d y 0.00462f
C7 d c 0.03809f
C8 y a_22_12# 0.0647f
C10 a_22_12# c 0.03614f
C11 d a_22_12# 0.00258f
C12 a c 0.06783f
C13 a_22_12# b 0.00258f
C14 y vdd 0.09843f
C15 b a 0.06783f
C16 vdd c 0.02414f
C17 a_22_12# a 0.03618f
C18 d vdd 0.05432f
C19 y vss 0.00963f
C20 vdd b 0.03439f
C22 c vss 0.00178f
C24 vdd a 0.02383f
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
C0 Xg2n/y Xs1/a 0.07841f
C1 Xt2n/y Xt3n/y 0.14736f
C3 b1 Xp1/a_12_34# 0.00707f
C4 vdd s2 0.00366f
C5 Xg3_l1/a_38_22# Xt3n/y 0.0071f
C6 Xs1/a Xs1/b 0.06115f
C7 Xg2n/y vdd 0.03445f
C9 Xg2_l2n/d Xs2/b 0.00284f
C10 b1 Xp1/a_48_30# 0.0029f
C11 b1 Xp1/a_66_32# 0.00413f
C12 Xs3/a Xs3/b 0.01116f
C14 Xg3n/y Xt3n/y 0.06976f
C15 b2 Xt2n/y 0.00406f
C16 a3 Xt3n/y 0.05704f
C17 b3 Xt3n/y 0.00406f
C18 Xt2n/a_18_22# b2 0.00405f
C21 b1 vss 0.03822f
C22 Xg2_l2n/a_22_12# Xt2n/y 0.00687f
C24 Xs0/a_12_34# Xs0/b 0.02068f
C25 Xg0n/a_70_24# cin 0.00271f
C26 Xs3/a_66_32# Xs3/b 0.00798f
C27 Xs0/b b0 0.00306f
C28 Xs3/b vss 0.01056f
C30 Xs1/a Xg1_l1/a_18_n30# 0.04218f
C31 s2 vss 0.00352f
C33 Xg2_l1/a_38_22# Xt1n/y 0.00253f
C34 Xg2n/y vss 0.00676f
C35 b2 Xs2/b 0.00273f
C37 Xg2_l1/a_38_22# Xt2n/y 0.00646f
C38 Xs1/b vss 0.0089f
C39 Xs2/a_66_32# Xs2/b 0.00798f
C40 b1 Xt1n/a_18_22# 0.00405f
C42 Xs1/a Xt1n/y 0.15581f
C43 Xg2_l2n/a_22_12# Xs2/b 0.00342f
C44 Xg2n/a_2_n38# Xs2/b 0.00215f
C45 Xp2/a_48_30# b2 0.0029f
C46 vdd Xt1n/y 0.09666f
C47 Xs1/a Xt2n/y 0.09208f
C48 Xs3/a_12_34# Xs3/a 0.00569f
C49 Xg1_l1/a_38_22# Xt1n/y 0.0071f
C51 b1 Xs1/b 0.00273f
C52 Xg3_l1/y Xp3_l1/y 0.06033f
C53 Xg3_l1/y Xt3n/y 0.06199f
C54 Xg2n/y Xs3/b 0.02006f
C55 vdd Xt2n/y 0.11802f
C57 Xs2/a Xg2_l2n/d 0.01166f
C59 vdd cout 0.0057f
C61 s0 vdd 0.00366f
C63 vdd Xg3n/y 0.01597f
C64 vdd a3 0.01681f
C65 vdd b3 0.04836f
C67 a2 b2 0.04113f
C70 Xs1/a Xg2_l1/y 0.02786f
C71 vdd Xcout/a 0.01967f
C72 Xs1/a Xs2/b 0.00274f
C73 Xg2n/y Xg2_l1/a_18_n30# 0.01571f
C74 Xg1n/a_2_n38# Xs1/b 0.00215f
C75 vss Xt1n/y 0.02071f
C76 vdd Xg2_l1/y 0.01828f
C78 a2 Xg2n/a_2_n38# 0.01242f
C80 Xs1/a Xg1n/y 0.03346f
C82 Xs3/a Xcout/a 0.02222f
C83 Xs1/a Xs0/b 0.00191f
C84 Xt2n/y vss 0.07524f
C85 vdd Xg1n/y 0.03362f
C86 vdd s3 0.00366f
C87 cout vss 0.00351f
C88 Xs3/a_12_34# Xs3/b 0.02068f
C89 s0 vss 0.00352f
C90 Xs3/a Xs2/b 0.02569f
C92 b1 Xt1n/y 0.00406f
C93 Xs0/b a0 0.03528f
C94 Xs2/a Xg2_l2n/a_22_12# 0.00529f
C96 Xt3n/a_18_22# b3 0.00405f
C97 Xg3n/y vss 0.00434f
C98 a3 vss 0.05201f
C101 b3 vss 0.03822f
C103 Xt1n/a_18_22# Xt1n/y 0.00675f
C104 Xcout/a vss 0.0168f
C106 a2 Xp2/a_66_32# 0.00788f
C107 Xg2n/y Xt1n/y 0.03972f
C108 Xs1/a Xg2_l2n/a_38_64# 0.02868f
C109 Xt2n/y Xs3/b 0.00219f
C110 Xg2_l1/y vss 0.02082f
C111 Xp3_l1/y Xt3n/y 0.01404f
C112 Xs2/b vss 0.01093f
C114 Xs1/a Xg2_l2n/a_22_64# 0.00751f
C115 Xs2/a_12_34# Xs2/b 0.02068f
C116 vdd Xg3_l1/y 0.04268f
C117 Xs1/b Xt1n/y 0.08708f
C118 Xg2n/y Xt2n/y 0.03007f
C119 a2 Xp2/a_12_34# 0.02447f
C120 vdd a2 0.01681f
C124 Xg1n/y vss 0.01361f
C126 s3 vss 0.00352f
C127 Xg3n/y Xs3/b 0.01514f
C128 a3 Xs3/b 0.05054f
C129 b3 Xs3/b 0.00273f
C130 Xs0/b vss 0.00699f
C131 Xs1/a Xs2/a 0.14134f
C132 Xs3/b Xcout/a 0.02122f
C134 Xg2n/y Xg3n/y 0.02497f
C136 vdd s1 0.00366f
C137 vdd Xs2/a 0.01751f
C138 vdd a1 0.01681f
C140 b1 Xg1n/y 0.04f
C141 a3 Xp3/a_12_34# 0.02447f
C142 Xs3/b Xg3_l1/a_18_n30# 0.00309f
C143 Xp3/a_12_34# b3 0.00707f
C144 Xs1/a Xs1/a_12_32# 0.00508f
C145 Xp0/a_48_30# b0 0.0029f
C146 Xg2n/y Xg2_l1/y 0.05214f
C147 Xs0/a_66_32# Xs0/b 0.00798f
C148 Xg2n/y Xs2/b 0.0031f
C149 a1 Xp1/a_12_34# 0.02447f
C150 Xs3/b Xg3n/a_2_n38# 0.00215f
C151 Xg2n/y Xg3_l1/a_18_n30# 0.02201f
C152 Xp0/a_66_32# b0 0.00413f
C154 Xs2/a Xs3/a 0.0399f
C155 Xg2_l1/y Xs1/b 0.00113f
C156 a2 vss 0.05201f
C157 Xg2n/y Xg1n/y 0.03558f
C158 Xs1/a Xg2_l2n/d 0.01417f
C159 a1 Xp1/a_48_30# 0.00429f
C160 Xp1/a_66_32# a1 0.00788f
C161 Xg2_l1/a_18_n30# Xg2_l1/y 0.00422f
C163 Xg1n/y Xs1/b 0.00379f
C164 a3 Xp3/a_66_32# 0.00788f
C165 Xp3/a_66_32# b3 0.00413f
C166 vdd Xg2_l2n/d 0.02717f
C169 Xp0/a_12_34# b0 0.00707f
C170 s1 vss 0.00352f
C171 a3 Xp3/a_48_30# 0.00429f
C172 Xg2_l1/a_18_n30# Xg1n/y 0.02194f
C173 Xt2n/y Xt1n/y 0.23541f
C174 b3 Xp3/a_48_30# 0.0029f
C175 a1 vss 0.05201f
C176 Xs2/a vss 0.02701f
C177 vdd b0 0.0226f
C179 Xs2/a Xs2/a_12_34# 0.00735f
C180 a0 b0 0.04254f
C181 Xs0/a_12_34# cin 0.00821f
C183 Xs3/a Xg2_l2n/d 0.03943f
C184 vdd Xp3_l1/y 0.06964f
C185 vdd Xt3n/y 0.05882f
C186 Xp3_l1/a_18_22# Xp3_l1/y 0.00946f
C187 Xt2n/a_18_22# Xt2n/y 0.00675f
C188 cin b0 0.00134f
C189 Xg2n/y Xg3_l1/y 0.02518f
C190 b2 Xp2/a_66_32# 0.00413f
C191 Xg2n/y a2 0.06732f
C192 b1 a1 0.04113f
C193 Xs1/a b2 0.02014f
C195 Xg1_l1/a_18_n30# Xg1n/y 0.01571f
C196 Xg3n/y Xt2n/y 0.00985f
C197 b2 Xp2/a_12_34# 0.00707f
C199 vdd b2 0.04836f
C200 Xs2/a Xs3/b 0.004f
C201 Xg2_l1/y Xt1n/y 0.01299f
C202 Xs2/b Xt1n/y 0.0027f
C203 Xg2_l2n/d vss 0.00873f
C204 Xg0n/a_8_n60# Xs0/b 0.0047f
C205 Xg0n/a_22_24# cin 0.00553f
C206 Xs1/a Xg2_l2n/a_22_12# 0.00687f
C208 Xg2n/y Xs2/a 0.0078f
C209 Xt2n/y Xg2_l1/y 0.06067f
C210 Xt2n/y Xs2/b 0.09499f
C212 vss b0 0.01073f
C213 Xg1n/y Xt1n/y 0.02449f
C214 Xg3n/y a3 0.06732f
C215 Xg3n/y b3 0.04f
C216 a3 b3 0.04113f
C217 a1 Xs1/b 0.05054f
C218 Xs2/a Xs1/b 0.14276f
C219 Xt3n/a_18_22# Xt3n/y 0.00675f
C221 Xg1n/a_2_n38# a1 0.01242f
C222 Xp3_l1/y vss 0.00876f
C223 Xt2n/y Xg1n/y 0.11487f
C224 Xt3n/y vss 0.0353f
C226 a0 Xp0/a_48_30# 0.00429f
C228 Xg3n/y Xg3_l1/a_18_n30# 0.01571f
C230 a0 Xp0/a_66_32# 0.00788f
C231 Xg3_l2n/p Xg3_l1/y 0.01258f
C234 a3 Xg3n/a_2_n38# 0.01242f
C235 Xg0n/a_38_n60# Xs0/b 0.00214f
C236 b2 vss 0.03822f
C237 Xg2_l1/y Xs2/b 0.15669f
C238 Xg2_l2n/d Xs1/b 0.00179f
C239 Xs2/a Xg1_l1/a_18_n30# 0.00424f
C241 vdd Xs1/a 0.07069f
C242 Xs3/b Xt3n/y 0.10257f
C243 Xg2_l1/y Xg1n/y 0.12662f
C244 Xs1/a a0 0.00911f
C246 Xg1n/y Xs2/b 0.0067f
C247 Xp0/a_12_34# a0 0.02447f
C248 Xg3_l2n/p Xs2/a 0.01546f
C249 Xg3_l1/y Xt2n/y 0.01838f
C251 a2 Xt2n/y 0.05704f
C253 Xg2n/y Xt3n/y 0.0039f
C255 Xg2_l2n/a_22_64# Xt2n/y 0.01128f
C257 Xs1/a cin 0.01244f
C258 vdd a0 0.01639f
C261 Xs1/a Xs3/a 0.1178f
C262 a1 Xt1n/y 0.05704f
C263 Xs2/a Xt1n/y 0.05623f
C264 vdd cin 0.02958f
C265 Xg3n/y Xg3_l1/y 0.07945f
C266 cin a0 0.00232f
C267 Xg3_l1/y b3 0.0311f
C268 vdd Xs3/a 0.0083f
C269 Xg2n/y b2 0.04f
C270 Xs2/a Xt2n/y 0.04872f
C272 Xg3_l1/y Xcout/a 0.00471f
C273 Xg3_l2n/a_24_n28# Xs3/b 0.00107f
C275 a2 Xs2/b 0.05054f
C276 Xs1/a vss 0.0174f
C280 vdd vss 2.06741f
C281 Xs2/a Xcout/a 0.0417f
C283 vss a0 0.01892f
C284 a2 Xp2/a_48_30# 0.00429f
C285 Xg3_l2n/p Xp3_l1/y 0.01239f
C286 Xs1/a_66_30# Xs1/b 0.00798f
C287 Xs2/a Xg2_l1/y 0.10957f
C288 Xs2/a Xs2/b 0.01863f
C289 b1 Xs1/a 0.02015f
C290 cin vss 0.01073f
C291 Xs3/a vss 0.00823f
C292 b1 vdd 0.04836f
C293 a1 Xg1n/y 0.06732f
C294 Xs2/a Xg1n/y 0.09621f
C296 Xt2n/y Xp3_l1/y 0.01846f
.ends

.subckt simd8_direct a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode s0 s1
+ s2 s3 s4 s5 s6 s7 clo cout vdd vss
XXcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
XXcla1 a4 a5 a6 a7 b4 b5 b6 b7 clo s4 s5 s6 s7 cout vdd vss ks4
C0 a4 clo 0.01039f
C1 clo vdd 0.024f
C2 vdd vss 0.10176f
C3 clo vss 0.02457f
C4 clo mode 0.00329f
C5 clo b4 0.01039f
.ends
