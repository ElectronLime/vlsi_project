//==============================================================
// Fig. 1(i): 4-bit CLA with input and output D-flip-flop registers.
// Inputs sampled at one rising clock edge, result available at the
// next rising edge.
//==============================================================
`timescale 1ns/1ps
module cla4_top (
    input        clk,
    input  [3:0] a,
    input  [3:0] b,
    input        cin,
    output reg [3:0] sum,
    output reg       cout
);
    reg  [3:0] a_r, b_r;
    reg        cin_r;
    wire [3:0] sum_w;
    wire       cout_w;

    always @(posedge clk) begin
        a_r   <= a;
        b_r   <= b;
        cin_r <= cin;
    end

    cla4 u_cla (.a(a_r), .b(b_r), .cin(cin_r), .sum(sum_w), .cout(cout_w));

    always @(posedge clk) begin
        sum  <= sum_w;
        cout <= cout_w;
    end
endmodule
