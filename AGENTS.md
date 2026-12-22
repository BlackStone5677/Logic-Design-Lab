# Guide for AI assistants

This file is the common workflow for Claude Code, ChatGPT/Codex and Google Antigravity. It describes this course archive, not permissions to publish or submit anything.

## Start with evidence, not guesses

1. Read `README.md`, the relevant experiment in the official lab manual in `Manuals & Catalogs/`, the existing report/pre-report and any current circuit files. Reconcile the manual's task letters, requirements and actual circuit. Archive repositories are examples only: cite authors and original links, never copy their work as this group's results.
2. Distinguish design calculations, simulation observations, and measured physical results. Never invent oscilloscope screenshots, pin voltages, measurements, failed tests, or attendance. If evidence is missing, label it missing; do not generate a fabricated final report.
3. Use current files in `Experiments/Experiment NN/` rather than previous versions or duplicate archives. A single main PDF belongs at the experiment root as `Experiment NN - Pre-Report.pdf` or `Experiment NN - Report.pdf`. Sources go in named `Pre-Report/` and `Report/` folders. Native circuit files live in the experiment-specific Logisim/, Proteus/ or Fritzing/ folder (matching the simulator), not in the LaTeX source folders, and must be editable, not just screenshots. Name each `Experiment NN - Circuit Name.circ` or `Experiment NN - Circuit Name.pdsprj`. No submission ZIPs for this course.

## Reports in Persian

- Copy the appropriate **general** template from `Templates/` into the experiment, retaining its `figures/` and `latexmkrc`; `Templates/Shared/style/` resolves automatically. For a standalone copy, include that folder as local `style/`.
- Fill `info.tex` with verified experiment metadata and only authorized member information. Set `\\DraftMode{no}` for final PDFs. Use `main.tex` for content; preserve the template's font roles and cover.
- The lab uses Persian technical vocabulary naturally: e.g. دیکودر، مالتی‌پلکسر، فلیپ‌فلاپ، رجیستر، شمارنده. Define unfamiliar English terms once, use \lr{...} for ordinary Latin text, and use Persian digits in prose as appropriate. Do not translate IC model numbers. Use Latin Modern Roman for ordinary English prose, app/tool names and terminology; use Latin Modern Mono for actual IC model numbers and signal/pin identifiers (e.g. `\ic{74181}`, `\sig{RESET\_N}`, defined as `\lr{\texttt{#1}}`). Literal code/filenames may also use mono. Keep mathematical variables/equations in their usual math font. Do not mix Roman and mono chip/signal identifiers arbitrarily. Mixed-direction punctuation requires a dedicated visual check: wrap Latin terms with `\lr{...}` (or the template signal/IC macros), keep Persian punctuation outside the left-to-right span, and rephrase clauses to place punctuation next to Persian words if the glyph still lands on the wrong side. Check each rendered line that mixes Latin text, equations, numbers and Persian commas or semicolons at readable zoom; page thumbnails alone are not sufficient.
- Pre-report: objective and required tasks, design reasoning, block diagram, pin diagram and IC choices, logic/truth tables and expected results, test procedure. Final report: actual design, actual lab observations and evidence, measured versus expected values, differences/errors and reasons, final wiring and conclusion. Cover only the manual's required scope and do not conflate an ideal-gate simulation with physical TTL behavior.
- Keep figures legible, correctly captioned and attributed. Use existing template helpers: `\\fig`, `\\twofig`, `\\fourfig`, `\\src`, task/expected/observation/note boxes. All paths relative. Never use invented figures or pasted partial screenshots as a substitute for an actual simulation.

## Build and validate

Run from the specific source folder:

```sh
latexmk -xelatex -interaction=nonstopmode -halt-on-error main.tex
```

Inspect the log for actual errors, missing glyphs, undefined refs, overflows, and missing figures. The legacy latexmkrc allows forced output, so a rendered PDF alone does not establish a successful compile. Compile until cross-references stabilize; render and inspect pages, especially cover, equations, right-to-left text and figures. Check the source PDF and canonical PDF correspond; only one canonical PDF per report. Retain the bundled XB font license and consistent font mapping. Do not create ZIPs or deposit build artifacts in the archive.

## Circuits

For a digital experiment, prefer Logisim Evolution 4.1.0. Use actual wires, labels, accessible switches and clocks, rather than disconnected decorative nodes. For TTL-pin-dependent tasks, represent real chip behavior or clearly label a gate-level equivalent. Check active-low controls, enable conditions, reset, invalid states, edge timing, and output polarity. Electrical experiments may need Proteus (supply, resistor values, timing, analog transfer); Logisim is an ideal-digital simulator and cannot verify real voltages, delays or current. Use the actual installed simulator or documented headless test entry point, with known expected vectors and sequential clock steps. A native file containing XML or an intact proprietary project container is not proof of correct simulation; distinguish file integrity, successful open, functional simulation, and physical lab verification.

