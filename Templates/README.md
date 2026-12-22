# Report templates | قالب گزارش

Choose `Pre-Report (General)` or `Report (General)`, and follow the bilingual [root README](../README.md). Copy the template into an experiment as `Pre-Report` or `Report`; edit `info.tex`, `main.tex` and the figures. The shared style, cover assets, checklists and OFL-licensed XB fonts live in `Shared/style/`. For standalone use, copy that folder into your source folder as `style/`.

برای هر آزمایش، قالب مربوط را کپی کنید و مشخصات و متن گزارش را بنویسید. فونت‌ها و طراحی مشترک در پوشهٔ `Shared/style/` قرار دارند. برای استفادهٔ مستقل، آن پوشه را با نام `style/` کنار سورس گزارش کپی کنید.

Build: `latexmk -xelatex -interaction=nonstopmode -halt-on-error main.tex`.
