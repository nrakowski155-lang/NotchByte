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
                    row(source: event.source, event: event)
                }
                ForEach(apps.availableAI) { app in
                    Button(action: app.open) {
                        HStack(spacing: 12) {
                            Image(nsImage: app.icon).resizable().frame(width: 34,height: 34)
                            Text(app.name).font(.headline)
                            Spacer()
                            if app.id == "com.anthropic.claudefordesktop", let event = apps.claude {
                                AgentIndicator(event:event)
                            } else if app.id == "com.anthropic.claudefordesktop" {
                                Text(apps.claudeIdle ? "Bereit" : "Status unbekannt").foregroundStyle(.secondary)
                            } else { Text("App geöffnet").foregroundStyle(.secondary) }
                            Image(systemName:"arrow.up.right").font(.caption)
                        }.padding(.horizontal,14).frame(height:55)
                         .background(.white.opacity(0.066),in: RoundedRectangle(cornerRadius:14))
                    }.buttonStyle(.plain)
                }
                ForEach(MatrixAgentMonitor.sources, id: \.self) { source in
                    if !monitor.events.contains(where: { $0.source == source }) {
                        row(source: source, event: nil)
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

    private func row(source: String, event: MatrixAgentEvent?) -> some View {
        let client = event?.client
        return Button {
            client?.activate()
        } label: {
            HStack(spacing: 12) {
                Image(systemName: source == "Codex" ? "chevron.left.forwardslash.chevron.right" : "asterisk")
                    .font(.system(size: 15, weight: .semibold))
                    .frame(width: 34, height: 34)
                    .background(.white.opacity(0.09), in: RoundedRectangle(cornerRadius: 10))
                VStack(alignment: .leading, spacing: 3) {
                    Text(source).font(.system(size: 14, weight: .semibold))
                    if let event {
                        HStack(spacing: 5) {
                            if !event.project.isEmpty {
                                Text(event.project).lineLimit(1).truncationMode(.middle)
                                Text("·")
                            }
                            Text(event.timestamp, style: .time).monospacedDigit()
                        }
                        .font(.system(size: 12))
                        .foregroundStyle(.secondary)
                    }
                }
                Spacer(minLength: 8)
                if let event {
                    AgentIndicator(event: event)
                    if client != nil {
                        Image(systemName: "arrow.up.right").font(.caption).foregroundStyle(.secondary)
                    }
                } else {
                    Text("Wartet auf Sitzung").font(.system(size: 12)).foregroundStyle(.secondary)
                }
            }
            .padding(.horizontal, 14)
            .frame(height: 55)
            .background(.white.opacity(0.066), in: RoundedRectangle(cornerRadius: 14))
            .contentShape(Rectangle())
        }
        .buttonStyle(.plain)
        .allowsHitTesting(client != nil)
        .accessibilityRemoveTraits(client == nil ? .isButton : [])
        .help(client.map { "\($0.localizedName ?? source) anzeigen" } ?? source)
    }
}

struct MicrophoneButton: View {
    @ObservedObject private var microphone = MicrophoneActivity.shared
    var showName = false
    @State private var details = false

    var body: some View {
        Button(action: { details.toggle() }) {
            HStack(spacing: 5) {
                Image(systemName: "mic.fill").font(.system(size: 12, weight: .medium))
                if showName {
                    Text(microphone.names.joined(separator:", "))
                        .font(.system(size: 11, weight: .medium)).lineLimit(1)
                }
            }
            .foregroundStyle(.orange)
            .frame(minWidth: 19, minHeight: 20)
            .contentShape(Rectangle())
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
