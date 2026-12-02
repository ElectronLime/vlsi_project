//==============================================================
// Self-checking testbench : 4-bit CLA (combinational + registered)
// Test vectors:
//   1) Exhaustive : all 2^9 = 512 combinations of a, b, cin
//   2) Directed worst-case : a=1111, b=0000, cin 0->1 (full carry chain)
//   3) Registered top (Fig.1(i)) : output appears one clock after input
//==============================================================
`timescale 1ns/1ps
module tb_cla4;
    reg  [3:0] a, b;
    reg        cin;
    wire [3:0] sum;
    wire       cout;
    integer i, errors;
    reg  [4:0] exp;

    cla4 DUT (.a(a), .b(b), .cin(cin), .sum(sum), .cout(cout));

    // registered version
    reg        clk = 0;
    reg  [3:0] ta, tb_;
    reg        tcin;
    wire [3:0] rsum;
    wire       rcout;
    cla4_top DUT_R (.clk(clk), .a(ta), .b(tb_), .cin(tcin), .sum(rsum), .cout(rcout));
    always #5 clk = ~clk;          // 100 MHz

    initial begin
        $dumpfile("tb_cla4.vcd");
        $dumpvars(0, tb_cla4);
        errors = 0;

        // 1) exhaustive
        for (i = 0; i < 512; i = i + 1) begin
            {cin, a, b} = i[8:0];
            #2;
            exp = a + b + cin;
            if ({cout, sum} !== exp) begin
                errors = errors + 1;
                $display("FAIL: a=%b b=%b cin=%b -> %b%b (exp %b)", a, b, cin, cout, sum, exp);
            end
        end
        $display("[CLA4 combinational] exhaustive test done, errors = %0d", errors);

        // 2) worst-case carry propagation
        a = 4'b1111; b = 4'b0000; cin = 0; #5;
        $display("worst-case cin=0 : sum=%b cout=%b (exp 1111,0)", sum, cout);
        cin = 1; #5;
        $display("worst-case cin=1 : sum=%b cout=%b (exp 0000,1)", sum, cout);
        if ({cout,sum} !== 5'b10000) errors = errors + 1;

        // 3) registered top: apply vector, check two edges later
        ta = 4'd9; tb_ = 4'd8; tcin = 1;     // 9+8+1 = 18 -> cout=1 sum=0010
        @(posedge clk); @(posedge clk); #1;
        $display("[Registered] 9+8+1 -> cout=%b sum=%b (exp 1,0010)", rcout, rsum);
        if ({rcout,rsum} !== 5'b10010) errors = errors + 1;

        ta = 4'd7; tb_ = 4'd5; tcin = 0;     // 12 -> 01100
        @(posedge clk); @(posedge clk); #1;
        $display("[Registered] 7+5+0 -> cout=%b sum=%b (exp 0,1100)", rcout, rsum);
        if ({rcout,rsum} !== 5'b01100) errors = errors + 1;

        if (errors == 0) $display("*** CLA4: ALL TESTS PASSED ***");
        else             $display("*** CLA4: %0d ERRORS ***", errors);
        $finish;
    end
endmodule
