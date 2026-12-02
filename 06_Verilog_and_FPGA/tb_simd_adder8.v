//==============================================================
// Self-checking testbench : SIMD reconfigurable 8-bit adder
// Test vectors:
//   1) Exhaustive, MODE=0 : all 2^17 (a,b,cin) -> {cout,sum} = a+b+cin
//   2) Exhaustive, MODE=1 : all 2^17 -> low nibble a[3:0]+b[3:0]+cin,
//                           high nibble a[7:4]+b[7:4]+0 (carry gated)
//   3) Directed: A=FF,B=00,cin 0->1 in both modes (worst-case chain),
//                A=0F,B=01 (carry across nibble boundary: 8-bit vs dual)
//   4) Baseline adder equals SIMD adder in MODE=0
//   5) Registered top (Fig. 1(i) style)
//==============================================================
`timescale 1ns/1ps
module tb_simd_adder8;
    reg  [7:0] a, b;
    reg        cin, mode;
    wire [7:0] sum, bsum;
    wire       cout_lo, cout, bcout;

    simd_adder8     DUT  (.a(a), .b(b), .cin(cin), .simd_mode(mode),
                          .sum(sum), .cout_lo(cout_lo), .cout(cout));
    baseline_adder8 BASE (.a(a), .b(b), .cin(cin), .sum(bsum), .cout(bcout));

    integer i, errors;
    reg [8:0] exp8;
    reg [4:0] exp_lo, exp_hi;

    // registered top
    reg        clk = 0;
    reg  [7:0] ta, tb_;
    reg        tcin, tmode;
    wire [7:0] rsum;
    wire       rcout_lo, rcout;
    simd_adder8_top DUT_R (.clk(clk), .a(ta), .b(tb_), .cin(tcin), .simd_mode(tmode),
                           .sum(rsum), .cout_lo(rcout_lo), .cout(rcout));
    always #5 clk = ~clk;

    task check_mode0;
        begin
            exp8 = a + b + cin;
            if ({cout,sum} !== exp8 || {bcout,bsum} !== exp8) begin
                errors = errors + 1;
                $display("FAIL M0: a=%h b=%h cin=%b -> %b_%h (exp %b_%h)", a,b,cin,cout,sum,exp8[8],exp8[7:0]);
            end
        end
    endtask

    task check_mode1;
        begin
            exp_lo = a[3:0] + b[3:0] + cin;      // low nibble
            exp_hi = a[7:4] + b[7:4];            // high nibble, cin forced 0
            if (sum[3:0] !== exp_lo[3:0] || cout_lo !== exp_lo[4] ||
                sum[7:4] !== exp_hi[3:0] || cout    !== exp_hi[4]) begin
                errors = errors + 1;
                $display("FAIL M1: a=%h b=%h cin=%b -> hi=%b_%h lo=%b_%h", a,b,cin,cout,sum[7:4],cout_lo,sum[3:0]);
            end
        end
    endtask

    initial begin
        $dumpfile("tb_simd_adder8.vcd");
        $dumpvars(0, tb_simd_adder8);
        errors = 0;

        // 1) exhaustive, 8-bit mode
        mode = 0;
        for (i = 0; i < 131072; i = i + 1) begin
            {cin, a, b} = i[16:0];  #1;  check_mode0;
        end
        $display("[MODE 0] exhaustive done, errors = %0d", errors);

        // 2) exhaustive, dual 4-bit mode
        mode = 1;
        for (i = 0; i < 131072; i = i + 1) begin
            {cin, a, b} = i[16:0];  #1;  check_mode1;
        end
        $display("[MODE 1] exhaustive done, errors = %0d", errors);

        // 3) directed vectors (for annotated waveforms)
        a = 8'hFF; b = 8'h00; cin = 0; mode = 0; #10;
        cin = 1; #10;
        $display("MODE0 FF+00+1 : cout=%b sum=%h (exp 1,00)", cout, sum);
        mode = 1; #10;
        $display("MODE1 FF+00+1 : cout_hi=%b hi=%h | cout_lo=%b lo=%h (exp 0,F | 1,0)",
                  cout, sum[7:4], cout_lo, sum[3:0]);
        a = 8'h0F; b = 8'h01; cin = 0; mode = 0; #10;
        $display("MODE0 0F+01   : sum=%h (exp 10, carry crosses nibble)", sum);
        mode = 1; #10;
        $display("MODE1 0F+01   : sum=%h cout_lo=%b (exp 00, carry gated)", sum, cout_lo);
        a = 8'hA5; b = 8'h5B; cin = 1; mode = 0; #10;
        $display("MODE0 A5+5B+1 : cout=%b sum=%h (exp 1,01)", cout, sum);
        mode = 1; #10;
        $display("MODE1 A5+5B+1 : hi=%h lo=%h (exp F, 1 with cout_lo=1)", sum[7:4], sum[3:0]);

        // 4) registered top : 2-cycle latency
        ta = 8'hF0; tb_ = 8'h10; tcin = 0; tmode = 0;
        @(posedge clk); @(posedge clk); #1;
        $display("[Reg MODE0] F0+10 -> cout=%b sum=%h (exp 1,00)", rcout, rsum);
        if ({rcout,rsum} !== 9'h100) errors = errors + 1;
        tmode = 1;
        @(posedge clk); @(posedge clk); #1;
        $display("[Reg MODE1] F0+10 -> cout_hi=%b hi=%h lo=%h (exp 1,0,0)", rcout, rsum[7:4], rsum[3:0]);
        if ({rcout,rsum} !== 9'h100) errors = errors + 1;   // F+1=10 in the high nibble alone
        ta = 8'h0F; tb_ = 8'h01; tmode = 0;
        @(posedge clk); @(posedge clk); #1;
        if ({rcout,rsum} !== 9'h010) errors = errors + 1;
        tmode = 1;
        @(posedge clk); @(posedge clk); #1;
        if (rsum !== 8'h00 || rcout_lo !== 1'b1) errors = errors + 1;

        if (errors == 0) $display("*** SIMD ADDER: ALL TESTS PASSED ***");
        else             $display("*** SIMD ADDER: %0d ERRORS ***", errors);
        $finish;
    end
endmodule
