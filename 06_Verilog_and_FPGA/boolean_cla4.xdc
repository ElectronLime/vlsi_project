## Boolean (XC7S50CSGA324-1) constraints for fpga_cla4_top
set_property -dict {PACKAGE_PIN F14 IOSTANDARD LVCMOS33} [get_ports clk100]
create_clock -period 10.000 -name sys_clk [get_ports clk100]
## divide_by must be 2*HALF of clk_div (HALF=50 -> 100)
create_generated_clock -name clk_slow -source [get_ports clk100] -divide_by 100 [get_pins u_bufg/O]

## Switches: SW0..SW7 = a/b, SW8 = cin, SW15 = auto
set_property -dict {PACKAGE_PIN V2 IOSTANDARD LVCMOS33} [get_ports {sw_ab[0]}]
set_property -dict {PACKAGE_PIN U2 IOSTANDARD LVCMOS33} [get_ports {sw_ab[1]}]
set_property -dict {PACKAGE_PIN U1 IOSTANDARD LVCMOS33} [get_ports {sw_ab[2]}]
set_property -dict {PACKAGE_PIN T2 IOSTANDARD LVCMOS33} [get_ports {sw_ab[3]}]
set_property -dict {PACKAGE_PIN T1 IOSTANDARD LVCMOS33} [get_ports {sw_ab[4]}]
set_property -dict {PACKAGE_PIN R2 IOSTANDARD LVCMOS33} [get_ports {sw_ab[5]}]
set_property -dict {PACKAGE_PIN R1 IOSTANDARD LVCMOS33} [get_ports {sw_ab[6]}]
set_property -dict {PACKAGE_PIN P2 IOSTANDARD LVCMOS33} [get_ports {sw_ab[7]}]
set_property -dict {PACKAGE_PIN P1 IOSTANDARD LVCMOS33} [get_ports sw_cin]
set_property -dict {PACKAGE_PIN K1 IOSTANDARD LVCMOS33} [get_ports sw_auto]

## LEDs: LD0..LD3 = sum, LD4 = cout, LD15 = clock monitor
set_property -dict {PACKAGE_PIN G1 IOSTANDARD LVCMOS33} [get_ports {sum[0]}]
set_property -dict {PACKAGE_PIN G2 IOSTANDARD LVCMOS33} [get_ports {sum[1]}]
set_property -dict {PACKAGE_PIN F1 IOSTANDARD LVCMOS33} [get_ports {sum[2]}]
set_property -dict {PACKAGE_PIN F2 IOSTANDARD LVCMOS33} [get_ports {sum[3]}]
set_property -dict {PACKAGE_PIN E1 IOSTANDARD LVCMOS33} [get_ports cout]
set_property -dict {PACKAGE_PIN A4 IOSTANDARD LVCMOS33} [get_ports clk_mon]

set_false_path -from [get_ports {sw_ab[*] sw_cin sw_auto}]
## For oscilloscope probing, also route sum/cout/clk_mon to PMOD pins:
## copy the PMOD pin names from Real Digital's Boolean master XDC.
