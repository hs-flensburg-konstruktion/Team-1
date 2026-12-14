<p align="right"><b>🇬🇧 English</b> | <a href="USER_TEST_de.md">🇩🇪 Deutsch</a></p>

# User test

Two test rounds: an **internal test** by the team during development and an **external test** with people who had never seen the device (Maker fair, 15.12.2026).

> **Safety:** the otoscope is not a medical device. Test it on objects or an ear model; never put it into another person's ear.

## 1. Test setup

| | Internal test | External test (Maker fair) |
|---|---|---|
| Date | 24.11.2026 (electronics), 01.–14.12.2026 (prints V5–V9) | 15.12.2026 |
| Device | Electronics test setup 2.0.0; printed housings V5–V9 | Prototype V9 |
| Testers | Team (Nick Roschat, Rasmus Ladewig, Ahmad Ayoub) | _to be filled in: number of testers, background (e.g. students, staff, visitors)_ |
| Object | Printed text and objects at ≈ 6 cm | _to be filled in (e.g. ear model, printed "ear drum" target)_ |
| Tasks | Switch on, take an offline photo, start Wi-Fi mode, import photos, assemble and disassemble the housing | 1. Switch on · 2. Put on a speculum · 3. Take a photo of the "ear drum" · 4. Open the head unit (bayonet) and close it again · 5. Tell us what you would change |
| Observation | Notes, photos, firmware log | Think-aloud, notes by one team member, short questionnaire (1–5) |

## 2. Results of the internal test

### What works

- Firmware 2.0.0 installs from the macOS app; camera (OV3660, 2048 × 1536) and 8 MB PSRAM are detected.
- **Offline mode:** button press → light on → JPEG on microSD → two flashes. Works on battery.
- **Wi-Fi mode:** start by holding the button while switching on; live image, LED slider and SD import in the app work.
- Housing: head unit can be assembled and tested outside the sleeve; snap fits and bayonet open without tools.

### Stumbling blocks

| # | Observation | Cause | Consequence |
|---|---|---|---|
| I1 | Image over-exposed, LEDs visible as bright glow, ear drum small and blurred | Stray light, bright speculum wall, focus at 20 cm+ | TPU light shield (V9.4), own black specula (V9.5), lens refocus, exposure proposal → [ISSUES_V2 #1, #2](ISSUES_V2.md) |
| I2 | LEDs hard to insert, snap noses; light ring of V8 did not hold | Snap noses too tight, nose flank too flat | LED pockets from behind (V9.2), new snap tongues (V9) |
| I3 | Button pocket did not fit the real button | Pocket designed from a catalogue size (6 × 6 × 5 mm), real part 6.2 × 6.2 × 4 mm | Pocket redesigned after measuring (V9.3) |
| I4 | microSD card not recognised | Card format | One FAT32 partition – documented |
| I5 | Wi-Fi start sequence not intuitive (hold button, switch on, hold 5 s, release) | Only one button | Explained in the manual; → [ISSUES_V2 #9](ISSUES_V2.md) |

## 3. Results of the external test

_To be filled in after the Maker fair (15.12.2026)._

| | Result |
|---|---|
| Testers | _n = …_ |
| Could switch on without help | _… of …_ |
| Took a sharp photo without help | _… of …_ |
| Opened and closed the bayonet without help | _… of …_ |
| Average rating "easy to hold with one hand" (1–5) | _…_ |
| Average rating "image quality" (1–5) | _…_ |

**What worked:** _…_

**Stumbling blocks:** _…_

**Quotes:** _…_

## 4. Consequences

Everything we would change for version 2.0 is tracked in **[ISSUES_V2.md](ISSUES_V2.md)** (and as GitHub Issues with the label `V2.0`).
