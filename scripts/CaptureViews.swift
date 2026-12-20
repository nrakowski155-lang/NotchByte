
// Appended only to the disposable screenshot build in GitHub Actions.
// Use the app's own controls and AppKit rendering without recording the desktop.
@MainActor
private func captureViews() {
    func save<V: View>(_ view: V, _ name: String, _ width: CGFloat, _ height: CGFloat) {
        let content = view.frame(width: width, height: height)
            .background(Color.black).environment(\.colorScheme, .dark)
            .environment(\.locale, Locale(identifier: "de_DE"))
        let host = NSHostingView(rootView: content)
        let bounds = NSRect(x: 0, y: 0, width: width, height: height)
        let window = NSWindow(contentRect: bounds, styleMask: .borderless,
                              backing: .buffered, defer: false)
        window.appearance = NSAppearance(named: .darkAqua)
        window.contentView = host
        window.orderFrontRegardless()
        host.layoutSubtreeIfNeeded()
        RunLoop.current.run(until: Date().addingTimeInterval(0.7))
        let image = NSBitmapImageRep(bitmapDataPlanes: nil, pixelsWide: Int(width * 2),
            pixelsHigh: Int(height * 2), bitsPerSample: 8, samplesPerPixel: 4, hasAlpha: true,
            isPlanar: false, colorSpaceName: .deviceRGB, bytesPerRow: 0, bitsPerPixel: 0)!
        image.size = bounds.size
        host.cacheDisplay(in: bounds, to: image)
        let png = image.representation(using: .png, properties: [:])!
        print("NOTCHBYTE_PNG \(name) \(png.base64EncodedString())")
        window.orderOut(nil)
    }
    save(ByteModules().padding(20), "modules", 562, 210)
    save(ByteEditor(done: {}).padding(20), "home", 562, 192)
    save(MatrixPrompter(close: {}).environmentObject(BoringViewModel()).padding(16), "prompt", 600, 294)
    exit(0)
}
