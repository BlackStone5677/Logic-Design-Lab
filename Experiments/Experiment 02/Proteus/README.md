# Experiment 02: NAND fan-out extension

Reference: [Experiment 02 pre-report](../Experiment%2002%20-%20Pre-Report.pdf); [SN7400 datasheet](https://www.ti.com/lit/ds/symlink/sn7400.pdf).

The retained Part A project corresponds to one SN7400 NAND gate used as an inverter: pin 1 fixed high through 1 kΩ; pin 2 goes to the wiper of a 5 kΩ potentiometer between +5 V and GND; pin 3 is the output. Pins 14 and 7 are supply and ground. Probe pins 2 and 3. For the extension, duplicate the project using Save As, then connect output U1 pin 3 to ten additional NAND gate inputs. All three ICs use the same 5 V supply and ground; connect the remaining input of each load gate to a defined high, as specified by the pre-report. Use the following pin table:

| IC | Pins fed by U1 pin 3 | Other inputs, held high |
|---|---|---|
| U1 | 4, 9, 12 | 5, 10, 13 |
| U2 | 1, 4, 9, 12 | 2, 5, 10, 13 |
| U3 | 1, 4, 9 | 2, 5, 10 |

Tie both inputs of the unused gate in U3 to defined levels. Compare VTC with and without the ten inputs connected. The standard digital model does not model real TTL input/output currents and loading; adding ten digital loads cannot establish analog fan-out behavior. The report therefore relies on physical measurements and datasheet limits rather than a misleading ideal simulation. If using a transistor-level TTL model, document its provenance and verify both high and low current/load specifications.