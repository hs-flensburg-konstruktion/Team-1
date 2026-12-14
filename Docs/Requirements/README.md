<p align="right"><b>🇬🇧 English</b> | <a href="README_de.md">🇩🇪 Deutsch</a></p>

# Requirements and function structure

| File | Content |
|---|---|
| [`Requirements_List.md`](Requirements_List.md) | Revised requirements list (English), with actual values of prototype V9, status and verification |
| [`Anforderungsliste_Otoskop_Gruppe1_V2.pdf`](Anforderungsliste_Otoskop_Gruppe1_V2.pdf) | The same list in German, VDI 2221 layout (Rev. 2, 14.12.2026) |
| [`Function_structure_EN.png`](Function_structure_EN.png) / [`.svg`](Function_structure_EN.svg) | Overall function and function structure (English) |
| [`Funktionsstruktur_DE.png`](Funktionsstruktur_DE.png) / [`.svg`](Funktionsstruktur_DE.svg) | Gesamtfunktion und Funktionsstruktur (Deutsch) |
| [`archive/`](archive) | First versions from 16.10.2026 (requirements list PDF, overall function) |

![Function structure](Function_structure_EN.png)

## Reading the function structure

- **Overall function** (black box, top): illuminate the ear canal, image the ear drum and store the image. Inputs: electrical energy, user commands, speculum. Outputs: photo / live image, status, light, speculum.
- **Function structure** (inside the system boundary): the overall function split into sub-functions, each with the solution chosen in V9 (grey text).
- Flows after VDI 2221: **energy** (red, light in orange), **material** (green double line), **signal** (blue, dashed). Auxiliary functions (holding, locking) have no flows.
- The ear is outside the system boundary: light goes into the ear canal, reflected light comes back through the speculum and the light shield to the camera.

Compared with the first version (October 2026), the structure now matches the built prototype: Wi-Fi instead of Bluetooth, camera module in the head instead of an endoscope camera, light ring and light shield as separate functions, offline storage on microSD.
