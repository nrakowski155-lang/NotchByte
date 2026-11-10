import SwiftUI

/// Black surface, paired destinations and one horizontal row of native widgets.
struct RebuiltNotchView: View {
    @ObservedObject var model: NotchModel
    @ObservedObject private var media: MediaModel
    @ObservedObject private var preferences: AppPreferences
    @State private var contentVisible = false
    init(model: NotchModel) { self.model = model; media = model.media; preferences = model.preferences }

    var body: some View {
        GeometryReader { geometry in
            ZStack(alignment: .top) {
                HStack(spacing: 0) {
                    wing(left: true)
                    Color.clear.frame(width: model.hasNotch ? model.notchWidth : 128)
                    wing(left: false)
                }
                .frame(width: model.collapsedWidth, height: model.topInset)
                .opacity(model.isExpanded ? 0 : 1)
                .animation(.easeOut(duration: model.reducedMotion ? 0.08 : 0.12), value: model.isExpanded)
                .accessibilityHidden(model.isExpanded)
                .contentShape(Rectangle())
                .onTapGesture { if preferences.options.clickToOpen { model.openActivity() } }
                .accessibilityElement(children: .combine)
                .accessibilityLabel(model.activity?.title ?? "Nook öffnen")
                .accessibilityAction { model.openActivity() }

                if model.isExpanded || contentVisible {
                    expandedContent
                        // Keep the final layout stable while AppKit reveals the window.
                        // Otherwise every animation frame recompresses text and editors.
                        .frame(width: model.expandedWidth, height: model.expandedHeight - model.topInset)
                        .animation(nil, value: model.expandedWidth)
                        .animation(nil, value: model.expandedHeight)
                        .padding(.top, model.topInset)
                        .opacity(contentVisible ? 1 : 0)
                        .allowsHitTesting(model.isExpanded && contentVisible)
                        .accessibilityHidden(!model.isExpanded || !contentVisible)
                        .transition(.opacity)
                }
            }
            .frame(width: geometry.size.width, height: geometry.size.height, alignment: .top)
            .background(NotchSilhouette(cornerRadius: min(24, max(12, geometry.size.height * 0.12))).fill(.black))
            .clipShape(NotchSilhouette(cornerRadius: min(24, max(12, geometry.size.height * 0.12))))
        }
        .opacity(model.isHidden ? 0 : 1)
        .allowsHitTesting(!model.isHidden)
        .foregroundStyle(.white).preferredColorScheme(.dark).tint(.nbPeach)
        .animation(model.reducedMotion ? nil : .easeOut(duration: 0.16), value: model.isHidden)
        .task(id: model.isExpanded) {
            if model.isExpanded {
                if !model.reducedMotion { try? await Task.sleep(for: .milliseconds(75)) }
                guard !Task.isCancelled else { return }
                withAnimation(.easeOut(duration: model.reducedMotion ? 0.08 : 0.16)) { contentVisible = true }
            } else {
                withAnimation(.easeOut(duration: 0.08)) { contentVisible = false }
            }
        }
        .contextMenu {
            Button("Nook öffnen") { model.showNook() }
            Button("Ablage öffnen") { model.showFiles() }
            Button("Für zehn Sekunden ausblenden") { model.hideNotch() }
            Divider()
            Button("Einstellungen …") { model.showSettings() }
            Button("NotchByte Rebuilt beenden") { NSApp.terminate(nil) }
        }
        .onExitCommand { model.collapse() }
        .alert("NotchByte Rebuilt", isPresented: Binding(get: { model.message != nil }, set: { if !$0 { model.message = nil } })) {
            Button("OK") { model.message = nil }
        } message: { Text(model.message ?? "") }
    }

