import AppKit
import SwiftUI
import Speech
import AVFoundation
import EventKit
import Carbon

@MainActor
final class ByteSetup: NSObject, NSWindowDelegate {
    static let shared = ByteSetup()
    private var window: NSWindow?

    func show() {
        if window == nil {
            let w = NSWindow(contentRect: NSRect(x:0,y:0,width:720,height:570),
                             styleMask: [.titled,.closable,.fullSizeContentView], backing:.buffered,defer:false)
            w.title = "NotchByte"
            w.isReleasedWhenClosed = false
            w.isRestorable = false
            w.titleVisibility = .hidden
            w.titlebarAppearsTransparent = true
            w.isMovableByWindowBackground = true
            w.appearance = NSAppearance(named: .darkAqua)
            w.backgroundColor = .black
            w.delegate = self
            w.contentView = NSHostingView(rootView: OnboardingView { [weak self] in self?.window?.close() })
            w.center()
            window = w
        }
        NSApp.activate(ignoringOtherApps: true)
        window?.makeKeyAndOrderFront(nil)
    }
    func windowWillClose(_ notification: Notification) {
        UserDefaults.standard.set(true, forKey:"byteSetupComplete")
        window = nil
    }
}

struct OnboardingView: View {
    let finish: () -> Void
    @State private var page = 0
    @State private var busy = false
    @State private var arrived = false
    @Environment(\.accessibilityReduceMotion) private var reduced

    var body: some View {
        ZStack {
            Color.black
            RadialGradient(colors:[.mint.opacity(0.13), .clear], center: .top, startRadius: 15, endRadius: 335)
            ByteSky().opacity(page == 1 || page == 2 ? 0.1 : 0.36)
            VStack {
                HStack {
                    Image("ByteMenu").renderingMode(.template).foregroundStyle(.white)
                    Spacer()
                    if page == 0 { ByteWave(playing: false) }
                    else if page == 1 { MatrixMark(animated:true).frame(width:18,height:18) }
                    else { Image(systemName:"checkmark").foregroundStyle(.mint) }
                }.padding(.horizontal,22).frame(width:[240.0,300,340,370][page],height:38)
                 .background(.black, in:UnevenRoundedRectangle(bottomLeadingRadius:18,bottomTrailingRadius:18))
                Spacer()
            }.allowsHitTesting(false)
            VStack(spacing: 0) {
                Spacer()
                if page == 0 {
                    Image("ByteLogo").resizable().frame(width: 112,height:112)
                        .shadow(color:.mint.opacity(0.16),radius:32)
                        .scaleEffect(arrived ? 1 : 0.68)
                    Text("NotchByte").font(.system(size: 46,weight:.bold)).tracking(-2).padding(.top, 5)
                    Text("Musik steuern, Timer starten und Agenten im Blick behalten.\nFahre mit der Maus an den oberen Bildschirmrand.")
                        .font(.system(size:17)).lineSpacing(4).foregroundStyle(.secondary).padding(.top, 10)
                } else if page == 1 {
                    Text("Was gehört in deine Notch?").font(.system(size: 30, weight:.bold))
                    Text("Du kannst deine Auswahl jederzeit in den Einstellungen ändern.").foregroundStyle(.secondary).padding(.top,8)
                    ByteModules().frame(width: 522).padding(.top,26)
                } else if page == 2 {
                    BytePermissions(busy:$busy)
                } else {
                    HStack(spacing:16) {
                        Image("ByteMenu").renderingMode(.template).foregroundStyle(.white)
                        Text("NotchByte").bold()
                        Spacer()
                        ByteWave(playing: false)
                    }
                    .padding(.horizontal,22).frame(width:310,height:54)
                    .background(.black, in:Capsule()).overlay(Capsule().stroke(.white.opacity(0.19)))
                    .shadow(color:.mint.opacity(0.23),radius:28).padding(.bottom,36)
                    Text("Ganz oben. Immer griffbereit.").font(.system(size: 32, weight:.bold))
                    Text("Fahre oben in die Bildschirmmitte, um die Notch zu öffnen.\nHalte Home gedrückt und ziehe deine Funktionen an ihren Platz.")
                        .font(.system(size:16)).lineSpacing(5).foregroundStyle(.secondary).padding(.top, 13)
                }
                Spacer()
                HStack(spacing:6) {
                    ForEach(0..<4) { index in
                        Capsule().fill(index == page ? Color.mint : Color.white.opacity(0.22))
                            .frame(width: index == page ? 20 : 6,height: 6)
                    }
                }.padding(.bottom,20)
                ZStack {
                    Button(action: {
                        if page == 3 { finish() } else { page += 1 }
                    }) {
                        Text(["Einrichten","Zugriffe prüfen","Weiter","NotchByte starten"][page])
                            .font(.system(size: 15,weight:.semibold)).foregroundStyle(.black)
                            .frame(width: 204,height:44).background(.white,in:Capsule()).contentShape(Capsule())
                    }.buttonStyle(.plain).keyboardShortcut(.defaultAction)
                    HStack {
                        if page > 0 { Button("Zurück") { page -= 1 } }
                        Spacer()
                        if page < 3 { Button("Überspringen",action: finish) }
                    }.buttonStyle(.plain).foregroundStyle(.secondary).padding(.horizontal,40)
                }.disabled(busy).padding(.bottom,36)
            }
            .opacity(arrived ? 1 : 0).offset(y: arrived ? 0 : 20)
        }
        .frame(width: 720,height: 570).ignoresSafeArea().multilineTextAlignment(.center)
        .preferredColorScheme(.dark)
        .animation(reduced ? nil : .smooth(duration:0.35),value:page)
        .onAppear { withAnimation(reduced ? nil : .spring(duration:0.86)) { arrived = true } }
    }
}

