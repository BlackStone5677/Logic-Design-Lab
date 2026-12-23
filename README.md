# آزمایشگاه طراحی منطقی | Logic Design Lab

**دانشگاه صنعتی شریف، دانشکدهٔ مهندسی کامپیوتر، درس ۴۰۲۰۶، نیم‌سال اول ۱۴۰۵**  
Sharif University of Technology • CE 40206 • Fall 2026

[راهنمای فارسی](#fa) · [English guide](#en) · [Experiments](#experiments) · [Software](#software) · [References](#references)

<a id="lab-and-circuit-previews"></a>

## Report previews | نمونه صفحات گزارش

Representative pages rendered directly from the published reports and pre-reports. Click a page to open its complete PDF.

<table>
  <tr>
    <td width="50%" align="center"><a href="Experiments/Experiment%2002/Experiment%2002%20-%20Report.pdf"><img src=".github/report-previews/Experiment-02-Report-page-05.png" alt="Experimental measurements, oscilloscope screenshots and transfer curves" width="100%"></a><br><b>Experiment 02 · Report</b><br>Experimental measurements, oscilloscope screenshots and transfer curves · <a href="Experiments/Experiment%2002/Experiment%2002%20-%20Report.pdf">Full PDF</a></td>
    <td width="50%" align="center"><a href="Experiments/Experiment%2003/Experiment%2003%20-%20Report.pdf"><img src=".github/report-previews/Experiment-03-Report-page-03.png" alt="Circuit diagram, component table and experiment procedure" width="100%"></a><br><b>Experiment 03 · Report</b><br>Circuit diagram, component table and experiment procedure · <a href="Experiments/Experiment%2003/Experiment%2003%20-%20Report.pdf">Full PDF</a></td>
  </tr>
  <tr>
    <td width="50%" align="center"><a href="Experiments/Experiment%2005/Experiment%2005%20-%20Report.pdf"><img src=".github/report-previews/Experiment-05-Report-page-08.png" alt="Proteus simulation, counter results and analysis" width="100%"></a><br><b>Experiment 05 · Report</b><br>Proteus simulation, counter results and analysis · <a href="Experiments/Experiment%2005/Experiment%2005%20-%20Report.pdf">Full PDF</a></td>
    <td width="50%" align="center"><a href="Experiments/Experiment%2010/Experiment%2010%20-%20Pre-Report.pdf"><img src=".github/report-previews/Experiment-10-Pre-Report-page-06.png" alt="Boolean computer design explanation and Logisim overview" width="100%"></a><br><b>Experiment 10 · Pre-Report</b><br>Boolean computer design explanation and Logisim overview · <a href="Experiments/Experiment%2010/Experiment%2010%20-%20Pre-Report.pdf">Full PDF</a></td>
  </tr>
</table>

<a id="fa"></a>

## راهنمای فارسی

این مجموعه شامل گزارش‌ها و پیش‌گزارش‌های آزمایشگاه طراحی منطقی، سورس لاتک، مدارهای قابل ویرایش و منابع کمکی است. هدف این است که بتوانید مدارها را بررسی کنید و با استفاده از قالب‌ها، گزارش خودتان را از ابتدا بنویسید. ملاک اصلی، دستور کار آزمایشگاه و نتیجهٔ واقعی آزمایش شماست، نه گزارش دانشجویان دیگر.

### ساخت پیش‌گزارش یا گزارش

۱. از [جدول آزمایش‌ها](#experiments) آزمایش مربوط را پیدا کنید و دستور کار همان آزمایش را بخوانید. منابع و دیتاشیت‌ها را در [فهرست منابع](Manuals%20%26%20Catalogs/README.md) پیدا می‌کنید.  
۲. [TeX Live](https://tug.org/texlive/) یا [MiKTeX](https://miktex.org/download) را نصب کنید. برای ویرایش، [VS Code](https://code.visualstudio.com/download) و افزونهٔ [LaTeX Workshop](https://marketplace.visualstudio.com/items?itemName=James-Yu.latex-workshop) پیشنهاد می‌شوند. موتور کامپایل XeLaTeX است.  
۳. از [Templates](Templates/) یکی از الگوهای عمومی را کپی کنید: `Pre-Report (General)` برای پیش‌گزارش، `Report (General)` برای گزارش. پوشهٔ کپی‌شده را در پوشهٔ آزمایش دلخواه، با نام `Pre-Report` یا `Report` قرار دهید. قالب عمومی را مستقیماً تغییر ندهید.  
۴. در فایل `info.tex` شماره و عنوان آزمایش، مشخصات اعضا و تاریخ را وارد کنید. متن گزارش را در `main.tex` و تصاویر واقعی، نمودارها و خروجی شبیه‌سازی را در `figures/` قرار دهید. مسیر تصاویر نسبی باشد.  
۵. در پیش‌گزارش، هدف، مراحل خواسته‌شده، محاسبات، طراحی مدار، انتخاب قطعات، جدول درستی و روش آزمون را بنویسید. در گزارش، سیم‌بندی واقعی، داده‌های اندازه‌گیری‌شده، مقایسه با مقدار نظری یا شبیه‌سازی، علت اختلاف‌ها و نتیجه‌گیری را اضافه کنید. نتیجهٔ شبیه‌سازی را به جای اندازه‌گیری واقعی ننویسید.  
۶. برای متن فارسی، قالب از فونت‌های XB Niloofar، XB Titre، XB Yas و XB Zar استفاده می‌کند. فونت‌ها و مجوزشان فقط یک‌بار در `Templates/Shared/style/fonts/` قرار دارند. عبارات انگلیسی معمول با `\lr{...}` و نام آی‌سی‌ها و سیگنال‌ها با `\ic{74LS00}` و `\sig{CLK}` درج می‌شوند. در متن و فرمول‌ها از نشانه‌گذاری درست و جهت نوشتار مناسب استفاده کنید.

### کامپایل و بررسی

ترمینال را در پوشه‌ای باز کنید که `main.tex` در آن قرار دارد و دستور زیر را اجرا کنید:

```sh
latexmk -xelatex -interaction=nonstopmode -halt-on-error main.tex
```

خروجی `main.pdf` کنار سورس ساخته می‌شود. در ساختار `Experiments/Experiment NN/Pre-Report/` یا `Report/`، تنظیمات latexmk یک نسخه با نام استاندارد در پوشهٔ آزمایش قرار می‌دهد. خطاها و هشدارهای مهم کامپایل، ارجاعات، تصاویر، فرمول‌ها و چینش راست‌به‌چپ را بررسی کنید؛ صرف ساخته‌شدن PDF نشانهٔ درست بودن گزارش نیست. برای نسخهٔ نهایی، حالت پیش‌نویس را غیرفعال کنید و فایل PDF را بازبینی کنید. پوشهٔ `build/` و فایل‌های موقت را نگه ندارید؛ برای این درس نیازی به ZIP گزارش نیست.

اگر می‌خواهید قالب را بیرون از ساختار این مجموعه استفاده کنید، پوشهٔ `Templates/Shared/style/` را با نام `style/` کنار `main.tex` کپی کنید. تغییر فونت یا طراحی سربرگ از یک محل مشترک صورت می‌گیرد و به تمام آزمایش‌ها اعمال می‌شود.

### مدارها و کمک گرفتن از هوش مصنوعی

- برای مدار منطقی دیجیتال از **Logisim Evolution**، برای مدارهای الکتریکی، تایمینگ و مدل‌های TTL از **Proteus** و برای نقشهٔ سیم‌بندی بردبورد از **Fritzing** استفاده کنید. فایل قابل ویرایش را در پوشهٔ نرم‌افزار مربوط به همان آزمایش نگه دارید.
- مدار را با ورودی، ساعت، ریست و حالت‌های مرزی آزمون کنید. Fritzing به‌تنهایی شبیه‌ساز الکتریکی نیست و Logisim جای اندازه‌گیری ولتاژ و تأخیر واقعی را نمی‌گیرد.
- برای ChatGPT/Codex، Claude و Antigravity از [AGENTS.md](AGENTS.md) استفاده کنید؛ دستور کار، سورس و مدار مربوط را در اختیار ابزار بگذارید. دادهٔ آزمایش را خودتان ارائه کنید و از ساختن داده یا تصویر جعلی جلوگیری کنید.

<a id="en"></a>

## English guide

This collection contains Persian pre-reports and reports, editable LaTeX sources, native circuit projects, and references for Logic Design Lab. Use these examples and templates to write your own work. The lab manual and your actual measurements take precedence over other students' reports.

### Write your own report

1. Find the experiment in the [experiment index](#experiments), read its assignment in the lab manual, and consult the [component reference index](Manuals%20%26%20Catalogs/README.md).
2. Install [TeX Live](https://tug.org/texlive/) or [MiKTeX](https://miktex.org/download). [VS Code](https://code.visualstudio.com/download) with [LaTeX Workshop](https://marketplace.visualstudio.com/items?itemName=James-Yu.latex-workshop) is optional. Use XeLaTeX, not pdfLaTeX.
3. Copy the appropriate general template from [Templates](Templates/): `Pre-Report (General)` or `Report (General)`. Put the copy inside your experiment folder, naming it `Pre-Report` or `Report`. Leave the original template intact.
4. Edit `info.tex` for the experiment number, title, team members and dates. Write in `main.tex`; put actual figures, photographs and simulation plots in `figures/`. Use relative paths.
5. For a pre-report, explain the objective, required tasks, calculations, design, component choices, truth tables and test plan. For a final report, record actual wiring and measurements, compare with predictions or simulation, discuss errors, and conclude. Do not invent observations.
6. Keep the template typography: XB Niloofar for Persian body text, XB Titre for headings, XB Yas for subheadings, XB Zar for captions/UI; Latin Modern Roman for regular English and Latin Modern Mono for chip names and signals. Use `\lr{...}` for Latin text, `\ic{74LS00}` and `\sig{CLK}` for literal identifiers. The licensed font files are shared at `Templates/Shared/style/fonts/`.

### Compile and verify

Open a terminal in the folder containing `main.tex`:

```sh
latexmk -xelatex -interaction=nonstopmode -halt-on-error main.tex
```

The build produces `main.pdf` alongside the source. When built in `Experiments/Experiment NN/Pre-Report/` or `Report/`, the local latexmk configuration also copies the PDF to the canonical filename at the experiment root. Turn off draft mode for final documents. Check the compile exit status and log, unresolved references, missing figures, formula placement and readability of mixed Persian/Latin text. Inspect the PDF before submission. Temporary build files are not part of the archive; this course does not require ZIP reports.

For standalone use outside the course tree, copy `Templates/Shared/style/` next to `main.tex` as `style/`. Within the tree the shared style and fonts resolve automatically. The reusable style is in one place, so corrections apply consistently to all reports.

### Work with circuits and AI

- Use **Logisim Evolution** for digital logic, **Proteus** for electrical/TTL circuits and waveforms, and **Fritzing** for breadboard layouts. Keep editable files in the relevant simulator folder, not in the LaTeX source.
- Test inputs, clock edges, resets, enables and boundary cases. Fritzing is not an electrical simulator, and an ideal digital model cannot establish physical voltages or propagation delay.
- For ChatGPT/Codex, Claude and Antigravity, see [AGENTS.md](AGENTS.md). Supply the assignment, source, circuit and your actual observations; ask it to test the circuit, compile, and verify the resulting PDF without inventing evidence.

<a id="experiments"></a>

## آزمایش‌ها | Experiments


| Experiment | Topic | Documents | Logisim | Proteus | Fritzing |
|---|---|---|---:|---:|---:|
| [01](Experiments/Experiment%2001/) | Lab instruments, breadboard, logic levels | Report | 1 | 1 | 4 |
| [02](Experiments/Experiment%2002/) | Logic gates, loading and fan-out | Pre-report, report | 1 | 1 | 2 |
| [03](Experiments/Experiment%2003/) | Pulse generator and propagation delay | Pre-report, report | 1 | 3 | 3 |
| [04](Experiments/Experiment%2004/) | Shift registers | Pre-report, report | 1 | 5 | 4 |
| [05](Experiments/Experiment%2005/) | Counters | Pre-report, report | 1 | 4 | 5 |
| [06](Experiments/Experiment%2006/) | Washing machine controller | Pre-report | 1 | 1 | — |
| [07](Experiments/Experiment%2007/) | Payphone controller | Pre-report | 1 | 1 | — |
| [08](Experiments/Experiment%2008/) | ALU, registers and data bus | Pre-report | 1 | — | — |
| [09](Experiments/Experiment%2009/) | Hardware stack | Pre-report | 1 | — | — |
| [10](Experiments/Experiment%2010/) | Simple Boolean computer | Pre-report | 1 | — | — |

Each experiment contains canonical PDF(s) at its root, named source folders, and applicable editable circuit projects. Missing final reports were not invented. The ten Logisim models have functional digital checks; electrical measurements, Proteus simulations and reconstructed Fritzing wiring are distinguished from actual observations.

<a id="software"></a>

## نرم‌افزارها | Software

| Tool | Purpose | Download |
|---|---|---|
| Logisim Evolution 4.1.0 | Digital circuits and state machines | [Release](https://github.com/logisim-evolution/logisim-evolution/releases/tag/v4.1.0) |
| Proteus 9 Professional | Electrical/TTL schematics and waveforms | [Official site](https://www.labcenter.com/proteus9/) · [Evaluation download](https://www.labcenter.com/free-trial/) |
| Fritzing | Breadboard/pin wiring diagrams | [Official download](https://fritzing.org/download/) |
| TeX Live / XeLaTeX | Compiling Persian reports | [TeX Live](https://tug.org/texlive/) · [MiKTeX](https://miktex.org/download) |
| Java JDK | Optional reproducible Logisim checks | [Eclipse Temurin](https://adoptium.net/temurin/releases/) |
| VS Code and LaTeX Workshop | Optional editor and build preview | [VS Code](https://code.visualstudio.com/download) · [LaTeX Workshop](https://marketplace.visualstudio.com/items?itemName=James-Yu.latex-workshop) |

The Windows app shortcuts in the course root are local conveniences and are ignored by Git. Do not rely on them on another computer. Proteus is proprietary; the evaluation may restrict saving. Install appropriate licensed software separately.


<a id="references"></a>

## منابع | References

### Course

- [Sharif CE course 40206 – Logic Design Lab](https://docs.ce.sharif.edu/courses/40206) (existing course syllabus link).
- Locally retained manual: Haydeh Motavali, revised by Hossein Asadi, Sharif CE, Fall 1388, `Manuals & Catalogs/Logic Design Lab Experiments Manual.pdf`. Consult each experiment's instructions, including pre-report and report requirements, before creating anything.

### Archive origins and additional Sharif references

These are independent student repositories, not official solutions or grading keys. The local archive index lists ten collections and pinned source revisions. The links below remain available when the local third-party archive is not included. Compare the semester and experiment numbers before using any diagram. Link rather than republish work that lacks a clear license.

| Repository | Context | License observed |
|---|---|---|
| [MoeeinAali/CE206-LDL](https://github.com/MoeeinAali/CE206-LDL) | Local Aali archive; summer 2023, Ansari | No visible license |
| [foratik/LogicDesignLab](https://github.com/foratik/LogicDesignLab) | Aali upstream/team reference | Check upstream |
| [amkamir82/LogicDesignLab](https://github.com/amkamir82/LogicDesignLab) | Local Koosheshi archive, AZ1–AZ6 | No visible license |
| [hoora-abedin/LogicDesignLab-SUT](https://github.com/hoora-abedin/LogicDesignLab-SUT) | Alternate Aali-team reference | No visible license |
| [soheilsayahvarg/logic-design-lab](https://github.com/soheilsayahvarg/logic-design-lab) | Local Sayahvarg archive; Spring 2024, ten sessions; Proteus and Fritzing | No visible license |
| [alirezahabib/sut-dldl](https://github.com/alirezahabib/sut-dldl) | Local Habib archive; Six sessions, worksheets and TeX | GPL-3.0 |
| [radinch/CE40206-LD-Lab](https://github.com/radinch/CE40206-LD-Lab) | Local Cheraghi archive; Summer 2023, Hesabi, six experiments | No visible license |
| [hossein-72/sut-ce206-reports](https://github.com/hossein-72/sut-ce206-reports) | Local Entezami archive; Five Persian reports | No visible license |
| [ahmz1833/Logical-Design-Lab](https://github.com/ahmz1833/Logical-Design-Lab) | Local ahmz1833 archive; Summer 1403, Ansari; experiments 1–8 and 10 | No visible license |
| [MaryamShiran/Logic-Design-Laboratory](https://github.com/MaryamShiran/Logic-Design-Laboratory) | Local Shiran archive; Spring 2023, six experiments | No visible license |
| [MIliaMovahhedi/Logic-Design-Laboratory](https://github.com/MIliaMovahhedi/Logic-Design-Laboratory) | Local Movahhedi archive; Summer 2026, FSM/ALU, Proteus and Logisim | No visible license |
| [RozhTagh/CE40206-LD-Lab](https://github.com/RozhTagh/CE40206-LD-Lab) | Local RozhTagh archive; Fall 2023, Ex1–9, CE40206 (institution not named in README) | No visible license |

Other relevant reference (Sharif affiliation not established): [mahdi0x06/Logic-Design-Lab](https://github.com/mahdi0x06/Logic-Design-Lab), MIT.

See the [component and equipment reference index](Manuals%20%26%20Catalogs/README.md) for datasheets used in the actual final reports. Manufacturer PDFs remain local unless redistribution is permitted. General build references: [XePersian](https://ctan.org/pkg/xepersian), [CircuitikZ](https://ctan.org/pkg/circuitikz), [Strawberry Perl](https://strawberryperl.com/).


The archived student work and manufacturer manuals are local reference material. Use repository links and original sources; check distribution rights before copying third-party material. The app shortcuts are local-only; use the download links on another computer.
