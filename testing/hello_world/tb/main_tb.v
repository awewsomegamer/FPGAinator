module main_tb;
   reg clk;
   wire	blink;   
   
   initial begin 
      clk = 1'b0;
      forever #5 clk = ~clk;
   end

   main dut(
	    .clk (clk),
	    .blink (blink)
	    );
   
   initial begin
      $dumpfile("waveform.vcd");
      $dumpvars(0, main_tb);

      #1000 $finish;
   end
endmodule // main_tb
