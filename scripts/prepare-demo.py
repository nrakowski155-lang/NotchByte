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
        let pages: [String: InlineModule] = ["media":.media, "agents":.agents, "tools":.tools, "editor":.editor, "prompter":.prompter]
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
