from pathlib import Path
import base64

app = Path('boringNotch')
def replace(name, old, new):
    p=app/name
    s=p.read_text()
    assert old in s
    p.write_text(s.replace(old,new,1))

replace('ContentView.swift','updatePointerLocation()','return')
replace('ContentView.swift','@State private var inlineModule: InlineModule?', '''@State private var inlineModule: InlineModule?
    init(demo: String) {
        let pages: [String: InlineModule] = ["media":.media, "agents":.agents, "editor":.editor, "prompter":.prompter]
        _inlineModule = State(initialValue: pages[demo])
    }
    init() {}''')
replace('AgentActivity.swift','let recent = enabled ? await reader.read(at: now) : []','''let recent = [MatrixAgentEvent(source:"Codex", session:"demo", event:"PreToolUse", project:"NotchByte", timestamp:now)]''')
replace('models/BoringViewModel.swift','MusicManager.shared.forceUpdate()','')
replace('boringNotchApp.swift','func applicationDidFinishLaunching(_ notification: Notification) {','func applicationDidFinishLaunching(_ notification: Notification) {\n        captureViews()')
art=base64.b64encode(Path('website/sunset.webp').read_bytes()).decode()
s=Path('scripts/CaptureViews.swift').read_text().split('    save(ByteModules')[0]
s=s.replace('.background(Color.black)','').replace('window.appearance =','window.isOpaque = false\n        window.backgroundColor = .clear\n        window.appearance =')
s+='''
    let vm = BoringViewModel()
    vm.closedNotchSize = CGSize(width:185,height:32)
    let music = MusicManager.shared
    let cover = NSImage(data: Data(base64Encoded: "COVER")!)!
    for page in ["compact","home","media","shelf","agents","tools","editor","prompter"] {
        if page != "compact" { vm.open() }
        BoringViewCoordinator.shared.currentView = page == "shelf" ? .shelf : .home
        music.isPlayerIdle = false
        music.albumArt = cover
        music.songTitle = "Sunset Lover"
        music.artistName = "Petit Biscuit"
        music.avgColor = NSColor.systemOrange
        music.songDuration = 237
        music.elapsedTime = 84
        music.timestampDate = Date()
        music.isPlaying = true
        save(ContentView(demo: page).environmentObject(vm), page, 640, 360)
    }
    exit(0)
}
'''.replace('COVER',art)
with (app/'boringNotchApp.swift').open('a') as f: f.write(s)
# The runner doesn't have audio, desktop clients or a physical battery.
replace('managers/MusicManager.swift', 'init() {\n        // Listen','init() {\n        return;\n        // Listen')
replace('ByteApps.swift', '        refresh()\n        Task {','        return;\n        Task {')
replace('models/BatteryStatusViewModel.swift','        setupPowerStatus()\n        setupMonitor()', '        levelBattery = 86')
replace('managers/VolumeManager.swift','        setupAudioListener()\n        fetchCurrentVolume()', '        return')
replace('boringNotchApp.swift', 'for page in ["compact","home","media","shelf","agents","tools","editor","prompter"] {','for page in [CommandLine.arguments.last!] {')
replace('boringNotchApp.swift', '        window.orderFrontRegardless()\n        host.layoutSubtreeIfNeeded()', '        window.orderFrontRegardless()\n        host.layoutSubtreeIfNeeded()')
replace('boringNotchApp.swift', '    exit(0)\n}', '    fflush(stdout)\n    _exit(0)\n}')
replace('boringNotchApp.swift','        captureViews()', '        captureViews()\n        return')
replace('AgentActivity.swift','        let support = FileManager.default.urls(for: .applicationSupportDirectory, in: .userDomainMask)[0]', '''        let demo = MatrixAgentEvent(source:"Codex", session:"demo", event:"PreToolUse", project:"NotchByte", timestamp:Date())
        self.events = [demo]
        self.activity = demo
        self.activeCount = 1
        return;
        let support = FileManager.default.urls(for: .applicationSupportDirectory, in: .userDomainMask)[0]''')
