# Software and firmware 2.1.0

## Downloads

- [macOS app](https://github.com/hs-flensburg-konstruktion/Team-1/releases/download/v2.1.0/Otoskop-2.1.0-Mac-arm64.zip) for Apple Silicon, macOS 13 or later. Firmware is bundled.
- [Windows source package](https://github.com/hs-flensburg-konstruktion/Team-1/releases/download/v2.1.0/Otoskop-2.1.0-Windows-Source.zip) with the launch script, build files and firmware.
- [Third-party source archives](https://github.com/hs-flensburg-konstruktion/Team-1/releases/download/v2.1.0/Otoskop-2.1.0-Third-Party-Source.zip).

## First start

1. Connect the otoscope with a USB data cable. In the desktop app, open **Set up otoscope** to flash the included firmware.
2. **Offline capture.** Insert a FAT32 microSD card (up to 32 GB) and power on normally. Press the shutter once the white LED stays on. Two flashes confirm that the JPEG was saved to the card.
3. **Wi-Fi capture.** Hold the shutter while powering on, or hold it and tap RESET while on USB. Keep holding it for at least five seconds, then release it. Join `Otoskop-XXXXXX` with password `Otoskop-2026` and select **Connect** in the app. Choose a photo folder, then use the shutter, Space or **Capture photo** to save a JPEG to the computer.

Use **Import SD photos** to copy selected pictures. The originals stay on the card. **Wi-Fi lighting** controls the live view. To set the brightness for the next standalone session, adjust **Offline lighting** and select **Save to otoscope**. Keeping the two settings separate means adjusting the live view does not change how the otoscope behaves when it is back on its own.

## Build the desktop app

For a Windows build, install 64-bit Python 3.10–3.14 and run these commands in PowerShell from `software/`.

```powershell
py -3 -m venv .venv
.venv\Scripts\python.exe -m pip install -r desktop\requirements-build.txt
.venv\Scripts\python.exe desktop\build.py
```

The executable is `output\desktop\Otoskop\Otoskop.exe`. Use the generated ZIP to share the complete app folder. To run directly from source, launch `desktop\Start-Otoskop.bat`.

For macOS, install the dependencies in `desktop/requirements-build.txt` in a Python environment, then run `python3 desktop/build.py` from `software/`. To use a modified Qt build, install compatible PySide6 and Shiboken6 packages built against that Qt version before running the build again. [Third-party notices](desktop/licenses/NOTICES.txt)

## Build the firmware

The Arduino sketch is in `firmware/Otoskop/` and the board settings are in `config/versions.env`. On macOS, run `bash scripts/setup.sh` and `bash scripts/build.sh` from `software/`. Then run `python3 desktop/prepare_firmware.py` to update the images and manifest the app uses for USB flashing.

A native Windows build is still pending. [Verification](docs/VERIFICATION.md)
