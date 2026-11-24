# cd $HOME
# sudo pacman -S python3 yosys eigen verilator
# mkdir -p FPGA-Tools/sysroot
# python3 -m venv FPGA-Tools
# cd FPGA-Tools
# source bin/activate
# pip install apycula
# git clone https://github.com/YosysHQ/nextpnr
# cd nextpnr
# mkdir -p build && cd build
# cmake .. -DARCH="himbaechel" -DHIMBAECHEL_UARCH="gowin"
# make -j$(nproc)
# DESTDIR=$HOME/FPGA-Tools make install

TARGET ?= 
TOP ?= top
CONSTRAINTS ?= constraints.cst

DEVICE       ?= GW5A-LV25MG121NES
FAMILY       ?= GW5A
VERSION      ?= 25A
FAMILY_LOWER := $(shell echo $(FAMILY) | tr A-Z a-z)
FPGA_TOOLS   ?= $(HOME)/FPGA-Tools

SYNTH   := yosys
PNR     := nextpnr-himbaechel
PACKER  := gowin_pack
VERILOG := $(shell find . -type f -name "*.v" -and -not -name "*.netlist.v")

export PATH := $(FPGA_TOOLS)/sysroot/usr/local/bin:$(PATH)

ifeq ($(TARGET),)
	@echo "No TARGET specified"
	exit 1
endif

.phony: all
all:
	$(SYNTH) -p "read_verilog $(VERILOG); \
		     synth_gowin -family $(FAMILY_LOWER) -top $(TOP) -json $(TARGET).json; \
                     write_verilog -noattr $(TARGET).netlist.v"

	$(PNR) --json   $(TARGET).json	 		\
	       --write  $(TARGET).pnr.json 		\
               --device $(DEVICE) 			\
               --vopt family=$(FAMILY)-$(VERSION) 	\
	       --vopt cst=$(CONSTRAINTS)

	$(PACKER) -d $(FAMILY)-$(VERSION) 	\
		  -o $(TARGET).fs 		\
		  $(TARGET).pnr.json

.phony: lint
lint:
	verilator --lint-only -Wall --top-module $(TOP) $(VERILOG)

.phony: testbench
testbench:
	verilator --binary -j 0 --trace $(VERILOG) --top $(TARGET)_tb
	./obj_dir/V$(TARGET)_tb
