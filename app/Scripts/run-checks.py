#!/usr/bin/env python3
"""Compile and run isolated model/integration checks; no camera/calendar prompts."""
from pathlib import Path
import subprocess

root = Path(__file__).resolve().parent.parent
out = root / 'build/checks'
out.mkdir(parents=True, exist_ok=True)
models = root / 'NotchByte/Models'
system = root / 'NotchByte/System'
cases = {
    'Rebuilt': [models/'LiveActivity.swift', models/'NoteStore.swift', models/'NookModules.swift', models/'AppPreferences.swift'],
    'Interaction': [system/'NotchInteraction.swift'],
    'FileShelf': [models/'FileShelfModel.swift'],
    'NowPlaying': [models/'NowPlayingPayload.swift'],
    'DisplaySelection': [models/'DisplaySelection.swift'],
    'MirrorOwnership': [models/'MirrorOwnership.swift'],
    'AudioBand': [system/'AudioBandAnalyzer.swift'],
    'NookModule': [models/name for name in ['NookModules.swift', 'ProductivityModel.swift', 'AppPreferences.swift', 'NookTimerModel.swift', 'NookCalendarModel.swift']],
}
for name, sources in cases.items():
    binary = out/name
    subprocess.run(['xcrun', 'swiftc', '-swift-version', '6', '-parse-as-library',
        *map(str, sources), str(root/'Tests'/(name+'Checks.swift')), '-o', str(binary)], check=True, cwd=root)
    subprocess.run([str(binary)], check=True, cwd=root, timeout=60)
print(f'All {len(cases)} check programs passed.')
