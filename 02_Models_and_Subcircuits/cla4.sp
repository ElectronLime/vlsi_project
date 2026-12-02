* Four-bit Kogge-Stone CLA. Bit 0 is the LSB.
* Transmission gates implement the selected sum and propagate cells.
* One width set per combinational gate family, defined in gates.sp.
* Launch and capture DFF output NMOS widths are in lambda.

.subckt ks4 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 cout vdd vss

* Inputs
Xp0 a0 b0 p0 vdd vss tx_xor
Xp1 a1 b1 p1 vdd vss tx_xor
Xg0n a0 b0 cin g0n vdd vss ks_seed
Xp2 a2 b2 p2 vdd vss tx_xor
Xt1n a1 b1 t1n vdd vss ks_nor
Xg1n a1 b1 g1n vdd vss ks_nand
Xp3 a3 b3 p3 vdd vss tx_xor
Xt2n a2 b2 t2n vdd vss ks_nor
Xg2n a2 b2 g2n vdd vss ks_nand
Xt3n a3 b3 t3n vdd vss ks_nor
Xg3n a3 b3 g3n vdd vss ks_nand

* Prefix row 1 (distance 1)
Xg1_l1 t1n g0n g1n g1_l1 vdd vss ks_oai
Xg2_l1 t2n g1n g2n g2_l1 vdd vss ks_oai
Xp3_l1 t3n t2n p3_l1 vdd vss ks_nor
Xg3_l1 t3n g2n g3n g3_l1 vdd vss ks_oai

* Prefix row 2 (distance 2)
Xg2_phase g2_l1 g2_l1n vdd vss ks_inv
Xg2_l2n t2n t1n g0n g2_l1n c3 vdd vss ks_oai31
Xg3_l2n p3_l1 g1_l1 g3_l1 g3_l2n vdd vss ks_aoi

* Sum
Xs0 cin p0 s0 vdd vss tx_xor
Xs1 g0n p1 s1 vdd vss tx_xnor
Xs2 g1_l1 p2 s2 vdd vss tx_xor
Xs3 c3 p3 s3 vdd vss tx_xor

* Carry outputs
Xcout g3_l2n cout vdd vss ks_inv

.ends ks4

.subckt ks4_registered a0 a1 a2 a3 b0 b1 b2 b3 cin clk s0 s1 s2 s3 cout vdd vss
* Positive-edge launch registers.
Xreg_a0 a0 clk q_a0 vdd vss dff OUT_N=28
Xreg_a1 a1 clk q_a1 vdd vss dff OUT_N=28
Xreg_a2 a2 clk q_a2 vdd vss dff OUT_N=28
Xreg_a3 a3 clk q_a3 vdd vss dff OUT_N=28
Xreg_b0 b0 clk q_b0 vdd vss dff OUT_N=28
Xreg_b1 b1 clk q_b1 vdd vss dff OUT_N=28
Xreg_b2 b2 clk q_b2 vdd vss dff OUT_N=28
Xreg_b3 b3 clk q_b3 vdd vss dff OUT_N=28
Xreg_cin cin clk q_cin vdd vss dff OUT_N=28

* Prefix adder.
Xcore q_a0 q_a1 q_a2 q_a3 q_b0 q_b1 q_b2 q_b3 q_cin
+ d_s0 d_s1 d_s2 d_s3 d_cout vdd vss ks4

* Capture the result on the following rising edge.
Xreg_s0 d_s0 clk s0 vdd vss dff OUT_N=20
Xreg_s1 d_s1 clk s1 vdd vss dff OUT_N=20
Xreg_s2 d_s2 clk s2 vdd vss dff OUT_N=20
Xreg_s3 d_s3 clk s3 vdd vss dff OUT_N=20
Xreg_cout d_cout clk cout vdd vss dff OUT_N=20
.ends ks4_registered
