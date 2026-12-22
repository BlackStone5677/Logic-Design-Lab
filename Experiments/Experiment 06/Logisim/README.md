# Experiment 06 - Logisim operating notes

Open the circuit in Logisim Evolution 4.1.0. Select the Poke tool (hand) and click the value area inside input pins, not their labels. Start clocks low; one pulse is 0 -> 1 -> 0. Set inputs while the clock is low.

reset, WATER=DOOR=1, set HOT as desired, pulse START high then low, then clock. Hot stages: FILL 0–1, HEAT 2–4, WASH 5–7, DRAIN 8–9, DRY 10–11, then reset/stop. Cold skips 2–4. DOOR=0 pauses advancement including the cold skip at state 1. This is a corrected logical interlock: the original 74161 load can override the enable input. Stage outputs retain the paused phase while RUN remains set, matching the report decoder; this is a lab demonstration, not a real appliance safety controller.

Digital state simulation only; not a physical electrical measurement.
