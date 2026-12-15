"""Package the Windows build inputs and project documentation."""

from pathlib import Path
import runpy
import zipfile


DESKTOP = Path(__file__).resolve().parent
SOFTWARE = DESKTOP.parent
REPOSITORY = SOFTWARE.parent
SOURCE_DIRS = (
    DESKTOP, SOFTWARE / "firmware", SOFTWARE / "config", SOFTWARE / "scripts",
    SOFTWARE / "tests", SOFTWARE / "docs", SOFTWARE / "hardware",
)
SOURCE_EXTENSIONS = {
    ".bat", ".bin", ".command", ".cpp", ".csv", ".env", ".h", ".icns", ".ico",
    ".ino", ".json", ".md", ".pdf", ".png", ".py", ".sh", ".spec", ".svg", ".txt",
}
EXCLUDED_DIRS = {"__pycache__", "build", "output"}
# Older repositories can still carry these superseded files after a web upload.
RETIRED_FILES = {
    "BEDIENUNG_2.0.0.md", "VERIFIKATION.md", "ERGAENZUNGEN_2.0.md", "HINWEISE.txt",
    "charge_status.h", "charge_status_test.cpp", "generate_first_test.py",
}


def main():
    version = runpy.run_path(str(DESKTOP / "otoskop" / "__init__.py"))["__version__"]
    output = SOFTWARE / "output" / "desktop"
    output.mkdir(parents=True, exist_ok=True)
    target = output / f"Otoskop-{version}-Windows-Source.zip"
    prefix = f"Otoskop-{version}"

    with zipfile.ZipFile(target, "w", compression=zipfile.ZIP_DEFLATED) as archive:
        for name in ("software/LICENSE", "software/README.md", "software/REQUIREMENTS.md"):
            archive.write(REPOSITORY / name, f"{prefix}/{name}")
        for directory in SOURCE_DIRS:
            for path in sorted(directory.rglob("*")):
                if (path.is_file() and (path.name == "LICENSE" or path.suffix.lower() in SOURCE_EXTENSIONS)
                        and not EXCLUDED_DIRS.intersection(path.relative_to(directory).parts)
                        and path.name not in RETIRED_FILES
                        and not path.name.startswith("Otoskop_2.0.0_")):
                    relative = path.relative_to(REPOSITORY).as_posix()
                    archive.write(path, f"{prefix}/{relative}")
        archive.writestr(
            f"{prefix}/START_HERE.txt",
            "1. Install 64-bit Python 3.10 to 3.14 with the Python launcher.\n"
            "2. Extract the whole ZIP archive.\n"
            "3. Run software\\desktop\\Start-Otoskop.bat.\n\n"
            "The first launch downloads the Python dependencies.\n"
            "For a standalone Windows executable, follow software\\README.md.\n",
        )
    print(target)


if __name__ == "__main__":
    main()
