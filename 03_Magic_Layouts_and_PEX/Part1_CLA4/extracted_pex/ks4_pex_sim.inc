* NGSPICE file created from ks4.ext - technology: scmos


.subckt c_ks_inv_u4 a y vdd vss
M1000 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
M1001 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
C1 vdd y 0.04961f
C2 vss y 0.02066f
C3 vdd a 0.0441f
C4 vss a 0.01734f
C5 a y 0.03137f
.ends

.subckt c_ks_oai_u45 gl ph gh y vdd vss a_38_22# a_18_n30#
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
C0 vdd gl 0.02627f
C1 gl a_18_n30# 0.02801f
C2 gh gl 0.03518f
C3 vss gl 0.00178f
C4 y ph 0.00975f
C7 gh vdd 0.05351f
C8 gh a_18_n30# 0.02405f
C9 vss a_18_n30# 0.10518f
C11 y gl 0.0012f
C13 gl ph 0.06783f
C14 y vdd 0.12156f
C15 y a_18_n30# 0.04649f
C16 y gh 0.0044f
C17 vdd ph 0.02438f
C18 ph a_18_n30# 0.02781f
C19 vss ph 0.00178f
C20 y a_38_22# 0.00518f
.ends

.subckt c_tg_xor a b y vdd vss a_48_30# a_66_32# a_12_34#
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
C1 vdd a_48_30# 0.00888f
C2 a a_12_34# 0.19526f
C3 b vdd 0.09713f
C4 vdd a_12_34# 0.16853f
C5 a_66_32# a_48_30# 0.18097f
C6 b a_66_32# 0.24808f
C7 vss a_66_32# 0.0301f
C8 b a_48_30# 0.04829f
C10 vss b 0.02698f
C11 y vdd 0.08086f
C12 a_66_32# a_12_34# 0.01715f
C13 vdd a 0.12101f
C14 a_12_34# a_48_30# 0.01241f
C15 b a_12_34# 0.04612f
C16 vss a_12_34# 0.03312f
C17 y a_66_32# 0.04129f
C18 y vss 0.03616f
C19 a_66_32# a 0.01883f
C20 a a_48_30# 0.00507f
C21 b a 0.04728f
.ends

.subckt c_tg_xnor a b y vdd vss a_66_30# a_48_32# a_12_32#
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
C1 vdd a_66_30# 0.02903f
C2 a a_12_32# 0.21278f
C3 b vdd 0.09704f
C4 vdd a_12_32# 0.17547f
C5 a_48_32# a_66_30# 0.18097f
C6 b a_48_32# 0.04861f
C8 b a_66_30# 0.24816f
C9 vss a_66_30# 0.02986f
C10 vss b 0.02682f
C11 y vdd 0.06006f
C12 a_48_32# a_12_32# 0.0046f
C13 vdd a 0.12321f
C14 a_12_32# a_66_30# 0.02175f
C15 b a_12_32# 0.02519f
C16 vss a_12_32# 0.02065f
C17 y a_66_30# 0.04081f
C18 y vss 0.02583f
C19 a_48_32# a 0.00234f
C20 a a_66_30# 0.01004f
C21 b a 0.04343f
C22 vss a 0.00653f
.ends

.subckt c_ks_nor_u55 a b y vdd vss a_18_22#
M1000 vdd b a_18_22# vdd CMOSP w=1.98u l=0.18u
+  ad=0.891p pd=4.86u as=0.8019p ps=2.79u
M1001 vss b y Gnd CMOSN w=0.495u l=0.18u
+  ad=0.22275p pd=1.89u as=0.20048p ps=1.305u
M1002 y a vss Gnd CMOSN w=0.495u l=0.18u
+  ad=0.20048p pd=1.305u as=0.22275p ps=1.89u
M1003 a_18_22# a y vdd CMOSP w=1.98u l=0.18u
+  ad=0.8019p pd=2.79u as=0.891p ps=4.86u
C0 b vdd 0.02584f
C2 vss b 0.0086f
C3 a vdd 0.01991f
C4 vss a 0.01567f
C6 b y 0.03088f
C8 a y 0.06557f
C9 y vdd 0.01596f
C10 vss y 0.04477f
.ends

