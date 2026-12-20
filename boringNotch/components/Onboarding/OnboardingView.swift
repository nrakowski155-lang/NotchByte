import AppKit
import SwiftUI

@MainActor
final class ByteSetup: NSObject, NSWindowDelegate {
    static let shared = ByteSetup()
    private var window: NSWindow?

    func show() {
        if window == nil {
            let w = NSWindow(contentRect: NSRect(x:0,y:0,width:720,height:490),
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
    @State private var arrived = false
    @Environment(\.accessibilityReduceMotion) private var reduced

    var body: some View {
        ZStack {
            Color.black
            RadialGradient(colors:[.mint.opacity(0.13), .clear], center: .top, startRadius: 15, endRadius: 335)
            ByteSky().opacity(page == 1 ? 0.1 : 0.36)
            VStack {
                HStack {
                    Image("ByteMenu").renderingMode(.template).foregroundStyle(.white)
                    Spacer()
                    if page == 0 { ByteWave(playing: false) }
                    else if page == 1 { MatrixMark(animated:true).frame(width:18,height:18) }
                    else { Image(systemName:"checkmark").foregroundStyle(.mint) }
                }.padding(.horizontal,22).frame(width:[240.0,300,370][page],height:38)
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
                    ForEach(0..<3) { index in
                        Capsule().fill(index == page ? Color.mint : Color.white.opacity(0.22))
                            .frame(width: index == page ? 20 : 6,height: 6)
                    }
                }.padding(.bottom,20)
                ZStack {
                    Button(action: {
                        if page == 2 { finish() } else { page += 1 }
                    }) {
                        Text(["Einrichten","Weiter","NotchByte starten"][page])
                            .font(.system(size: 15,weight:.semibold)).foregroundStyle(.black)
                            .frame(width: 204,height:44).background(.white,in:Capsule()).contentShape(Capsule())
                    }.buttonStyle(.plain).keyboardShortcut(.defaultAction)
                    HStack {
                        if page > 0 { Button("Zurück") { page -= 1 } }
                        Spacer()
                        if page < 2 { Button("Überspringen",action: finish) }
                    }.buttonStyle(.plain).foregroundStyle(.secondary).padding(.horizontal,40)
                }.padding(.bottom,36)
            }
            .opacity(arrived ? 1 : 0).offset(y: arrived ? 0 : 20)
        }
        .frame(width: 720,height: 490).ignoresSafeArea().multilineTextAlignment(.center)
        .preferredColorScheme(.dark)
        .animation(reduced ? nil : .smooth(duration:0.35),value:page)
        .onAppear { withAnimation(reduced ? nil : .spring(duration:0.86)) { arrived = true } }
    }
}
