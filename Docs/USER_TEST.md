<p align="right"><b>🇬🇧 English</b> | <a href="USER_TEST_de.md">🇩🇪 Deutsch</a></p>

# User test

<p align="center">
  <img src="../Images/user_test/tester_at_ear.jpg" alt="Tim looks into Nick's ear with the otoscope" height="360">
  <img src="../Images/user_test/live_view_on_laptop.jpg" alt="Live image on the laptop" height="360">
  <img src="../Images/user_test/live_image_overexposed.jpg" alt="Live image in the app" height="360">
</p>

▶️ **Video:** [user_test_clip.mp4](../Images/user_test/user_test_clip.mp4) (78 s, highlights of the 3-minute recording)

## 1. Test setup

| | |
|---|---|
| Date | 14.12.2026, HS Flensburg |
| Tester | **Tim** – fellow student, not part of the team, first time with the device, **no instructions** |
| Test subject | Nick Roschat (team member, agreed to the test) |
| Device | Printed prototype (all black), firmware in Wi-Fi mode, desktop app on a MacBook Air |
| Task | "Look into Nick's ear and take a photo." Find out how to change the light. |
| Observation | Video recording (3:12 min), verbal feedback from the tester |

## 2. Results

| Task | Result |
|---|:---:|
| Understand how to hold and use the otoscope | ✅ immediately |
| Look into the ear and follow the live image on the laptop | ✅ |
| Find the brightness control for the light | ✅ without help |
| Take photos | ✅ without help (5 photos in the app) |
| Handling: "lies well in the hand" | ✅ |
| Image quality | ❌ over-exposed: bright disc, LED reflections, ear drum not recognisable |

**Summary:** Tim understood interface and hardware right away and rated everything as good – except the image itself.

**What worked:** intuitive handling, comfortable grip, live image over Wi-Fi, light control and photo button in the app.

**Stumbling blocks:**
- **Image quality:** the live image shows the bright speculum opening and the four LEDs as reflections; the ear canal is not visible. Same finding as in the internal test (I1).
- **Two people needed:** one person holds the otoscope, a second one holds the laptop with the live image.

## 3. Consequences

| Finding | Change |
|---|---|
| Over-exposed image, LED reflections | TPU light shield "Schnuffi" (V9.4), own black specula (V9.5), lens refocused to ≈ 6 cm, fixed exposure in firmware → [ISSUES_V2 #1, #2](ISSUES_V2.md) |
| Ear drum too small / not sharp | Telephoto optics (M12 lens) for V2.0 → [ISSUES_V2 #1](ISSUES_V2.md) |
| Second person holds the laptop | Use the shutter button on the device and a laptop on a stand or table; later a phone app |
| Handling, interface | Keep as is – rated good |

## 4. Internal test (team, 24.11.–14.12.2026)

### What worked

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

## 5. Safety

The otoscope is not a medical device. Test it only on objects, an ear model or adults who agree to it, with a clean speculum, and never push it deep into the ear canal.

Everything we would change for version 2.0 is tracked in **[ISSUES_V2.md](ISSUES_V2.md)**.