replace('boringNotchApp.swift', '    vm.closedNotchSize =', '    vm.hideOnClosed = false\n    vm.closedNotchSize =')
replace('ByteSpectrum.swift', '    func listen(_ id: UUID, active: Bool) {', '''    func listen(_ id: UUID, active: Bool) {
        bands = [0.24, 0.62, 0.43, 0.88, 0.56, 0.72, 0.21]
        return;''')
replace('boringNotchApp.swift', 'let host = NSHostingView(rootView: content)', '''let scaled = content.environment(\\.displayScale, 3).scaleEffect(3).frame(width: width*3, height: height*3)
        let host = NSHostingView(rootView: scaled)''')
replace('boringNotchApp.swift', 'let bounds = NSRect(x: 0, y: 0, width: width, height: height)', 'let bounds = NSRect(x: 0, y: 0, width: width*3, height: height*3)')
replace('boringNotchApp.swift', 'pixelsWide: Int(width * 2)', 'pixelsWide: Int(width * 3)')
replace('boringNotchApp.swift', 'pixelsHigh: Int(height * 2)', 'pixelsHigh: Int(height * 3)')
replace('boringNotchApp.swift', '        save(ContentView(demo: page).environmentObject(vm), page, 640, 360)', '''        switch page {
        case "modules": save(ByteModules().padding(20).background(Color.black), page, 562, 210)
        case "custom": save(ByteEditor(done: {}).padding(20).background(Color.black), page, 562, 258)
        case "prompt": save(MatrixPrompter(close: {}).environmentObject(vm).padding(16).background(Color.black), page, 600, 294)
        default: save(ContentView(demo: page).environmentObject(vm), page, 640, 360)
        }''')
# The first geometry callback has not fired on an offscreen home view.
replace('ContentView.swift', 'var homeHeight: CGFloat = 44', 'var homeHeight: CGFloat = 108')
replace('boringNotchApp.swift', '        let scaled = content.environment(\\.displayScale, 3).scaleEffect(3).frame(width: width*3, height: height*3)', '''        let scaled = content.environment(\\.displayScale, 3)''')
replace('boringNotchApp.swift', 'let bounds = NSRect(x: 0, y: 0, width: width*3, height: height*3)', 'let bounds = NSRect(x: 0, y: 0, width: width, height: height)')
replace('boringNotchApp.swift', '        window.orderOut(nil)', '''        let renderer = ImageRenderer(content: scaled)
        renderer.scale = 3
        renderer.proposedSize = ProposedViewSize(width: width, height: height)
        if let cg = renderer.cgImage, let data = NSBitmapImageRep(cgImage: cg).representation(using:.png, properties:[:]) {
            print("NOTCHBYTE_PNG vector-\\(name) \\(data.base64EncodedString())")
        }
        let doc = host.dataWithPDF(inside: bounds)
        if let pdf = NSPDFImageRep(data: doc), let ctx = NSGraphicsContext(bitmapImageRep: image) {
            NSGraphicsContext.saveGraphicsState()
            NSGraphicsContext.current = ctx
            ctx.cgContext.clear(bounds)
            pdf.draw(in: bounds)
            NSGraphicsContext.restoreGraphicsState()
            let data = image.representation(using:.png, properties:[:])!
            print("NOTCHBYTE_PNG pdf-\\(name) \\(data.base64EncodedString())")
        }
        window.orderOut(nil)''')
replace('boringNotchApp.swift', 'private func captureViews() {', '''private final class RetinaCaptureWindow: NSWindow {
    override var backingScaleFactor: CGFloat { 3 }
}

@MainActor private func captureViews() {''')
replace('boringNotchApp.swift', 'let window = NSWindow(contentRect: bounds, styleMask: .borderless,', 'let window = RetinaCaptureWindow(contentRect: bounds, styleMask: .borderless,')
replace('boringNotchApp.swift', '        let image = NSBitmapImageRep(bitmapDataPlanes: nil, pixelsWide: Int(width * 3),', '''        func redraw(_ layer: CALayer) {
            layer.contentsScale = 3
            layer.setNeedsDisplay()
            layer.sublayers?.forEach { redraw($0) }
        }
        if let layer = host.layer { redraw(layer) }
        host.displayIfNeeded()
        let image = NSBitmapImageRep(bitmapDataPlanes: nil, pixelsWide: Int(width * 3),''')
