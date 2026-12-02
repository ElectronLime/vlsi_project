// Clock divider: output period = 2*HALF input cycles (100 MHz in).
//   HALF = 50          -> 1 MHz   (good for the oscilloscope)
//   HALF = 25_000_000  -> 2 Hz    (good for watching LEDs)
`timescale 1ns/1ps
module clk_div #(parameter HALF = 50) (
    input      clk_in,
    output reg clk_out = 1'b0
);
    reg [31:0] cnt = 32'd0;
    always @(posedge clk_in) begin
        if (cnt == HALF - 1) begin
            cnt     <= 32'd0;
            clk_out <= ~clk_out;
        end else
            cnt <= cnt + 1;
    end
endmodule
