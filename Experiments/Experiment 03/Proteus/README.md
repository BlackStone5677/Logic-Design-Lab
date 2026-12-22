# Experiment 03: NE555 variable-frequency pulse generator

Reference: [Experiment 03 pre-report](../Experiment%2003%20-%20Pre-Report.pdf) and [report](../Experiment%2003%20-%20Report.pdf); [NE555 datasheet](https://www.ti.com/lit/ds/symlink/ne555.pdf) and [SN7404 datasheet](https://www.ti.com/lit/ds/symlink/sn7404.pdf).

The original report includes captured Proteus images. The installed Proteus example library also includes `ProTutor Lesson Examples/555 Oscillator.pdsprj` and `Tutorials/555.pdsprj` in its Samples directory. Both example containers passed CRC and schematic-signature checks locally, but they are vendor examples, not the lab circuit; their topology and values have not been verified against the manual. Open the examples in Proteus and use a separate user project if adapting them. Their original project files have not been copied or republished. The original course project was not retained. The fixed oscillator (Parts A-B) was reconstructed by adapting the installed vendor tutorial, removing unrelated monostable and digital-graph sections, changing supply and timing values, adding the CV bypass, and rerunning the transient graph. This is a new local simulation derived from a Labcenter example, not the original group project, and should not be republished without reviewing vendor permissions. Parts C-E were subsequently reconstructed from that working copy and simulated using the official local ProPilot MCP. They are also derived from the Labcenter tutorial, with independent additions and verified netlists.

### Parts A–B: fixed oscillator and capacitor voltage

Place a genuine NE555 timer component, two resistors, two capacitors, +5 V and GND terminals, and a two-channel virtual oscilloscope.

| NE555 pin | Connect to |
|---|---|
| 1 (GND) | Ground |
| 2 (TRIG), 6 (THRES) | Common timing node, connected to the bottom of RB and top of C |
| 3 (OUT) | Oscilloscope channel A |
| 4 (RESET), 8 (VCC) | +5 V |
| 5 (CONT) | 10 nF capacitor to GND |
| 7 (DISCH) | Junction of RA and RB |

RA = 12 kΩ from +5 V to pin 7; RB = 1.5 kΩ from pin 7 to timing node; C = 1 nF from timing node to ground. Connect oscilloscope channel B to the timing node. The theoretical values at 5 V are:

- tH = ln(2)(RA+RB)C ≈ 9.36 µs.
- tL = ln(2)RB C ≈ 1.04 µs.
- Frequency ≈ 96.2 kHz (nominal lab target ≈ 100 kHz).
- Capacitor voltage swings ideally from 1.67 V to 3.33 V.

Use a scale around 1–5 µs/div; compare measured simulation values with the theoretical calculation rather than assuming exact agreement.

**Verified native reconstruction (21 December 2026):** Proteus 9.2 SP1 (build 45801), 5 V, RA=12 kOhm, RB=1.5 kOhm, timing C=1 nF, control bypass=10 nF. The 60 us transient graph exported 308 waveform samples. After startup, successive output rising edges averaged 10.7225 us apart (93.26 kHz); the timing node ranged approximately 1.595-3.333 V after 20 us. This is simulated, not measured hardware data.

### Part C: variable-frequency oscillator

Add a 100 kΩ potentiometer wired as a variable resistor in series with RA (use wiper and one end). Leave RB and C unchanged. The low interval should remain approximately 1.04 µs. A potentiometer setting near 57.1 kΩ gives the 20 kHz end of the required range, and setting near 0 Ω gives approximately 96.2 kHz. The full 100 kΩ travel extends below the required range. Observe output on the same virtual oscilloscope.

**Verified variable oscillator:** 100 kOhm RV1 has its wiper tied to the lower end; it is in series with RA, not across the timing capacitor. The native netlist has no disconnected pins. Simulation at POS=0 was 12.13 kHz, at midpoint approximately 21.55 kHz, at POS=43 approximately 19.40 kHz (saved setting), and at POS=100 approximately 93.3 kHz. Set the position in Proteus and rerun the transient graph; the ideal 100 kHz upper target is approximate.

### Part D: inverted secondary pulse

Set RA = RB = 1.5 kΩ and C = 1 nF. The timer generates approximately 2.08 µs high and 1.04 µs low. Feed pin 3 to a powered SN7404 gate, ground all unused inputs, and observe the gate output: approximately 1.04 µs high and 2.08 µs low. That is the requested secondary waveform.

### Part E: propagation delay

Use the inverted signal from Part D to drive a chain of eleven NOT gates (two SN7404 packages). For each package the input/output pin pairs are (1,2), (3,4), (5,6), (9,8), (11,10), (13,12); both packages have pin 14 at +5 V, pin 7 at GND. Wire each gate output to the next gate input, retaining the eleventh as a load for the tenth. Connect scope A to the chain input and scope B to output ten. Measure corresponding edges at the 1.5 V crossing; divide the separation by ten for average per-gate propagation delay. The expected total delay from the reported typical 8 ns and 12 ns datasheet values is about 100 ns. The Proteus digital model may calculate different or zero delay, so record the actual model's behavior separately and use hardware measurements for the physical TTL propagation delay.

**Verified inverted pulse and delay project:** two real SN7404 packages, U1:A-F and U3:A-F, wired as one inverting stage followed by eleven further inverting stages, the last acting as a load. An MCP netlist check confirmed all 12 intended inter-device connections, no disconnected pins, common GND and hidden VCC power pins. The 20 us graph simulated successfully. At 1.5 V, corresponding crossings at U1:A.Y and U3:E.Y were separated by about 99.2 ns (9.92 ns per gate), close to the model target. The two signals are in phase because ten stages intervene; U3:F is the load. This is model output, not historical measurement.