.subckt c_ks_nand_u55 a b y vdd vss a_2_n38#
M1000 a_2_n38# a y Gnd CMOSN w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
M1001 y b vdd vdd CMOSP w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1002 vss b a_2_n38# Gnd CMOSN w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1003 vdd a y vdd CMOSP w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
C0 a b 0.0254f
C1 b vdd 0.02499f
C3 vss b 0.02319f
C4 a vdd 0.03775f
C8 b y 0.01484f
C10 a y 0.03337f
C11 y vdd 0.14655f
.ends

.subckt c_ks_seed_u9 a b c y vdd vss a_70_24# a_22_24# a_38_n60# a_8_n60#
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
C0 a_8_n60# a_38_n60# 0.02299f
C1 vdd a_22_24# 0.57269f
C2 a_22_24# y 0.22034f
C3 b vdd 0.04216f
C4 a_8_n60# vss 0.2896f
C5 b y 0.00676f
C6 a vss 0.00283f
C8 a a_8_n60# 0.01284f
C9 c a_8_n60# 0.00265f
C11 c a 0.05612f
C12 vdd y 0.04016f
C13 b vss 0.00501f
C14 a_22_24# a_70_24# 0.00613f
C15 a a_22_24# 0.05146f
C16 c a_22_24# 0.0321f
C18 b a_8_n60# 0.12198f
C19 b a 0.26927f
C20 a_8_n60# y 0.19567f
C21 a vdd 0.10197f
C22 c vdd 0.04148f
C23 a_70_24# y 0.00619f
C24 b a_22_24# 0.00586f
C25 a y 0.02481f
C26 c y 0.03878f
.ends

.subckt c_ks_aoi_u45 gl ph gh y vdd vss a_24_n28# p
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
C1 gl p 0.04258f
C3 y gl 0.0067f
C4 ph p 0.02854f
C5 gh vdd 0.02002f
C7 vss gh 0.00251f
C8 y ph 0.00943f
C9 vdd p 0.23866f
C10 ph gl 0.06917f
C11 gh p 0.00302f
C12 y vdd 0.00902f
C13 y a_24_n28# 0.00489f
C14 y gh 0.04818f
C15 y vss 0.0359f
C16 vdd gl 0.02172f
C18 gh gl 0.04646f
C19 vss gl 0.00181f
.ends

.subckt c_ks_oai31_u45 a b c d y vdd vss a_22_64# a_38_64# a_22_12#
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
C1 a vdd 0.02383f
C2 y vdd 0.09843f
C3 c d 0.03809f
C4 a_22_12# vss 0.16703f
C5 a vss 0.00178f
C6 y vss 0.00963f
C8 a a_22_12# 0.03618f
C9 y a_22_12# 0.0647f
C11 c vdd 0.02414f
C12 c vss 0.00178f
C13 vdd b 0.03439f
C15 vdd d 0.05432f
C16 c a_22_12# 0.03614f
C18 c a 0.06783f
C19 c y 0.00286f
C20 b vss 0.00178f
C22 a_22_12# b 0.00258f
C23 a_22_12# d 0.00258f
C24 a b 0.06783f
C25 y d 0.00462f
.ends

