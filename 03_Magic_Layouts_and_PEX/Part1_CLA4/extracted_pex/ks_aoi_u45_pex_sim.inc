* NGSPICE file created from ks_aoi_u45.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_aoi_u45 gl ph gh y vdd vss
M1000 vss gl a_24_n28# Gnd CMOSN w=0.81u l=0.18u
+  ad=0.23692p pd=1.53u as=0.2187p ps=1.35u
M1001 y gh p vdd CMOSP w=1.62u l=0.18u
+  ad=1.0206p pd=4.5u as=0.5832p ps=2.34u
M1002 a_24_n28# ph y Gnd CMOSN w=0.81u l=0.18u
+  ad=0.2187p pd=1.35u as=0.3645p ps=2.52u
M1003 y gh vss Gnd CMOSN w=0.405u l=0.18u
+  ad=0.25515p pd=2.07u as=0.23692p ps=1.53u
M1004 p gl vdd vdd CMOSP w=1.62u l=0.18u
+  ad=0.5832p pd=2.34u as=0.4374p ps=2.16u
M1005 vdd ph p vdd CMOSP w=1.62u l=0.18u
+  ad=0.4374p pd=2.16u as=0.729p ps=4.14u
C1 p gl 0.04258f
C2 vss gl 0.00181f
C3 p vdd 0.23866f
C4 gh gl 0.04646f
C5 gh vdd 0.02002f
C6 p ph 0.02854f
C10 vss y 0.0359f
C11 gh y 0.04818f
C12 gl vdd 0.02172f
C13 gl ph 0.06917f
C14 vdd ph 0.02131f
C15 a_24_n28# y 0.00489f
C16 gl y 0.0067f
C17 vdd y 0.00902f
C18 y ph 0.00943f
C19 gh p 0.00302f
C20 gh vss 0.00251f
.ends