    private var expandedContent: some View {
        VStack(spacing: 0) {
            HStack(spacing: 4) {
                NookNavigation(model: model)
                Spacer(minLength: 8)
                button(model.isPinned ? "lock.fill" : "lock.open", model.isPinned ? "Entsperren" : "Geöffnet lassen", selected: model.isPinned) { model.togglePin() }
                button("gearshape", "Einstellungen") { model.showSettings() }
                button("chevron.up", "Schließen") { model.collapse() }
            }.frame(height: 30).padding(.horizontal, 18)
            Group {
                if model.showingFiles { FileShelfView(model: model) }
                else if model.overviewVisible { NookOverview(model: model) }
                else { NookDashboard(model: model) }
            }
            .padding(.horizontal, 20).padding(.top, 12)
            .frame(maxWidth: .infinity, maxHeight: .infinity, alignment: .topLeading)
            Button { model.collapse() } label: {
                Capsule().fill(.white.opacity(0.18)).frame(width: 26, height: 3)
                    .frame(width: 64, height: 14)
            }.buttonStyle(.plain).accessibilityLabel("Nook einklappen")
        }
    }

    @ViewBuilder private func wing(left: Bool) -> some View {
        Group {
            if let indicator = model.overlay.indicator {
                if left {
                    Image(systemName: indicator.value == 0 ? "speaker.slash.fill" : "speaker.wave.2.fill")
                        .font(.system(size: 12)).accessibilityLabel("Lautstärke")
                } else {
                    Text(indicator.value, format: .percent.precision(.fractionLength(0)))
                        .font(.system(size: 10, weight: .medium)).monospacedDigit()
                }
            } else if let activity = model.activity, preferences.options.liveActivities {
                if left, activity.kind == .media, let artwork = media.artwork {
                    Image(nsImage: artwork).resizable().scaledToFill().frame(width: 20, height: 20)
                        .clipShape(RoundedRectangle(cornerRadius: 5))
                } else if left {
                    Image(systemName: activity.symbol).font(.system(size: 12)).foregroundStyle(Color.nbPeach)
                } else {
                    Image(systemName: activity.kind == .media && media.isPlaying ? "waveform" : "circle.fill")
                        .font(.system(size: activity.kind == .media ? 13 : 5)).foregroundStyle(Color.nbPeach)
                }
            } else {
                Image(systemName: left ? "square.stack.3d.up.fill" : "circle.fill")
                    .font(.system(size: left ? 11 : 4)).foregroundStyle(.white.opacity(0.45))
            }
        }.frame(maxWidth: .infinity)
    }
    private func button(_ symbol: String, _ label: String, selected: Bool = false, action: @escaping () -> Void) -> some View {
        Button(action: action) { Image(systemName: symbol).font(.system(size: 11, weight: .medium)).frame(width: 28, height: 28) }
            .buttonStyle(NotchIconButtonStyle(selected: selected)).help(label).accessibilityLabel(label)
    }
}

struct RebuiltPreviewView: View {
    @ObservedObject var model: NotchModel
    var body: some View {
        VStack(alignment: .leading, spacing: 24) {
            HStack {
                Label("NotchByte Rebuilt", systemImage: "macbook").font(.title2.weight(.semibold))
                Spacer()
                Button("Einstellungen") { model.showSettings() }
                Button("An der Notch öffnen") { model.showNook(); model.focusPanel?() }
            }
            Text("Wiedergabe, Kurzbefehle und deine Widgets. Direkt am oberen Bildschirmrand.")
                .foregroundStyle(.secondary)
            HStack {
                Button("Nook") { model.selectSurface(.nook) }
                Button("Ablage") { model.selectSurface(.tray) }
                Spacer()
            }
            Group {
                if model.showingFiles { FileShelfView(model: model) }
                else { NookOverview(model: model) }
            }.frame(height: 190).padding(20).background(.black, in: RoundedRectangle(cornerRadius: 24))
            Text("⌃⌥N öffnet die Notch. Ziehe Dateien hinein, um sie zwischenzuparken oder mit AirDrop zu teilen.")
                .font(.callout).foregroundStyle(.secondary)
        }.padding(30).frame(width: 940, height: 460)
            .background(Color.nbBackground).foregroundStyle(.white).preferredColorScheme(.dark)
    }
}
