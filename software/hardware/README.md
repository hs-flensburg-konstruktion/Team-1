# Hardware Rev. 2.0

This is the circuit used in the finished digital otoscope with firmware 2.1.0. Use the schematic and wire list together. The schematic shows how the circuit works, and the wire list is easier to follow while soldering. The Rev. 2.0 files below are the ones for V9.

- **Power.** S1 connects the protected 14500 cell to BAT+ and the LED ring. The ring is soldered directly and J2 is omitted. There is no external fuse (F1) or added external capacitor. The XIAO and Sense modules keep their factory components.
- **Battery and charging.** The onboard USB charger and red LED remain in use. The project has no separate battery-level or charge-status indicator, so the sense connections and R10–R13 are omitted. Leave GPIO2 and GPIO6 open.
- **LED drive.** Each lighting LED has its own 220 Ω resistor to limit its current. The AO3400A switches the four branches on the ground side. R5 (100 Ω) sits in series with the gate, and R6 (100 kΩ) holds it low when GPIO1 is not driving it. The white status LED uses its own 1 kΩ resistor (R9).

[Schematic (PDF)](Otoskop_Rev2.0_Schematic.pdf) · [Editable schematic (SVG)](Otoskop_Rev2.0_Schematic.svg) · [Wiring notes](WIRING.md)

[Full bill of materials](https://github.com/hs-flensburg-konstruktion/Team-1/blob/main/Docs/BOM.md) · [Wire list](Otoskop_Rev2.0_Wire_List.csv) · [Netlist](Otoskop_Rev2.0_Netlist.csv) · [Nets (JSON)](Otoskop_Rev2.0_Nets.json)

To regenerate the files, run `python3 hardware/generate_schematic.py` from `software/` with ReportLab installed. The PDF goes to `output/pdf/`. The SVG and connection lists go to `hardware/`.

© 2026 Digitales Otoskop contributors. The circuit, its documentation and the generator are under [CERN-OHL-P-2.0](LICENSE). The firmware copy in `settings_reference.h` is under [MIT](../LICENSE). Manufacturer documents retain their own terms.
