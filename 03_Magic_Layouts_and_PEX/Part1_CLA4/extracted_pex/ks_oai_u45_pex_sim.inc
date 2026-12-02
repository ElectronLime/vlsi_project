* NGSPICE file created from ks_oai_u45.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_oai_u45 gl ph gh y vdd vss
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
C0 vss gl 0.00178f
C1 y a_18_n30# 0.04649f
C2 y gh 0.0044f
C3 gh a_18_n30# 0.02405f
C4 vss ph 0.00178f
C5 y vdd 0.12156f
C7 gh vdd 0.05351f
C8 y gl 0.0012f
C9 a_18_n30# gl 0.02801f
C10 gh gl 0.03518f
C11 vdd gl 0.02627f
C12 y a_38_22# 0.00518f
C13 y ph 0.00975f
C14 ph a_18_n30# 0.02781f
C16 ph vdd 0.02438f
C17 vss a_18_n30# 0.10518f
C20 ph gl 0.06783f
.ends

