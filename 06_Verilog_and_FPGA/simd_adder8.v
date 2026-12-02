//==============================================================
// SIMD-reconfigurable 8-bit adder built from two 4-bit CLAs.
//   SIMD_MODE = 0 : single 8-bit adder (c4 of CLA0 -> cin of CLA1)
//   SIMD_MODE = 1 : two independent 4-bit adders (inter-block carry = 0)
//
// Ports:
//   cin     : carry-in of the low nibble (CLA0)
//   cout_lo : carry out of CLA0 (raw, ungated; the low-nibble carry in mode 1)
//   cout    : carry out of CLA1 (C8 in mode 0, high-nibble carry in mode 1)
//==============================================================
`timescale 1ns/1ps

// Carry-gating cell : cg = c4 & ~SIMD_MODE
module carry_gate (
    input  c_in,
    input  simd_mode,
    output c_out
);
    assign c_out = c_in & ~simd_mode;
endmodule

module simd_adder8 (
    input  [7:0] a,
    input  [7:0] b,
    input        cin,
    input        simd_mode,
    output [7:0] sum,
    output       cout_lo,   // carry out of lower nibble (raw, ungated)
    output       cout       // carry out of upper nibble
);
    wire c4_raw, c4_gated;

    cla4 CLA0 (.a(a[3:0]), .b(b[3:0]), .cin(cin),
               .sum(sum[3:0]), .cout(c4_raw));

    carry_gate U_GATE (.c_in(c4_raw), .simd_mode(simd_mode), .c_out(c4_gated));

    cla4 CLA1 (.a(a[7:4]), .b(b[7:4]), .cin(c4_gated),
               .sum(sum[7:4]), .cout(cout));

    assign cout_lo = c4_raw;
endmodule

//--------------------------------------------------------------
// Baseline 8-bit CLA (no gating) for the Part-II comparison
//--------------------------------------------------------------
module baseline_adder8 (
    input  [7:0] a,
    input  [7:0] b,
    input        cin,
    output [7:0] sum,
    output       cout
);
    wire c4;
    cla4 CLA0 (.a(a[3:0]), .b(b[3:0]), .cin(cin), .sum(sum[3:0]), .cout(c4));
    cla4 CLA1 (.a(a[7:4]), .b(b[7:4]), .cin(c4),  .sum(sum[7:4]), .cout(cout));
endmodule

//--------------------------------------------------------------
// Registered version (Fig. 1(i) style) for FPGA / Part-III-2
//--------------------------------------------------------------
module simd_adder8_top (
    input        clk,
    input  [7:0] a,
    input  [7:0] b,
    input        cin,
    input        simd_mode,
    output reg [7:0] sum,
    output reg       cout_lo,
    output reg       cout
);
    reg  [7:0] a_r, b_r;
    reg        cin_r, mode_r;
    wire [7:0] sum_w;
    wire       cout_lo_w, cout_w;

    always @(posedge clk) begin
        a_r <= a;  b_r <= b;  cin_r <= cin;  mode_r <= simd_mode;
    end

    simd_adder8 u_add (.a(a_r), .b(b_r), .cin(cin_r), .simd_mode(mode_r),
                       .sum(sum_w), .cout_lo(cout_lo_w), .cout(cout_w));

    always @(posedge clk) begin
        sum <= sum_w;  cout_lo <= cout_lo_w;  cout <= cout_w;
    end
endmodule
