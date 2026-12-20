#!/bin/bash
# Build an ad-hoc signed, local test image with the tools bundled with macOS.
set -euo pipefail
cd "$(dirname "$0")/.."
[[ "$(uname)" == Darwin ]] || { echo 'macOS and Xcode 26+ required' >&2; exit 1; }
out="$PWD/.build"
xcodebuild -project boringNotch.xcodeproj -scheme boringNotch -configuration Release \
  -derivedDataPath "$out" -onlyUsePackageVersionsFromResolvedFile \
  CODE_SIGN_STYLE=Manual CODE_SIGN_IDENTITY=- ONLY_ACTIVE_ARCH=NO build
app="$out/Build/Products/Release/NotchByte.app"
codesign --verify --deep --strict "$app"
stage=$(mktemp -d)
trap 'rm -rf "$stage"' EXIT
ditto "$app" "$stage/NotchByte.app"
cp LICENSE THIRD_PARTY_LICENSES "$stage/"
ln -s /Applications "$stage/Applications"
hdiutil create -ov -format UDZO -fs HFS+ -volname NotchByte -srcfolder "$stage" "$out/NotchByte.dmg"
hdiutil verify "$out/NotchByte.dmg"
