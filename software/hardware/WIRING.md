# Wiring Rev. 2.0

Use the factory XIAO ESP32-S3 Sense modules and connect the Sense board through its module connector. Keep the battery, ground and LED wires short. Check the supply during camera startup and again with Wi-Fi active. [Schematic](Otoskop_Rev2.0_Schematic.pdf)

| From | To |
| --- | --- |
| Battery holder + | S1, then XIAO BAT+ and LED ring + |
| Battery holder − | XIAO BAT− / GND |
| XIAO D3 / GPIO4 | S2, then GND |
| XIAO D4 / GPIO5 | R9 (1 kΩ), then D5 anode. Connect its cathode to GND. |
| XIAO D0 / GPIO1 | R5 (100 Ω), then Q1 gate (pin 1) |
| Q1 gate | R6 (100 kΩ), then GND |
| Q1 source (pin 2) | GND |
| Q1 drain (pin 3) | Cathodes of D1–D4 |
| LED ring + | One 220 Ω resistor per LED anode |

S2 is a normally open momentary button. It uses GPIO4's internal pull-up. The white status LED is active high. D5 is its component reference. The XIAO pin marked D5 is GPIO6 and stays open, as does D1/GPIO2. Neither pin needs a jumper to ground. Leave GPIO21 and D8–D10 for the microSD card. Do not connect any sense wires to VBUS or the onboard red LED.

**USB power.** S1 switches the battery only. The board can still run from USB with S1 off. To charge the cell, leave it in the holder and turn S1 on. For Wi-Fi mode while USB is connected, hold the shutter, tap RESET, keep holding the shutter for five seconds, then release it.

**Status LED.** In offline mode, it stays on when ready, goes out during capture and storage, and flashes twice after a successful save. In Wi-Fi mode, it blinks once a second (500 ms on and 500 ms off) when ready.
