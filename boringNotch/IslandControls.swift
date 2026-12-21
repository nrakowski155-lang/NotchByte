import SwiftUI

struct MatrixMark: View {
    var animated = false
    @Environment(\.accessibilityReduceMotion) private var reduceMotion

    var body: some View {
        TimelineView(.animation(minimumInterval: 0.1, paused: !animated || reduceMotion)) { timeline in
            Canvas { context, size in
                let phase = animated && !reduceMotion ? timeline.date.timeIntervalSinceReferenceDate * 5 : 0
                let step = min(size.width, size.height) / 4
                for index in 0..<16 {
                    let x = index % 4
                    let y = index / 4
                    let wave = 0.5 + 0.5 * cos(phase - Double(x + y) * 0.96)
                    let side = step * (0.44 + 0.32 * wave)
                    let cell = CGRect(x: CGFloat(x) * step + (step - side) / 2,
                                      y: CGFloat(y) * step + (step - side) / 2, width: side, height: side)
                    context.fill(Path(cell), with: .color(.white.opacity(0.28 + 0.72 * wave)))
                }
            }
        }
        .accessibilityHidden(true)
    }
}

struct MatrixModuleButton: View {
    let title: String
    let action: () -> Void
    @State private var hovered = false
    @Environment(\.isEnabled) private var enabled

    var body: some View {
        Button(action: action) {
            Text(title)
                .font(.system(size: 12, weight: .medium))
                .lineLimit(1)
                .padding(.horizontal, 12)
                .frame(height: 27)
                .background(.white.opacity(hovered ? 0.22 : 0.11), in: Capsule())
        }
        .buttonStyle(.plain)
        .onHover { hovered = $0 }
        .opacity(enabled ? 1 : 0.45)
    }
}

struct IslandTab: View {
    let title: String
    let symbol: String
    let selected: Bool
    var count = 0
    var attention = false
    var edit: (() -> Void)? = nil
    let action: () -> Void
    @State private var hovered = false

    var body: some View {
        Group {
            if let edit {
                tabLabel
                    .gesture(LongPressGesture(minimumDuration:0.55).exclusively(before:TapGesture())
                        .onEnded { value in
                            switch value {
                            case .first: edit()
                            case .second: action()
                            }
                        })
                    .accessibilityElement(children:.combine)
                    .accessibilityAddTraits(.isButton)
                    .accessibilityAction { action() }
                    .accessibilityAction(named:"Home bearbeiten") { edit() }
            } else {
                Button(action:action) { tabLabel }.buttonStyle(.plain)
            }
        }
        .accessibilityAddTraits(selected ? .isSelected : [])
        .onHover { hovered = $0 }
        .animation(.easeOut(duration: 0.16), value: selected)
    }

    private var tabLabel: some View {
        HStack(spacing: 6) {
            if selected { Image(systemName: symbol).font(.system(size: 11, weight: .medium)) }
            Text(title).lineLimit(1).minimumScaleFactor(0.82)
            if count > 0 {
                Text("\(count)")
                    .font(.system(size: 10, weight: .bold, design: .rounded))
                    .monospacedDigit()
                    .padding(.horizontal, 4)
                    .frame(minWidth: 16, minHeight: 16)
                    .foregroundStyle(.black)
                    .background(attention ? Color.orange : Color.white.opacity(0.9), in: Capsule())
            }
        }
        .font(.system(size: 12, weight: .semibold))
        .foregroundStyle(.white.opacity(selected || hovered ? 1 : 0.68))
        .padding(.horizontal, 6).frame(minHeight: 30)
        .background(.white.opacity(selected ? 0.16 : (hovered ? 0.08 : 0)), in: Capsule())
        .contentShape(Capsule())
    }
}

struct AgentIndicator: View {
    let event: MatrixAgentEvent

    var body: some View {
        HStack(spacing: 5) {
            if event.working {
                MatrixMark(animated: true).frame(width: 14, height: 14)
            } else {
                Image(systemName: event.symbol)
            }
            Text(event.status).lineLimit(1)
        }
        .font(.system(size: 11, weight: .semibold))
        .foregroundStyle(event.needsApproval || event.event == "StopFailure" ? Color.orange :
                            event.event == "Stop" ? Color.mint : Color.white)
        .fixedSize()
    }
}

