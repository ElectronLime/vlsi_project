* NGSPICE file created from tg_xor.ext - technology: scmos

.global Vdd Gnd 

.subckt tg_xor a b y vdd vss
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
C0 a_48_30# a_12_34# 0.01241f
C1 a a_12_34# 0.19526f
C2 vdd a_66_32# 0.02955f
C3 b vdd 0.09713f
C4 a_48_30# vdd 0.00888f
C5 y vdd 0.08086f
C6 b a_66_32# 0.24808f
C7 vss a_66_32# 0.0301f
C8 a_48_30# a_66_32# 0.18097f
C9 b vss 0.02698f
C10 a_48_30# b 0.04829f
C11 y a_66_32# 0.04129f
C13 y vss 0.03616f
C14 vdd a 0.12101f
C15 a a_66_32# 0.01883f
C16 b a 0.04728f
C18 a_48_30# a 0.00507f
C19 vdd a_12_34# 0.16853f
C20 a_12_34# a_66_32# 0.01715f
C21 b a_12_34# 0.04612f
C22 a_12_34# vss 0.03312f
.ends

