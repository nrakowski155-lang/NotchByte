#!/bin/bash
set -euo pipefail
# Source pinned in Vendor; no downloads or package manager needed during builds.
source_dir="$SRCROOT/Vendor/MediaRemoteAdapter"
framework="$TARGET_BUILD_DIR/$FRAMEWORKS_FOLDER_PATH/MediaRemoteAdapter.framework"
version="$framework/Versions/A"
mkdir -p "$version/Resources"
architecture_args=()
for architecture in $ARCHS; do architecture_args+=(-arch "$architecture"); done
xcrun clang -dynamiclib -fobjc-arc -fblocks -fvisibility=default -O2 \
  "${architecture_args[@]}" -mmacosx-version-min=14.0 \
  -isysroot "$SDKROOT" -I "$source_dir/include" -I "$source_dir/src" \
  "$source_dir"/src/adapter/*.m "$source_dir"/src/private/*.m "$source_dir"/src/utility/*.m \
  -framework Foundation -framework AppKit -framework UniformTypeIdentifiers \
  -install_name '@rpath/MediaRemoteAdapter.framework/Versions/A/MediaRemoteAdapter' \
  -o "$version/MediaRemoteAdapter"
cat > "$version/Resources/Info.plist" <<'PLIST'
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0"><dict>
<key>CFBundleIdentifier</key><string>com.notchbyte.MediaRemoteAdapter</string>
<key>CFBundleExecutable</key><string>MediaRemoteAdapter</string>
<key>CFBundlePackageType</key><string>FMWK</string>
<key>CFBundleVersion</key><string>1</string>
<key>CFBundleShortVersionString</key><string>0.1.0</string>
</dict></plist>
PLIST
ln -sfn A "$framework/Versions/Current"
ln -sfn Versions/Current/MediaRemoteAdapter "$framework/MediaRemoteAdapter"
ln -sfn Versions/Current/Resources "$framework/Resources"
if [ "${CODE_SIGNING_ALLOWED:-YES}" != "NO" ]; then
  /usr/bin/codesign --force --sign "${EXPANDED_CODE_SIGN_IDENTITY:--}" "$framework"
fi
