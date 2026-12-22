# Experiment 09 - Logisim operating notes

Use the first toolbar icon (Poke hand). Click the value inside an input pin, not its label. Set switches while CLK is 0.
One pulse means click CLK to 1, then click back to 0.
1. Toggle CLEAR 0 -> 1 -> 0. SP=0, Empty=1, Full=0.
2. Select PUSH=1, POP=0, T1=1, T2=0, and type A into DATA_IN. Pulse CLK.
3. Set PUSH=0, T1=0, T2=1. Pulse CLK. SP=1, Empty=0.
4. Repeat steps 2–3 with DATA_IN=5. SP=2.
5. For a pop, set PUSH=0, POP=1, T1=1, T2=0. Pulse CLK.
6. Set POP=0, T1=0, T2=1. Pulse CLK. SP=1, MBR=5.
7. Repeat steps 5–6. SP=0, Empty=1, MBR=A.
8. An extra pop must leave all four outputs unchanged.

Full test: push 16 words after CLEAR. On the 16th T2, SP becomes 0,
Full=1, Empty=0. An extra push is ignored. The next pop returns the
16th word and makes SP=F, Full=0. CLEAR leaves MBR unchanged.

Memory: open FlipFlopBank to inspect 16 Word4 instances. Each Word4 contains four BitCell circuits. No built-in RAM is used; the surrounding pointer counter and MBR register are unchanged.

The saved circuit was rechecked successfully in Logisim Evolution 4.1.0.