struct AgentIcon: View {
    let event: MatrixAgentEvent
    var body: some View {
        Group {
            if let icon = event.client?.icon { Image(nsImage:icon).resizable().scaledToFit() }
            else { Image(systemName:"terminal").font(.title3) }
        }.frame(width:32,height:32).accessibilityHidden(true)
    }
}

struct MatrixAgentView: View {
    @Binding var atEnd: Bool
    @State private var viewport: CGFloat = 0
    @State private var bottom: CGFloat = .infinity
    @ObservedObject private var apps = ByteApps.shared
    @ObservedObject private var monitor = MatrixAgentMonitor.shared

    var body: some View {
        ScrollView {
            LazyVStack(spacing: 5) {
                ForEach(monitor.events) { event in
                    row(event)
                    ForEach(Array(monitor.history.filter { $0.id == event.id }.prefix(8).enumerated()),id:\.offset) { _,entry in
                        HStack {
                            Text(entry.timestamp,format:.dateTime.hour().minute().second()).monospacedDigit()
                            Text(entry.event)
                            Spacer()
                        }.font(.caption).foregroundStyle(.secondary).padding(.leading,32)
                    }
                }
            }
            .padding(.vertical, 4)
            .onGeometryChange(for: CGFloat.self) { $0.frame(in: .named("agentScroll")).maxY } action: { y in
                bottom = y
                atEnd = y <= viewport + 2
            }
        }
        .coordinateSpace(name: "agentScroll")
        .onGeometryChange(for: CGFloat.self) { $0.size.height } action: { h in
            viewport = h
            atEnd = bottom <= h + 2
        }
        .scrollIndicators(.automatic)
    }

    private func row(_ event:MatrixAgentEvent) -> some View {
        let client = event.client
        return Button { client?.activate() } label: {
            HStack(spacing:10) {
                AgentIcon(event:event)
                VStack(alignment:.leading,spacing:3) {
                    Text(event.source).font(.system(size:13,weight:.semibold)).lineLimit(1)
                    if !event.project.isEmpty {
                        Text(event.project).font(.caption).foregroundStyle(.secondary).lineLimit(1).truncationMode(.middle)
                    }
                }
                Spacer(minLength:6)
                AgentIndicator(event:event)
            }.padding(.horizontal,12).frame(height:55)
                .background(.white.opacity(0.07),in:RoundedRectangle(cornerRadius:14))
                .contentShape(Rectangle())
        }.buttonStyle(.plain).allowsHitTesting(client != nil)
    }
}

struct MicrophoneButton: View {
    @ObservedObject private var microphone = MicrophoneActivity.shared
    @State private var details = false

    var body: some View {
        Button(action: { details.toggle() }) {
            Image(systemName:"mic.fill").font(.system(size:11,weight:.semibold))
                .foregroundStyle(.black).frame(width:19,height:19)
                .background(.orange,in:Circle()).frame(width:23,height:23).contentShape(Circle())
        }
        .buttonStyle(.plain)
        .accessibilityLabel(microphone.detail)
        .help(microphone.detail)
        .popover(isPresented:$details,arrowEdge:.bottom) {
            VStack(alignment:.leading,spacing:9) {
                Label("Mikrofon aktiv",systemImage:"mic.fill").foregroundStyle(.orange).font(.headline)
                ForEach(microphone.names,id:\.self) { name in Text(name) }
                Divider()
                Button("Toneingabe öffnen") { details = false; microphone.showInputSettings() }
            }.frame(minWidth:170).padding()
        }
        .contextMenu {
            ForEach(microphone.names,id:\.self) { name in Text(name) }
            Button("Toneingabe öffnen",action:microphone.showInputSettings)
        }
    }
}

struct IslandTransport: View {
    @ObservedObject private var music = MusicManager.shared
    var compact = false

    var body: some View {
        HStack(spacing: 6) {
            if !compact { control("backward.fill", "Zurück", music.previousTrack) }
            control(music.isPlaying ? "pause.fill" : "play.fill",
                    music.isPlaying ? "Pause" : "Wiedergabe", music.playPause)
            if !compact { control("forward.fill", "Weiter", music.nextTrack) }
        }
    }

    private func control(_ symbol: String, _ title: String, _ action: @escaping () -> Void) -> some View {
        Button(action: action) {
            Image(systemName: symbol)
                .font(.system(size: 12, weight: .semibold))
                .frame(width: 23, height: 23)
                .contentShape(Rectangle())
        }
        .buttonStyle(.plain)
        .accessibilityLabel(title)
        .help(title)
    }
}
