# Experiment 07 - Logisim operating notes

Open the circuit in Logisim Evolution 4.1.0. Select the Poke tool (hand) and click the value area inside input pins, not their labels. Start clocks low; one pulse is 0 -> 1 -> 0. Set inputs while the clock is low.

reset. Inputs COIN, CONNECT and END are sampled on TICK rising edges. For a coin pulse, set COIN=1 and pulse TICK; set COIN=0 and pulse again before another coin. Each coin adds one credit unit (ten rials). CONNECT with 03 credits costs one immediately; two more ticks cost another. Once credit reaches 00, WARN turns on while CALL remains active; three subsequent ticks with no coin cut off service and leave WARN/LOCK high. A new coin clears LOCK and preserves credit. End manually with END=1 on a tick, then release END. The counters model two BCD digits and saturate at 99; TENS and UNITS output pins and the two wired seven-segment displays show decimal digits individually. The 1 Hz timing here is represented by deliberate TICK pulses, not by wall-clock time.

Digital state simulation only; not a physical electrical measurement.
