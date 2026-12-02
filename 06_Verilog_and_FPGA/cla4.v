//==============================================================
// 4-bit Carry Look-Ahead Adder  (Part-I block, behavioural / dataflow)
//   p_i = a_i ^ b_i ,  g_i = a_i & b_i
//   c_{i+1} = g_i | (p_i & c_i)   -> expanded so every carry depends
//                                    only on p, g and c0 (look-ahead)
//   s_i = p_i ^ c_i
//==============================================================
`timescale 1ns/1ps
module cla4 (
    input  [3:0] a,
    input  [3:0] b,
    input        cin,
    output [3:0] sum,
    output       cout
);
    wire [3:0] p, g;
    wire [4:0] c;

    // Propagate / Generate block
    assign p = a ^ b;
    assign g = a & b;

    // Carry look-ahead block (fully expanded, no ripple)
    assign c[0] = cin;
    assign c[1] = g[0] | (p[0] & cin);
    assign c[2] = g[1] | (p[1] & g[0]) | (p[1] & p[0] & cin);
    assign c[3] = g[2] | (p[2] & g[1]) | (p[2] & p[1] & g[0])
                       | (p[2] & p[1] & p[0] & cin);
    assign c[4] = g[3] | (p[3] & g[2]) | (p[3] & p[2] & g[1])
                       | (p[3] & p[2] & p[1] & g[0])
                       | (p[3] & p[2] & p[1] & p[0] & cin);

    // Sum block
    assign sum  = p ^ c[3:0];
    assign cout = c[4];
endmodule