private enum BytePermission: String, CaseIterable {
    case calendar = "Kalender"
    case reminders = "Erinnerungen"
    case microphone = "Mikrofon"
    case speech = "Spracherkennung"
    case camera = "Kamera"
    case audio = "Systemaudio"
    case screen = "Bildschirmaufnahme"
    case spotify = "Spotify"
    case music = "Apple Music"
    case access = "Bedienungshilfen"

    var detail:String {
        switch self {
        case .calendar: "Termine und Hinweise auf Home"
        case .reminders: "Aufgaben auf Home"
        case .microphone: "Im Teleprompter mitlesen"
        case .speech: "Text deiner Stimme anpassen"
        case .camera: "Spiegel in der Notch"
        case .screen: "App-Menüs kurz lokal abdecken"
        case .audio: "Frequenzen der Wiedergabe"
        case .spotify,.music: "Wiedergabe steuern"
        case .access: "HUDs, Agenten, Menüs und Hinweise"
        }
    }

    var pane:String {
        switch self {
        case .calendar: "Calendars"
        case .reminders: "Reminders"
        case .microphone: "Microphone"
        case .speech: "SpeechRecognition"
        case .camera: "Camera"
        case .audio,.screen: "ScreenCapture"
        case .music,.spotify: "Automation"
        case .access: "Accessibility"
        }
    }

    var player:String? {
        switch self {
        case .music: "com.apple.Music"
        case .spotify: "com.spotify.client"
        default: nil
        }
    }

    @MainActor func status(ask:Bool) async -> String {
        if let player {
            guard !NSRunningApplication.runningApplications(withBundleIdentifier:player).isEmpty else { return "App starten" }
            let result = await Task.detached {
                let target = NSAppleEventDescriptor(bundleIdentifier:player)
                return AEDeterminePermissionToAutomateTarget(target.aeDesc, typeWildCard, typeWildCard, ask)
            }.value
            if result == noErr { return "Erlaubt" }
            return result == -1743 || ask ? "Einstellungen" : "Offen"
        }
        switch self {
        case .screen:
            if CGPreflightScreenCaptureAccess() { return "Erlaubt" }
            if ask { return CGRequestScreenCaptureAccess() ? "Erlaubt" : "Einstellungen" }
            return "Offen"
        case .access:
            let helper = XPCHelperClient.shared
            if await helper.isAccessibilityAuthorized() { return "Erlaubt" }
            if ask { _ = await helper.ensureAccessibilityAuthorization(promptIfNeeded:true) }
            return await helper.isAccessibilityAuthorized() ? "Erlaubt" : (ask ? "Einstellungen" : "Offen")
        case .calendar,.reminders:
            let entity:EKEntityType = self == .calendar ? .event : .reminder
            if ask && EKEventStore.authorizationStatus(for:entity) == .notDetermined {
                if self == .calendar { await CalendarManager.shared.checkCalendarAuthorization() }
                else { await CalendarManager.shared.checkReminderAuthorization() }
                ByteAgenda.shared.reload()
            }
            let value = EKEventStore.authorizationStatus(for:entity)
            return value == .fullAccess ? "Erlaubt" : value == .notDetermined ? "Offen" : "Einstellungen"
        case .camera,.microphone:
            let type:AVMediaType = self == .camera ? .video : .audio
            if ask && AVCaptureDevice.authorizationStatus(for:type) == .notDetermined { _ = await AVCaptureDevice.requestAccess(for:type) }
            let value = AVCaptureDevice.authorizationStatus(for:type)
            return value == .authorized ? "Erlaubt" : value == .notDetermined ? "Offen" : "Einstellungen"
        case .speech:
            if ask && SFSpeechRecognizer.authorizationStatus() == .notDetermined {
                await withCheckedContinuation { (c:CheckedContinuation<Void,Never>) in
                    SFSpeechRecognizer.requestAuthorization { _ in c.resume() }
                }
            }
            let value = SFSpeechRecognizer.authorizationStatus()
            return value == .authorized ? "Erlaubt" : value == .notDetermined ? "Offen" : "Einstellungen"
        case .audio:
            guard #available(macOS 14.2,*) else { return "Ab macOS 14.2" }
            guard ask else { return "Prüfen" }
            return await ByteSpectrum.shared.requestOutputAccess() ? "Erlaubt" : "Einstellungen"
        default: return "Offen"
        }
    }
}

