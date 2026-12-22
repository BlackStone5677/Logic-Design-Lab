# Experiment 10 - Logisim operating notes

Open LDL10. Select the first toolbar icon (Poke hand). Click the value inside the pins, not their labels. Set switches while CLK is 0.
One pulse means set CLK to 1, then back to 0.
1. Set RUN=0, WRITE=0, CLK=0. Toggle RESET 0 -> 1 -> 0. PC=0, ACC=0, IR=0, HALTED=0.
2. Set WRITE=1. Type 8 into INSTR_IN, then pulse CLK. Repeat with 9, 3, A, C in order. PC=5.
3. Set WRITE=0 and toggle RESET 0 -> 1 -> 0. The stored instructions are preserved.
4. Set X=1, Y=0, Z=0, W=1, then RUN=1.
5. Pulse CLK five times. At the rising edge IR shows each instruction; at the falling edge PC/ACC update.
   Expected after each pulse (PC, IR, ACC, HALTED):
   (1,8,1,0) (2,9,1,0) (3,3,1,0) (4,A,1,0) (4,C,1,1).
6. Additional pulses leave PC=4, ACC=1, HALTED=1. Both LEDs should be illuminated.
7. Set RUN=0, reset again, and test X=0,Y=0,Z=0,W=0 (result 0) or Z=1 (result 1).

The manual's seven-instruction sequence 9,4,8,3,4,A,C calculates a different Boolean function from the printed expression. The five-instruction example above evaluates (x OR y) AND w OR z as printed.

Memory is 16 Word4 modules, each containing four BitCell D flip-flops. No built-in RAM.
The saved circuit passed 23,090 state observations in actual Logisim simulation. No physical-board tests were performed.
