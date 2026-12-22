# Manuals, equipment, and IC datasheets

This catalog is based on the completed **final reports for Experiments 1–5**, including circuit diagrams embedded in those reports. Experiments 6–10 have no final reports in this archive; their pre-report-only components are not counted as used hardware.

Online source links remain useful if the local PDF copies are omitted from a public repository pending redistribution-rights review.

## Course documents

- [Official syllabus (CE40206)](https://docs.ce.sharif.edu/courses/40206)
- Local course manual: `Logic Design Lab Experiments Manual.pdf` — Haydeh Motavali, revised by Hossein Asadi, Sharif CE, Fall 1388.

## Components and equipment by final report

| Experiment | ICs and displays | Other components and instruments |
| --- | --- | --- |
| 1 — Lab equipment and inverter behavior | 7404 inverter; 74HC04 is requested for comparison, but its transfer curve was not measured directly. The 7400 and LS04 families appear as background/reference. | 5 V supply, GPS-1072B+ oscilloscope, GPS-2130S function generator, ADM-352 multimeter, breadboard, wires, red LED, 330 ohm and 1 kohm resistors and other assorted resistors, 5 kohm and 10 kohm potentiometers. |
| 2 — NAND characteristics and loading | SN74LS00N (three ICs); 7400/74LS00 families compared. | Two 1 kohm resistors, one potentiometer (value not specified), ARMA APS-332 DC supply, oscilloscope. |
| 3 — Pulse generation and propagation delay | NE555 timer; 7404 inverter. | 12 kohm and 1.5 kohm timing resistors, 1 nF and 10 nF capacitors, 100 kohm potentiometer, ARMA APS-332 supply at 5 V, GPS-1072B+ oscilloscope, breadboard. |
| 4 — Shift registers | 7474 D flip-flops, 74157 multiplexer, 7495 shift register (SN7495A/LS95B referenced in report). | Digital trainer, 5 V supply, pulse generator, LEDs, resistors and wiring. |
| 5 — Counters | 7476 JK flip-flops, 7408 AND, 7432 OR, 7400 NAND, 74192 BCD counters, 7447 BCD-to-seven-segment drivers, 7411 triple-input AND, 7404 inverter, two common-anode seven-segment displays. The synchronous-counter Proteus figure also identifies 74LS86 XOR gates. | Digital trainer, 5 V supply, pulse source, switches, LEDs and wiring. |

The manual's 7478, 74107 and 74109 alternatives in Experiment 05 are not the implemented chips. SN74193 is the binary counterpart covered by the same manufacturer sheet as the implemented SN74192; SN74LS76A is also covered by the SN7476 reference. No separate datasheet is needed for either. Always check actual logic-family and package markings when wiring physical circuits; similar logic functions do not imply identical electrical specifications.

## IC datasheets

Local files are in `IC Datasheets/`. Legacy manufacturer-authored files hosted by distributors or archives are explicitly identified below.

| Part / function | Experiment(s) | Local PDF filename | Online source |
| --- | --- | --- | --- |
| SN7400 / SN74LS00 (incl. SN74LS00N), quad NAND | 2, 5; context in 1 | `SN7400 - Quadruple 2-Input NAND Gates (TI Catalog).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn74ls00.pdf) |
| SN7404 / SN74LS04, hex inverter | 1, 3, 5 | `SN7404 - Hex Inverters (TI Catalog).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn74ls04.pdf) |
| SN74HC04, CMOS hex inverter (comparison) | 1 | `SN74HC04 - Hex Inverters (TI Catalog).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn74hc04.pdf) |
| NE555 timer | 3 | `NE555 - Precision Timer (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/ne555.pdf) |
| SN7474 / SN74LS74A, dual D flip-flop | 4 | `SN7474 - Dual D-Type Flip-Flops (TI Datasheet).pdf` | [TI, SDLS119](https://www.ti.com/lit/ds/symlink/sn74ls74a.pdf) |
| SN74157 / SN74LS157, 2:1 data selector | 4 | `SN74157 - Quadruple 2-to-1 Data Selector (TI Datasheet).pdf` | [Original TI SDLS058, DigiKey mirror](https://media.digikey.com/pdf/Data%20Sheets/Texas%20Instruments%20PDFs/SN54_74%28x%2Cx%29157-58.pdf); the current TI download returned a package addendum only. |
| SN7495A / SN74LS95B, parallel-access shift register | 4 | `SN7495A - 4-Bit Parallel-Access Shift Registers (TI Datasheet).pdf` | [Original TI SDLS128, archived mirror](https://www.8051projects.net/files/public/1458511053_9602_FT64887_sn7495a.pdf); [TI-hosted copy](https://e2e.ti.com/cfs-file/__key/communityserver-discussions-components-files/935/sn54x95.pdf) (unreachable during download). |
| SN7476 / SN74LS76A, dual JK flip-flop | 5 | `SN7476 - Dual JK Flip-Flops (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn54ls76a.pdf) |
| SN7408, quad AND | 5 | `SN7408 - Quadruple 2-Input AND Gates (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn74ls08.pdf) |
| SN7432, quad OR | 5 | `SN7432 - Quadruple 2-Input OR Gates (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn74ls32.pdf) |
| SN74192, BCD up/down counter (same sheet includes SN74193) | 5 | `SN74192 - Synchronous 4-Bit Up-Down Counters (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn54192.pdf) |
| SN7447A / SN74LS47, common-anode display driver | 5 | `SN7447A - BCD-to-Seven-Segment Decoder-Drivers (TI Datasheet).pdf` | [TI](https://www.ti.com/lit/ds/symlink/sn7447a.pdf) |
| 7411, triple 3-input AND | 5 | `DM7411 - Triple 3-Input AND Gates (National Semiconductor Datasheet).pdf` | [Original National Semiconductor document, UNLV mirror](https://eelabs.faculty.unlv.edu/docs/datasheets/7411.pdf); report does not name a manufacturer, so the exact standard TTL function is referenced. |
| SN74LS86, quad XOR (simulation) | 5 | `SN74LS86 - Quadruple 2-Input XOR Gates (ON Semiconductor Datasheet).pdf` | [Original ON Semiconductor SN74LS86/D, ELV mirror](https://media.elv.com/file/04922_lssn74ls86_data.pdf) |

## Lab equipment

Local files are in `Lab Equipment/`.

| Instrument | Experiment / scope | Local reference | Online source |
| --- | --- | --- | --- |
| GPS-1072B+ oscilloscope | 1, 3; Experiment 02 mentions an oscilloscope without repeating a model | `GPS-1072B+ Oscilloscope - GPS-1000B+ Series Datasheet (GPS Ltd).pdf`; `GPS-1072B+ Oscilloscope - GPS-1000B+ User Manual (GPS Ltd).pdf` | [GPS Ltd model information](https://gpslimited.com/all-products/oscilloscopes-accessories-2/benchtop-oscilloscope/gps-1000bplus-series/), [datasheet](https://gpslimited.com/wp-content/uploads/2021/10/OSCILLOSCOPE-1000Bplus_2.pdf), [manual](https://gpslimited.com/wp-content/uploads/2023/01/GPS1000B-User-Manual%EF%BC%881.1.pdf) |
| GPS-2130S signal generator | 1 | `GPS-2130S Signal Generator - GPS-2100S Series Datasheet (GPS Ltd).pdf` | [GPS Ltd S-series page](https://gpslimited.com/all-products/signal-generators-and-analysers/function-arbitrary-waveform-generator/gps-2100s-series/), [exact S-series datasheet](https://gpslimited.com/wp-content/uploads/2021/10/FG-2100S.pdf). The manufacturer's linked user manual covers non-S GPS-2100 models, not the GPS-2130S; it is not included as an exact reference. |
| K&H IDL-800 digital trainer | General lab bench reference for the trainer used in 4–5 | `IDL-800 Digital Lab - Specifications - K&H.pdf` (manufacturer specification); `IDL-800 Digital Lab - User Guide.pdf` (local orientation notes, not a manufacturer manual) | [Exact discontinued IDL-800 distributor specification](https://www.rapidonline.com/k-h-idl-800-digital-lab-34-0936); [current manufacturer's IDL-800A](https://www.kandh.com.tw/idl-800a-digital-lab-idl-800a.html) is a successor, not the exact old unit. |
| ARMA APS-332 DC supply | 2, 3 | No exact manufacturer PDF verified | Exact model name is recorded in the reports. Do not substitute an unrelated APS-332 device. |
| ADM-352 multimeter | 1 | No exact manufacturer PDF verified | Exact model name is recorded in the report. Manufacturer and exact manual remain unverified. |

Ordinary resistors, capacitors, potentiometers, LEDs, breadboards and seven-segment displays are identified by their reported values or functions. No exact brand, tolerance, wattage or display model is stated, so arbitrary vendor datasheets have not been added.

## Verification and reuse

New downloads were checked for valid PDF structure, manufacturer document/model identity and SHA-256 integrity before filing. Manufacturer-authored archived copies preserve their original attribution. This collection does not grant rights to republish university or manufacturer documents; prefer the online links for any public distribution and check the applicable terms.
