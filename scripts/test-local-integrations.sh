#!/bin/sh
# Local Mac only. Reads shortcut names without running them and sends a
# synthetic prompt to the on-device model. Requires Apple Intelligence.
set -eu
cd "$(dirname "$0")/.."
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
xcrun swiftc -parse-as-library boringNotch/ByteNotice.swift Tests/ShortcutLibraryTests.swift -o "$work/library"
shortcuts list --show-identifiers | "$work/library"
xcrun swiftc -parse-as-library boringNotch/NotchChat.swift Tests/LocalChatTests.swift -o "$work/chat"
"$work/chat"
