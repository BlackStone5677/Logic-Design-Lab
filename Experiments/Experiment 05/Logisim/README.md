# Experiment 05 - Logisim operating notes

Open the circuit in Logisim Evolution 4.1.0. Select the Poke tool (hand) and click the value area inside input pins, not their labels. Start clocks low; one pulse is 0 -> 1 -> 0. Set inputs while the clock is low.

choose Ripple_Up_Down. Select UP before RESET; keep direction fixed while applying pulses to avoid spurious ripple edges when the direction multiplexer changes. Q0 is the least significant bit. Ripple_Parallel_Load: set D0–D3, pulse LOAD high then low without clocking; the active-high simulated preset/clear controls implement the active-low TTL equivalent. Synchronous_Step_3 counts (+3 or -3) modulo 8 on each pulse. BCD_Modulo_64 accepts valid decimal TENS_IN and UNITS_IN in 00–63, then LOAD=1 and a clock pulse; turn LOAD off and continue. Both digit counters show 0–9 on the wired seven-segment digit displays. Up wraps 63→00; down wraps 00→63. The BCD stages are functional decimal-counter models, not package pin diagrams.

Digital state simulation only; not a physical electrical measurement.
