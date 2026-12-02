* NGSPICE file created from ks_nand_u55.ext - technology: scmos

.global Vdd Gnd 

.subckt ks_nand_u55 a b y vdd vss
M1000 vss b a_1_n19# Gnd CMOSN w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1001 vdd a y vdd CMOSP w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
M1002 y b vdd vdd CMOSP w=0.99u l=0.18u
+  ad=0.4455p pd=2.88u as=0.3564p ps=1.71u
M1003 a_1_n19# a y Gnd CMOSN w=0.99u l=0.18u
+  ad=0.3564p pd=1.71u as=0.4455p ps=2.88u
C0 vdd y 0.14655f
C1 y b 0.01484f
C4 vdd b 0.02499f
C5 a y 0.03337f
C6 vss b 0.02319f
C8 vdd a 0.03775f
C10 a b 0.0254f
.ends

