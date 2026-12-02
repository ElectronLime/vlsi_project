* NGSPICE file created from simd_carry_gate.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_nand_u55 a b y vdd vss a_1_n19#
M1000 vss b a_1_n19# Gnd CMOSN w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1001 vdd a y vdd CMOSP w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
M1002 y b vdd vdd CMOSP w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1003 a_1_n19# a y Gnd CMOSN w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
C1 vss b 0.02319f
C2 a y 0.03337f
C5 vdd b 0.02499f
C6 a vdd 0.03775f
C7 a b 0.0254f
C10 y vdd 0.14655f
C11 y b 0.01484f
.ends

.subckt ks_inv_u4 a y vdd vss
M1000 y a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.324p pd=2.34u as=0.324p ps=2.34u
M1001 y a vss Gnd CMOSN w=0.36u l=0.18u
+  ad=0.162p pd=1.62u as=0.162p ps=1.62u
C0 a vdd 0.0441f
C1 y vdd 0.04961f
C2 a y 0.03137f
C4 vss a 0.01734f
C5 vss y 0.02066f
.ends

.subckt simd_carry_gate clo mode chi vdd vss
XXmask clo Xmode/y Xmask/y vdd vss Xmask/a_1_n19# ks_nand_u55
XXdrive Xmask/y chi vdd vss ks_inv_u4
XXmode mode Xmode/y vdd vss ks_inv_u4
C1 Xmask/a_1_n19# Xmode/y 0.00127f
C2 vdd mode 0.01189f
C4 vdd Xmode/y 0.01066f
C5 vdd chi 0.00371f
C6 Xmode/y Xmask/y 0.03955f
C7 chi Xmask/y 0.00778f
C8 vdd Xmask/y 0.02624f
C9 clo mode 0.00104f
C10 Xmask/a_1_n19# clo 0.01132f
C11 clo Xmode/y 0.03156f
C12 clo vdd 0.00468f
C14 vss mode 0.00515f
C15 clo Xmask/y 0.06364f
C16 vss Xmode/y 0.02974f
C18 vss Xmask/y 0.01203f
C19 clo vss 0.02072f
.ends
