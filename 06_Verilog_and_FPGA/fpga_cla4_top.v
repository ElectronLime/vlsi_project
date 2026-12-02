// Boolean board wrapper for the 4-bit CLA (Part-I).
//   SW3:0 = a, SW7:4 = b, SW8 = cin
//   SW15  = AUTO: a=1111, b=0000, cin toggles every clock (worst-case carry chain)
//   LD3:0 = sum, LD4 = cout, LD15 = clock monitor
`timescale 1ns/1ps
module fpga_cla4_top (
    input        clk100,
    input  [7:0] sw_ab,
    input        sw_cin,
    input        sw_auto,
    output [3:0] sum,
    output       cout,
    output       clk_mon
);
    wire clk_div_o, clk_slow;
    clk_div #(.HALF(50)) u_div (.clk_in(clk100), .clk_out(clk_div_o));
    BUFG u_bufg (.I(clk_div_o), .O(clk_slow));

    reg tog = 1'b0;
    always @(posedge clk_slow) tog <= ~tog;

    wire [3:0] a   = sw_auto ? 4'hF : sw_ab[3:0];
    wire [3:0] b   = sw_auto ? 4'h0 : sw_ab[7:4];
    wire       cin = sw_auto ? tog  : sw_cin;

    cla4_top u_dut (.clk(clk_slow), .a(a), .b(b), .cin(cin), .sum(sum), .cout(cout));

    assign clk_mon = clk_slow;
endmodule
