# Experiment 08 - Logisim operating notes
Requires Logisim Evolution 4.1.0 or a compatible later version.
Open Experiment 08 - ALU, Registers and Data Bus.circ. Everything is on the LDL8 schematic:
native 74161, two 74175, 74181, standard logic gates and explicit wires.
There are no tunnels, HDL models or off-page nets.

Set DATA1 and DATA2, leave B_FROM_F at 0, and set CLK low. Pulse RESET_N
low and release it high. Use the Poke tool to toggle CLK. The first rising
edge enters COUNT=1. The next seven rising edges execute the numbered
operations; after step 7 the counter wraps to zero on that same edge.
For DATA1=5, DATA2=3, A after steps 1-7 is 5, 5, 8, 7, 7, 3, F.
B is 3 after step 2. F is the live combinational output, not a register.
Optional test: in idle COUNT=0, set B_FROM_F=1, then pulse CLK to copy the
ALU output to B. In ordinary operation keep this switch at 0.

Use Test vectors.txt in Logisim's Test Vector tool. The actual circuit was tested against 4,720 state observations.
