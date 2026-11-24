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

TARGET      ?= 
TOP         ?= top
TEST        ?= 
CONSTRAINTS ?= constraints.cst
SRC         ?= ./src
NET         ?= ./netlists
TBS         ?= ./tb
BUILD       ?= ./build

DEVICE       ?= GW5A-LV25MG121NES
FAMILY       ?= GW5A
VERSION      ?= 25A
FAMILY_LOWER := $(shell echo $(FAMILY) | tr A-Z a-z)
FPGA_TOOLS   ?= $(HOME)/FPGA-Tools

SYNTH   := yosys
SIM     := verilator
PNR     := nextpnr-himbaechel
PACKER  := gowin_pack
VERILOG := $(shell find ./src -type f -name "*.v")

export PATH := $(FPGA_TOOLS)/sysroot/usr/local/bin:$(PATH)

ifeq ($(TARGET),)
	@echo "No TARGET specified"
	exit 1
endif

ifneq ($(TEST),)
	$(MAKE) TEST=$(TEST) testbench
endif

.phony: all
all: dirs
	$(SYNTH) -p "read_verilog $(VERILOG); \
		     synth_gowin -family $(FAMILY_LOWER) -top $(TOP) -json $(BUILD)/$(TARGET).json; \
                     write_verilog -noattr $(NET)/$(TARGET).netlist.v"

	$(PNR) --json   $(BUILD)/$(TARGET).json	 		\
	       --write  $(BUILD)/$(TARGET).pnr.json 		\
               --device $(DEVICE) 			\
               --vopt family=$(FAMILY)-$(VERSION) 	\
	       --vopt cst=$(CONSTRAINTS)

	$(PACKER) -d $(FAMILY)-$(VERSION) 	\
		  -o $(BUILD)/$(TARGET).fs 		\
		  $(BUILD)/$(TARGET).pnr.json

.phony: lint
lint:
	$(SIM) --lint-only -Wall --top-module $(TOP) $(VERILOG)

.phony: testbench
testbench:
	$(SIM) --binary -j 0 --trace $(VERILOG) --top $(TARGET)_tb
	./obj_dir/V$(TARGET)_tb

.phony: dirs
dirs: $(SRC) $(NET) $(TBS) $(BUILD)

$(SRC):
	mkdir -p $(SRC)

$(NET):
	mkdir -p $(NET)

$(TBS):
	mkdir -p $(TBS)

$(BUILD):
	mkdir -p $(BUILD)