.subckt ks4_pex a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 cout vdd vss
XXcout Xcout/a cout vdd vss c_ks_inv_u4
XXg3_l1 Xt3n/y Xg2n/y Xg3n/y Xg3_l1/y vdd vss Xg3_l1/a_38_22# Xg3_l1/a_18_n30# c_ks_oai_u45
XXs0 cin Xs0/b s0 vdd vss Xs0/a_48_30# Xs0/a_66_32# Xs0/a_12_34# c_tg_xor
XXs1 Xs1/a Xs1/b s1 vdd vss Xs1/a_66_30# Xs1/a_48_32# Xs1/a_12_32# c_tg_xnor
XXs3 Xs3/a Xs3/b s3 vdd vss Xs3/a_48_30# Xs3/a_66_32# Xs3/a_12_34# c_tg_xor
XXs2 Xs2/a Xs2/b s2 vdd vss Xs2/a_48_30# Xs2/a_66_32# Xs2/a_12_34# c_tg_xor
XXp0 a0 b0 Xs0/b vdd vss Xp0/a_48_30# Xp0/a_66_32# Xp0/a_12_34# c_tg_xor
XXp1 a1 b1 Xs1/b vdd vss Xp1/a_48_30# Xp1/a_66_32# Xp1/a_12_34# c_tg_xor
XXt3n a3 b3 Xt3n/y vdd vss Xt3n/a_18_22# c_ks_nor_u55
XXp2 a2 b2 Xs2/b vdd vss Xp2/a_48_30# Xp2/a_66_32# Xp2/a_12_34# c_tg_xor
XXp3 a3 b3 Xs3/b vdd vss Xp3/a_48_30# Xp3/a_66_32# Xp3/a_12_34# c_tg_xor
XXt2n a2 b2 Xt2n/y vdd vss Xt2n/a_18_22# c_ks_nor_u55
XXp3_l1 Xt3n/y Xt2n/y Xp3_l1/y vdd vss Xp3_l1/a_18_22# c_ks_nor_u55
XXg3n a3 b3 Xg3n/y vdd vss Xg3n/a_2_n38# c_ks_nand_u55
XXt1n a1 b1 Xt1n/y vdd vss Xt1n/a_18_22# c_ks_nor_u55
XXg2n a2 b2 Xg2n/y vdd vss Xg2n/a_2_n38# c_ks_nand_u55
XXg1n a1 b1 Xg1n/y vdd vss Xg1n/a_2_n38# c_ks_nand_u55
XXg2_phase Xg2_l1/y Xg2_l2n/d vdd vss c_ks_inv_u4
XXg1_l1 Xt1n/y Xs1/a Xg1n/y Xs2/a vdd vss Xg1_l1/a_38_22# Xg1_l1/a_18_n30# c_ks_oai_u45
XXg0n a0 b0 cin Xs1/a vdd vss Xg0n/a_70_24# Xg0n/a_22_24# Xg0n/a_38_n60# Xg0n/a_8_n60#
+ c_ks_seed_u9
XXg3_l2n Xp3_l1/y Xs2/a Xg3_l1/y Xcout/a vdd vss Xg3_l2n/a_24_n28# Xg3_l2n/p c_ks_aoi_u45
XXg2_l2n Xt2n/y Xt1n/y Xs1/a Xg2_l2n/d Xs3/a vdd vss Xg2_l2n/a_22_64# Xg2_l2n/a_38_64#
+ Xg2_l2n/a_22_12# c_ks_oai31_u45
XXg2_l1 Xt2n/y Xg1n/y Xg2n/y Xg2_l1/y vdd vss Xg2_l1/a_38_22# Xg2_l1/a_18_n30# c_ks_oai_u45
C0 Xt3n/y Xt2n/y 0.14736f
C1 vdd Xg1n/y 0.03362f
C5 b0 cin 0.00134f
C6 Xg1n/y Xt2n/y 0.11487f
C7 a0 cin 0.00232f
C8 a0 b0 0.04254f
C9 Xg2_l1/y Xs2/a 0.10957f
C10 Xg2n/y Xs2/a 0.0078f
C12 Xg2_l1/y Xt1n/y 0.01299f
C13 Xg2n/y Xt1n/y 0.03972f
C14 vdd Xg2_l2n/d 0.02717f
C15 Xg2_l2n/d Xs3/a 0.03943f
C17 Xg1n/y Xs1/b 0.00379f
C19 vss b3 0.03822f
C21 vss vdd 2.06741f
C22 a1 b1 0.04113f
C23 vss Xs3/a 0.00823f
C25 vss a3 0.05201f
C26 Xs3/b b3 0.00273f
C27 Xg3_l2n/a_24_n28# Xs3/b 0.00107f
C28 Xs2/a_66_32# Xs2/b 0.00798f
C30 Xs3/b Xs3/a 0.01116f
C32 Xs3/b a3 0.05054f
C33 vss Xt2n/y 0.07524f
C34 cin Xg0n/a_22_24# 0.00553f
C36 Xs2/a_12_34# Xs2/a 0.00735f
C38 Xs1/a Xg2_l2n/a_22_64# 0.00751f
C39 Xp2/a_12_34# b2 0.00707f
C41 Xg3_l2n/p Xg3_l1/y 0.01258f
C42 Xs3/b Xt2n/y 0.00219f
C44 Xg2_l2n/d Xs1/b 0.00179f
C45 Xp2/a_12_34# a2 0.02447f
C46 Xg1n/y Xs2/b 0.0067f
C48 b3 Xp3/a_48_30# 0.0029f
C49 Xs0/b Xg0n/a_8_n60# 0.0047f
C50 Xg1n/y Xs1/a 0.03346f
C51 vss Xs1/b 0.0089f
C52 Xg3_l1/y Xp3_l1/y 0.06033f
C53 a3 Xp3/a_48_30# 0.00429f
C55 vdd Xp3_l1/y 0.06964f
C57 vdd Xs2/a 0.01751f
C58 Xs2/a Xs3/a 0.0399f
C60 vdd Xt1n/y 0.09666f
C61 Xg2_l2n/d Xs2/b 0.00284f
C62 Xp3_l1/y Xt2n/y 0.01846f
C63 Xs1/a Xg1_l1/a_18_n30# 0.04218f
C64 Xt2n/y Xs2/a 0.04872f
C66 Xg2_l2n/d Xs1/a 0.01417f
C67 Xt1n/a_18_22# Xt1n/y 0.00675f
C68 Xt2n/y Xt1n/y 0.23541f
C69 vss Xs2/b 0.01093f
C72 vss Xs1/a 0.0174f
C74 Xs2/a Xs1/b 0.14276f
C75 Xg1_l1/a_38_22# Xt1n/y 0.0071f
C76 Xg3n/a_2_n38# a3 0.01242f
C77 Xs1/b Xt1n/y 0.08708f
C80 Xg3n/y Xg2n/y 0.02497f
C81 Xs3/b Xs3/a_12_34# 0.02068f
C82 Xg2_l1/a_18_n30# Xg2_l1/y 0.00422f
C83 Xg2_l1/a_18_n30# Xg2n/y 0.01571f
C85 vss Xcout/a 0.0168f
C87 Xs2/b Xs2/a 0.01863f
C88 Xs3/b Xcout/a 0.02122f
C89 Xs1/a Xs2/a 0.14134f
C90 Xs2/b Xt1n/y 0.0027f
C92 Xs1/a Xt1n/y 0.15581f
C93 b0 vdd 0.0226f
C94 vdd cin 0.02958f
C96 a2 Xg2n/a_2_n38# 0.01242f
C99 vdd s1 0.00366f
C100 Xs0/b Xs1/a 0.00191f
C101 a0 vdd 0.01639f
C102 Xg1n/y Xg1_l1/a_18_n30# 0.01571f
C103 vss cout 0.00351f
C104 vss Xt3n/y 0.0353f
C105 b1 vdd 0.04836f
C106 vss s3 0.00352f
C107 vdd s0 0.00366f
C109 Xt2n/y Xg2_l2n/a_22_12# 0.00687f
C110 Xs3/b Xt3n/y 0.10257f
C111 a1 vdd 0.01681f
C112 Xp2/a_66_32# b2 0.00413f
C113 Xcout/a Xs2/a 0.0417f
C114 b1 Xt1n/a_18_22# 0.00405f
C115 b2 Xg2n/y 0.04f
C116 vss Xg1n/y 0.01361f
C117 a2 b2 0.04113f
C118 Xp2/a_66_32# a2 0.00788f
C119 Xt2n/y Xg2_l1/a_38_22# 0.00646f
C120 Xg2n/y Xg2_l1/y 0.05214f
C121 Xg3_l1/y Xg3n/y 0.07945f
C123 a2 Xg2n/y 0.06732f
C124 b3 Xg3n/y 0.04f
C125 b3 Xt3n/a_18_22# 0.00405f
C126 vdd Xg3n/y 0.01597f
C127 Xg3_l1/a_18_n30# Xs3/b 0.00309f
C129 Xs3/b Xs3/a_66_32# 0.00798f
C130 cin Xg0n/a_70_24# 0.00271f
C133 a3 Xg3n/y 0.06732f
C134 Xs1/a Xg2_l2n/a_38_64# 0.02868f
C136 b1 Xs1/b 0.00273f
C137 Xt2n/y Xg3n/y 0.00985f
C139 Xs1/a_66_30# Xs1/b 0.00798f
C140 Xp3_l1/y Xt3n/y 0.01404f
C141 a1 Xs1/b 0.05054f
C143 vss Xg2_l2n/d 0.00873f
C144 Xs0/b Xg0n/a_38_n60# 0.00214f
C146 Xs2/b Xg2_l2n/a_22_12# 0.00342f
C148 Xg1n/y Xs2/a 0.09621f
C149 Xs1/a cin 0.01244f
C151 vss Xs3/b 0.01056f
C152 Xs1/a Xg2_l2n/a_22_12# 0.00687f
C153 Xg1n/y Xt1n/y 0.02449f
C155 a0 Xs1/a 0.00911f
C156 b1 Xs1/a 0.02015f
C158 vdd s2 0.00366f
C160 vdd b2 0.04836f
C161 Xg3_l1/y Xg2n/y 0.02518f
C162 a1 Xg1n/a_2_n38# 0.01242f
C163 vdd Xg2_l1/y 0.01828f
C164 Xg1_l1/a_18_n30# Xs2/a 0.00424f
C165 vdd Xg2n/y 0.03445f
C167 Xp2/a_48_30# b2 0.0029f
C168 vdd a2 0.01681f
C169 Xt2n/a_18_22# b2 0.00405f
C170 Xg2_l2n/d Xs2/a 0.01166f
C171 Xp2/a_48_30# a2 0.00429f
C172 Xt2n/y b2 0.00406f
C175 vss Xp3_l1/y 0.00876f
C176 Xt2n/y Xg2_l1/y 0.06067f
C177 Xt2n/y Xg2n/y 0.03007f
C178 Xt2n/y a2 0.05704f
C179 vss Xs2/a 0.02701f
C181 b3 Xp3/a_66_32# 0.00413f
C182 Xp3_l1/a_18_22# Xp3_l1/y 0.00946f
C183 vss Xt1n/y 0.02071f
C184 Xs3/b Xs2/a 0.004f
C185 a3 Xp3/a_66_32# 0.00788f
C186 Xg2_l1/y Xs1/b 0.00113f
C187 Xs0/b vss 0.00699f
C188 Xs2/b Xg2n/a_2_n38# 0.00215f
C189 Xg3_l2n/p Xp3_l1/y 0.01239f
C191 Xg3_l2n/p Xs2/a 0.01546f
C192 b0 Xp0/a_12_34# 0.00707f
C193 b1 Xp1/a_12_34# 0.00707f
C195 a0 Xp0/a_12_34# 0.02447f
C196 a1 Xp1/a_12_34# 0.02447f
C197 Xg3n/a_2_n38# Xs3/b 0.00215f
C199 Xg3_l1/y b3 0.0311f
C200 vdd Xg3_l1/y 0.04268f
C202 b2 Xs2/b 0.00273f
C203 vdd b3 0.04836f
C204 Xs2/b Xg2_l1/y 0.15669f
C205 Xs2/b Xg2n/y 0.0031f
C206 vdd Xs3/a 0.0083f
C207 a2 Xs2/b 0.05054f
C208 a3 b3 0.04113f
C209 Xs1/a b2 0.02014f
C210 Xs2/a Xt1n/y 0.05623f
C211 vdd a3 0.01681f
C212 b1 Xg1n/y 0.04f
C214 Xs1/a Xg2_l1/y 0.02786f
C215 Xs1/a Xg2n/y 0.07841f
C216 Xg3_l1/y Xt2n/y 0.01838f
C219 a1 Xg1n/y 0.06732f
C220 vdd Xt2n/y 0.11802f
C221 Xt3n/y Xg3n/y 0.06976f
C222 Xt3n/y Xt3n/a_18_22# 0.00675f
C223 Xt2n/a_18_22# Xt2n/y 0.00675f
C224 Xs0/b Xs0/a_12_34# 0.02068f
C226 b1 Xp1/a_66_32# 0.00413f
C227 Xg3_l1/a_18_n30# Xg3n/y 0.01571f
C228 Xg1n/y Xg2_l1/a_18_n30# 0.02194f
C230 vss cin 0.01073f
C231 b0 vss 0.01073f
C232 Xs2/a_12_34# Xs2/b 0.02068f
C233 a1 Xp1/a_66_32# 0.00788f
C234 vss s1 0.00352f
C235 a0 vss 0.01892f
C236 b1 vss 0.03822f
C237 Xs1/a_12_32# Xs1/a 0.00508f
C238 Xg3_l1/a_38_22# Xt3n/y 0.0071f
C240 vss s0 0.00352f
C241 a1 vss 0.05201f
C244 Xs2/b Xs3/a 0.02569f
C245 Xs0/a_66_32# Xs0/b 0.00798f
C246 vss Xg3n/y 0.00434f
C247 b3 Xp3/a_12_34# 0.00707f
C248 vdd Xs1/a 0.07069f
C249 Xs1/a Xs3/a 0.1178f
C250 Xt3n/y Xg2n/y 0.0039f
C251 Xs3/b Xg3n/y 0.01514f
C252 a3 Xp3/a_12_34# 0.02447f
C253 Xt2n/y Xs2/b 0.09499f
C254 Xs2/a Xg2_l2n/a_22_12# 0.00529f
C255 Xs1/a Xt2n/y 0.09208f
C256 Xg1n/y Xg2_l1/y 0.12662f
C257 Xg1n/y Xg2n/y 0.03558f
C258 cin Xs0/a_12_34# 0.00821f
C259 Xg3_l1/a_18_n30# Xg2n/y 0.02201f
C260 Xs3/a_12_34# Xs3/a 0.00569f
C261 b0 Xs0/b 0.00306f
C263 b1 Xt1n/y 0.00406f
C265 Xt1n/y Xg2_l1/a_38_22# 0.00253f
C266 Xg3_l1/y Xcout/a 0.00471f
C267 a0 Xs0/b 0.03528f
C268 Xg1n/a_2_n38# Xs1/b 0.00215f
C269 Xs1/a Xs1/b 0.06115f
C270 a1 Xt1n/y 0.05704f
C271 vdd Xcout/a 0.01967f
C272 Xcout/a Xs3/a 0.02222f
C273 b0 Xp0/a_66_32# 0.00413f
C275 a0 Xp0/a_66_32# 0.00788f
C276 vss s2 0.00352f
C278 vss b2 0.03822f
C279 vss Xg2_l1/y 0.02082f
C280 vss Xg2n/y 0.00676f
C281 vss a2 0.05201f
C282 b0 Xp0/a_48_30# 0.0029f
C283 Xg3_l1/y Xt3n/y 0.06199f
C284 b1 Xp1/a_48_30# 0.0029f
C286 b3 Xt3n/y 0.00406f
C287 Xs3/b Xg2n/y 0.02006f
C288 vdd cout 0.0057f
C289 Xs1/a Xs2/b 0.00274f
C290 vdd Xt3n/y 0.05882f
C291 a0 Xp0/a_48_30# 0.00429f
C292 vdd s3 0.00366f
C293 a1 Xp1/a_48_30# 0.00429f
C294 a3 Xt3n/y 0.05704f
C297 Xg2_l2n/a_22_64# Xt2n/y 0.01128f
.ends

