module main(
	    input wire clk,
	    output wire blink
	    );
   
   blinker blinky(
		 .clk     (clk),
		 .rate    (2),
		 .blink   (blink)
		 );
endmodule // main
