// Boolean board wrapper for the SIMD 8-bit adder (Part-II).
//   SW7:0 = a, SW15:8 = b
//   BTN1 = cin, BTN2 (held) = SIMD_MODE 1 (dual 4-bit), released = mode 0 (8-bit)
//   BTN3 (held) = AUTO: a=FF, b=00, cin toggles every clock (worst-case chain)
//   LD7:0 = sum, LD8 = cout, LD9 = cout_lo, LD15 = clock monitor
`timescale 1ns/1ps
module fpga_simd_top (
    input        clk100,
    input  [7:0] sw_a,
    input  [7:0] sw_b,
    input        btn_cin,
    input        btn_mode,
    input        btn_auto,
    output [7:0] sum,
    output       cout,
    output       cout_lo,
    output       clk_mon
);
    wire clk_div_o, clk_slow;
    clk_div #(.HALF(50)) u_div (.clk_in(clk100), .clk_out(clk_div_o));
    BUFG u_bufg (.I(clk_div_o), .O(clk_slow));

    reg tog = 1'b0;
    always @(posedge clk_slow) tog <= ~tog;

    wire [7:0] a   = btn_auto ? 8'hFF : sw_a;
    wire [7:0] b   = btn_auto ? 8'h00 : sw_b;
    wire       cin = btn_auto ? tog   : btn_cin;

    simd_adder8_top u_dut (.clk(clk_slow), .a(a), .b(b), .cin(cin),
                           .simd_mode(btn_mode),
                           .sum(sum), .cout_lo(cout_lo), .cout(cout));

    assign clk_mon = clk_slow;
endmodule
