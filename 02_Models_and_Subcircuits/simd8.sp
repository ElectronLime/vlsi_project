* Part II: compose two unchanged Part I ks4 cells.
* MODE=0 couples the nibbles. MODE=1 forces the upper carry input low.

.subckt simd_carry_gate clo mode chi vdd vss
Xmode mode mode_n vdd vss ks_inv
Xmask clo mode_n carry_n vdd vss ks_nand
Xdrive carry_n chi vdd vss ks_inv
.ends simd_carry_gate

.subckt simd8_direct a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode
+ s0 s1 s2 s3 s4 s5 s6 s7 clo cout vdd vss
Xcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
* MODE is retained for pin compatibility. CLO connects directly to CLA1.
Xcla1 a4 a5 a6 a7 b4 b5 b6 b7 clo s4 s5 s6 s7 cout vdd vss ks4
.ends simd8_direct

.subckt simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode
+ s0 s1 s2 s3 s4 s5 s6 s7 clo cout vdd vss
Xcla0 a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 clo vdd vss ks4
Xgate clo mode chi vdd vss simd_carry_gate
Xcla1 a4 a5 a6 a7 b4 b5 b6 b7 chi s4 s5 s6 s7 cout vdd vss ks4
.ends simd8

* A, B, CIN and MODE launch together. The next rising edge captures the result.
.subckt simd8_registered a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin mode clk
+ s0 s1 s2 s3 s4 s5 s6 s7 clo cout vdd vss params: DIRECT=0
Xlaunch_a0 a0 clk q_a0 vdd vss dff OUT_N=28
Xlaunch_a1 a1 clk q_a1 vdd vss dff OUT_N=28
Xlaunch_a2 a2 clk q_a2 vdd vss dff OUT_N=28
Xlaunch_a3 a3 clk q_a3 vdd vss dff OUT_N=28
Xlaunch_a4 a4 clk q_a4 vdd vss dff OUT_N=28
Xlaunch_a5 a5 clk q_a5 vdd vss dff OUT_N=28
Xlaunch_a6 a6 clk q_a6 vdd vss dff OUT_N=28
Xlaunch_a7 a7 clk q_a7 vdd vss dff OUT_N=28
Xlaunch_b0 b0 clk q_b0 vdd vss dff OUT_N=28
Xlaunch_b1 b1 clk q_b1 vdd vss dff OUT_N=28
Xlaunch_b2 b2 clk q_b2 vdd vss dff OUT_N=28
Xlaunch_b3 b3 clk q_b3 vdd vss dff OUT_N=28
Xlaunch_b4 b4 clk q_b4 vdd vss dff OUT_N=28
Xlaunch_b5 b5 clk q_b5 vdd vss dff OUT_N=28
Xlaunch_b6 b6 clk q_b6 vdd vss dff OUT_N=28
Xlaunch_b7 b7 clk q_b7 vdd vss dff OUT_N=28
Xlaunch_cin cin clk q_cin vdd vss dff OUT_N=28
Xlaunch_mode mode clk q_mode vdd vss dff OUT_N=28

* DIRECT=1 is the matched baseline, with the same banks of DFFs.
.if (DIRECT == 1)
Xcore q_a0 q_a1 q_a2 q_a3 q_a4 q_a5 q_a6 q_a7 q_b0 q_b1 q_b2 q_b3 q_b4 q_b5 q_b6 q_b7 q_cin q_mode
+ d_s0 d_s1 d_s2 d_s3 d_s4 d_s5 d_s6 d_s7 d_clo d_cout vdd vss simd8_direct
.else
Xcore q_a0 q_a1 q_a2 q_a3 q_a4 q_a5 q_a6 q_a7 q_b0 q_b1 q_b2 q_b3 q_b4 q_b5 q_b6 q_b7 q_cin q_mode
+ d_s0 d_s1 d_s2 d_s3 d_s4 d_s5 d_s6 d_s7 d_clo d_cout vdd vss simd8
.endif

Xcapture_s0 d_s0 clk s0 vdd vss dff OUT_N=20
Xcapture_s1 d_s1 clk s1 vdd vss dff OUT_N=20
Xcapture_s2 d_s2 clk s2 vdd vss dff OUT_N=20
Xcapture_s3 d_s3 clk s3 vdd vss dff OUT_N=20
Xcapture_s4 d_s4 clk s4 vdd vss dff OUT_N=20
Xcapture_s5 d_s5 clk s5 vdd vss dff OUT_N=20
Xcapture_s6 d_s6 clk s6 vdd vss dff OUT_N=20
Xcapture_s7 d_s7 clk s7 vdd vss dff OUT_N=20
Xcapture_clo d_clo clk clo vdd vss dff OUT_N=20
Xcapture_cout d_cout clk cout vdd vss dff OUT_N=20
.ends simd8_registered