**Headless Logisim workflow (no desktop automation needed):** use the `.circ` XML format with the installed Logisim Evolution JAR and Java 21 (or the required runtime). Use `java -Djava.awt.headless=true -cp <logisim-jar> <verifier.java> <circuit.circ>` with a Java verifier that calls `Loader.openLogisimFile`, `CircuitState.createRootState`, `Pin.driveInputPin`, `Clock.tick` and `Propagator.propagate`; assert real simulator output-pin values and timing over ticks. For visual inspection, render `Circuit.draw` through a `ComponentDrawContext` onto a `BufferedImage` and save PNGs, rather than taking screenshots. Keep temporary generator, verifier, PNGs and logs outside the course archive. Do not equate ideal simulation ticks with physical nanosecond delays or RC measurements.

**Headless Fritzing workflow:** use the [official sketch format](https://github.com/fritzing/fritzing-app/wiki/2.2-Sketch-file-format) and installed core part definitions (`.fzp` and breadboard SVGs). A native `.fzz` is a container with an editable `.fz` XML sketch, not a screenshot. Place parts on actual hole coordinates, use DIP connector IDs and pin numbering from the datasheet, include reciprocal connector records and wire geometries, account for the breadboard internal buses, avoid occupied-hole conflicts and unintended shorts. Check all expected nets independently and ZIP integrity. To validate actual application loading, copy sketches to a temporary directory, run `Fritzing.exe -svg <staging-directory>` in a hidden CLI process, confirm its exit code and exported breadboard SVGs, then render the SVG files for layout inspection. The nine reconstructed Experiments 01–03 projects passed this process without UI interaction; only breadboard views are claimed, not PCB routing or physical electrical measurements. Keep exported SVG/PNG and audit scripts outside the archive.

Never report a simulation passed if it was not run. Keep only useful operating instructions or native test vectors beside the circuit. Store raw audit logs, temporary verifiers, naming receipts and obsolete drafts outside this student-facing archive. Record meaningful simulation results and limitations in the relevant circuit notes or README. Keep third-party projects separate with provenance.

## Working with agents

- Independently review source material and simulate separate experiments in parallel if available. Agree file ownership before edits; do not overwrite each other's changes.
- Stage complete replacements, keep originals outside the public archive, validate each changed file before replacing. If interrupted, record the exact unfinished files and resume from confirmed results.
- Read the source links in [README.md](README.md) and the component references in Manuals & Catalogs. Do not automatically publish, upload coursework, or email the TA. Review coauthor identifiers and third-party licenses before any public release.

## Using these instructions with different assistants

| Assistant | How to start |
|---|---|
| ChatGPT / Codex | Open the course directory in your workspace. Codex recognizes `AGENTS.md`; for ChatGPT file-based sessions, attach that file plus the relevant manual pages, source and circuit. |
| Claude Code | Open the course directory. `CLAUDE.md` imports the shared `AGENTS.md`. |
| Google Antigravity | Open this course directory as the workspace root; current Antigravity reads workspace `AGENTS.md` natively. |

Example prompt:

> Read AGENTS.md and the official manual's instructions for Experiment N. Audit the existing report and editable circuit against the manual's scope and measured evidence. Correct demonstrated errors without fabricating results. Use the current report template, run real circuit tests, compile the PDF, inspect the output, and report any remaining limitations.

If starting from a blank pre-report, ask for a proposed design and simulation with expected test vectors; if writing a final report, supply measured readings and actual photos/notes. For larger tasks ask each agent to cover one independent experiment or review lane. Reconcile findings before edits, and preserve the original measurements and attribution.

Official assistant documentation:
- [Codex project instructions](https://developers.openai.com/codex/guides/agents-md/)
- [Claude Code memory](https://code.claude.com/docs/en/memory)
- [Antigravity workspace rules](https://antigravity.google/docs/rules/)
## Official Proteus MCP workflow

[Labcenter documentation: Connecting external chat clients](https://www.labcenter.com/documentation/mergedProjects/EDAi/Connecting_External_Chat_Clients.htm). Proteus 9.2 SP1 exposes a local Streamable HTTP MCP endpoint at `http://localhost:8001/mcp` when explicitly enabled in ProPilot Configuration > MCP Server. It is not authenticated and allows browser cross-origin access; enable temporarily only, leave forced file operations disabled, and disable when finished. Enable beta drawing tools only for actual drafting. The installed build twice crashed when opening projects via MCP `file_open`; use the native Open Project control instead, then use MCP `get_current_status` and the returned design/sheet IDs. Load the schematic-drawing and connectivity-analysis procedure, and use an explicit VALUE even for ICs (e.g. `7404`) so simulation mapping does not fail. Use complete multipart references (`U1:A` through `U1:F`) instead of allowing separate chip packages; perform placement and routing in a transaction, verify actual netlist, graph and simulation log, then save a separate project. The server and beta drawing tools were disabled and TCP port 8001 was checked closed at the end of the session.

