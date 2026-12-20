import SwiftUI
import Defaults

struct ByteModules: View {
    @AppStorage("bytePrompt") var prompt = true
    @AppStorage("byteAgents") var agents = true
    @AppStorage("byteMic") var mic = true
    @AppStorage("byteApps") var apps = true
    @AppStorage("musicLiveActivityEnabled") var music = true
    @Default(.boringShelf) var files

    var body: some View {
        LazyVGrid(columns: [.init(.flexible()), .init(.flexible())], spacing: 10) {
            item("Musik live", "waveform", $music)
            item("KI-Agenten", "terminal", $agents)
            item("Teleprompter", "text.alignleft", $prompt)
            item("Dateiablage", "tray", $files)
            item("Mikrofonstatus", "mic", $mic)
            item("App-Kürzel", "square.grid.2x2", $apps)
        }
        .onChange(of: files) {
            NotificationCenter.default.post(name: .expandedDragDetectionChanged, object: nil)
        }
    }

    private func item(_ name: String, _ symbol: String, _ value: Binding<Bool>) -> some View {
        Toggle(isOn:value) {
            HStack(spacing: 8) {
                Image(systemName: symbol).frame(width: 19).foregroundStyle(value.wrappedValue ? Color.mint : Color.secondary)
                Text(name).font(.system(size: 13, weight: .medium))
                Spacer(minLength: 0)
            }
        }
        .toggleStyle(.switch).controlSize(.small).tint(.mint).padding(.horizontal, 12).frame(height: 50)
        .background(.primary.opacity(0.065), in: RoundedRectangle(cornerRadius: 13))
    }
}

struct ByteSky: View {
    @Environment(\.accessibilityReduceMotion) var reduced
    var body: some View {
        TimelineView(.animation(minimumInterval: 1/24, paused: reduced)) { time in
            Canvas { context, size in
                let t = reduced ? 0 : time.date.timeIntervalSinceReferenceDate
                for i in 0..<62 {
                    for j in 0..<33 {
                        let x = Double(i)*12
                        let y = Double(j)*12
                        let dx = x - Double(size.width)/2
                        let r = hypot(dx, (y-100)*1.6)
                        let seed: Int = i * 71 + j * 29
                        let cell = (seed + i * j * 7) % 41
                        let noise = Double(cell) / 41.0
                        let pulse = 0.5 + 0.5*cos(r/39 - t*1.35 + noise*1.8)
                        let fade = max(0, 1-y/345) * min(1, abs(dx)/185)
                        let s = 1.3 + noise*4.6*pulse
                        let path = Path(CGRect(x:x-s/2, y:y-s/2, width:s, height:s))
                        context.fill(path, with:.color((noise > 0.87 ? Color.mint : Color.white).opacity(fade*(0.07 + pulse*noise*0.68))))
                    }
                }
            }
        }.allowsHitTesting(false)
    }
}
