# Experiment 04 - Logisim operating notes

Open the circuit in Logisim Evolution 4.1.0. Select the Poke tool (hand) and click the value area inside input pins, not their labels. Start clocks low; one pulse is 0 -> 1 -> 0. Set inputs while the clock is low.

choose Shift_Register, reset, set PA PB PC PD to 1010, PE=1 and pulse CLK; outputs QA QB QC QD are 1010. Set PE=0 and RS=0, pulse to obtain 0101, 0010, 0001, 0000. Johnson_Counter feeds inverted QD back to QA and traverses eight states after reset; the feedback is an actual connection. Bidirectional_Shift_Register uses DIR=0 for right and DIR=1 for left. TTL7495_Logical_Equivalent models the common-clock, falling-edge use of the 7495 in the report; PE selects parallel load or shift. It is not a pin-accurate chip model with separately controlled CLK1/CLK2. Sequence_Detector is the same falling-edge shift stage with pattern output DETECT. Read the received sequence oldest-to-newest (QD QC QB QA), so DETECT is high for 0001, 0010, 1110, or 1101.

Digital state simulation only; not a physical electrical measurement.
