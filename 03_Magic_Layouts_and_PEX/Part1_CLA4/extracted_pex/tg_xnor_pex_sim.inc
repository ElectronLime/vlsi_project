* NGSPICE file created from tg_xnor.ext - technology: scmos

.global Vdd Gnd 

.subckt tg_xnor a b y vdd vss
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
C0 vss a_12_32# 0.02065f
C1 y a_66_30# 0.04081f
C2 vdd a 0.12321f
C3 a_12_32# a 0.21278f
C4 vdd a_66_30# 0.02903f
C5 a_48_32# b 0.04861f
C6 a_66_30# a_12_32# 0.02175f
C7 vss a 0.00653f
C8 vss a_66_30# 0.02986f
C9 vdd a_48_32# 0.00861f
C10 a_48_32# a_12_32# 0.0046f
C11 a_66_30# a 0.01004f
C12 vdd b 0.09704f
C14 a_12_32# b 0.02519f
C15 y vdd 0.06006f
C16 a_48_32# a 0.00234f
C17 vss b 0.02682f
C18 a_48_32# a_66_30# 0.18097f
C19 vdd a_12_32# 0.17547f
C20 vss y 0.02583f
C21 a b 0.04343f
C22 a_66_30# b 0.24816f
.ends

