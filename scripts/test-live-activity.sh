#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
xcrun swiftc -parse-as-library \
    BoringNotchXPCHelper/DesktopBridge.swift \
    boringNotch/MicrophoneActivity.swift \
    boringNotch/ByteNotice.swift \
    boringNotch/ByteSpectrum.swift \
    boringNotch/PromptSpeech.swift \
    boringNotch/AgentActivity.swift \
    boringNotch/models/PlaybackState.swift \
    boringNotch/MediaControllers/NowPlayingController.swift \
    boringNotch/MediaControllers/MediaControllerProtocol.swift \
    boringNotch/helpers/AppleScriptHelper.swift \
    Tests/LiveActivityTests.swift -o "$work/live-activity"
"$work/live-activity"
python3 Tests/AgentHooksTests.py
