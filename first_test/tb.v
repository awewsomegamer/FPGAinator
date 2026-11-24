`timescale 1ns / 1ps

module blink_tb;
   reg CLK;
   reg RST_N;
   wire [2:0] LED;

   top dut (
	    .CLK_IN (CLK),
	    .RST_N (RST_N),
	    .LED (LED)
	    );

   initial CLK = 0;
   always #5 CLK = ~CLK;

   initial begin
      $dumpfile("waveform.vcd");
      $dumpvars(0, blink_tb);

      RST_N = 0;
      #20;
      RST_N = 1;

      #100;
      $display("LED = ", LED);
      
      $finish;
   end
endmodule
   