struct BytePermissions: View {
    @Binding var busy:Bool
    var embedded = false
    @State private var status = [BytePermission:String]()
    @State private var selected = Set(BytePermission.allCases.filter { item in
        let prefs = UserDefaults.standard
        switch item {
        case .screen: return prefs.object(forKey:"byteApps") as? Bool ?? true
        case .camera: return false
        case .microphone,.speech: return prefs.object(forKey:"bytePrompt") as? Bool ?? true
        case .audio,.music,.spotify: return prefs.object(forKey:"musicLiveActivityEnabled") as? Bool ?? true
        default: return true
        }
    })
    @State private var current:BytePermission?
    @State private var run:Task<Void,Never>?
    private var permissions:[BytePermission] {
        BytePermission.allCases.filter { permission in
            guard let id = permission.player else { return true }
            return NSWorkspace.shared.urlForApplication(withBundleIdentifier:id) != nil
        }
    }
    private var pending:[BytePermission] {
        permissions.filter { selected.contains($0) && ["Offen","Prüfen"].contains(status[$0] ?? "") }
    }
    private func check() async {
        for item in permissions {
            guard !busy && !Task.isCancelled else { return }
            if item == .audio && status[item] == "Erlaubt" { continue }
            let value = await item.status(ask:false)
            if !busy { status[item] = value }
        }
    }
    private func request() {
        let list = pending
        busy = true
        run = Task {
            defer { current = nil; busy = false }
            for item in list {
                guard !Task.isCancelled else { return }
                current = item
                status[item] = await item.status(ask:true)
            }
        }
    }
    private func row(_ item:BytePermission) -> some View {
        let state = status[item] ?? "…"
        return HStack(spacing:8) {
            if current == item { ProgressView().controlSize(.small) }
            else if state == "Erlaubt" { Image(systemName:"checkmark.circle.fill").foregroundStyle(.mint) }
            else if state == "Einstellungen" || state == "App starten" {
                Button {
                    if let id = item.player, state == "App starten", let url = NSWorkspace.shared.urlForApplication(withBundleIdentifier:id) {
                        NSWorkspace.shared.open(url)
                    } else if let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_" + item.pane) { NSWorkspace.shared.open(url) }
                } label: { Image(systemName:"arrow.up.right.circle") }.buttonStyle(.plain)
            } else {
                Toggle(item.rawValue,isOn:Binding(get:{selected.contains(item)},set:{ value in
                    if value { selected.insert(item) } else { selected.remove(item) }
                })).toggleStyle(.checkbox).labelsHidden()
            }
            VStack(alignment:.leading,spacing:2) {
                HStack {
                    Text(item.rawValue).font(.system(size:12,weight:.semibold))
                    Spacer(minLength:2)
                    Text(state).font(.system(size:10)).foregroundStyle(.secondary)
                }
                Text(item.detail).font(.system(size:11)).foregroundStyle(.secondary)
            }
        }.padding(.horizontal,10).frame(height:45)
            .background(Color.secondary.opacity(0.08),in:RoundedRectangle(cornerRadius:10))
    }
    var body: some View {
        VStack(spacing:10) {
            if !embedded { Text("Deine Zugriffe").font(.system(size:27,weight:.bold)) }
            Text("Wähle die Funktionen aus. macOS fragt jeden Zugriff einzeln ab.").foregroundStyle(.secondary)
            LazyVGrid(columns:[.init(.flexible()),.init(.flexible())],spacing:6) {
                ForEach(permissions,id:\.self) { item in row(item) }
            }.disabled(busy)
            Button(busy ? "Zugriffe werden geprüft …" : "Auswahl anfragen (\(pending.count))",action:request)
                .buttonStyle(.borderedProminent).tint(.mint).disabled(busy || pending.isEmpty)
        }.frame(width:embedded ? nil : 590).multilineTextAlignment(.leading)
            .task { await check() }
            .onReceive(NotificationCenter.default.publisher(for:NSApplication.didBecomeActiveNotification)) { _ in
                if !busy { Task { await check() } }
            }
            .onDisappear { run?.cancel() }
    }
}
