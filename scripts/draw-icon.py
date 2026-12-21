"""Regenerate the macOS icons using Inkscape 1.x and the Xcode manifests."""
import json
import shutil
import subprocess
from pathlib import Path

root = Path(__file__).resolve().parents[1]
assets = root / "boringNotch/Assets.xcassets"
for name in ("AppIcon.appiconset", "ByteLogo.imageset", "ByteMenu.imageset"):
    source = root / ("scripts/menu.svg" if name == "ByteMenu.imageset" else "website/public/logo.svg")
    directory = assets / name
    for image in json.loads((directory / "Contents.json").read_text())["images"]:
        output = directory / image["filename"]
        points = int(output.stem.split("@")[0].split("-")[-1])
        pixels = points * int(image["scale"].rstrip("x"))
        subprocess.run(["inkscape", source, f"--export-width={pixels}",
                        f"--export-filename={output}"], check=True)

shutil.copyfile(assets / "ByteLogo.imageset/NotchByte-256@2x.png", root / "website/public/logo.png")
