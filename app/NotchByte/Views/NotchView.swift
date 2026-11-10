import SwiftUI

struct NotchSilhouette: Shape {
    var cornerRadius: CGFloat = 26
    var animatableData: CGFloat { get { cornerRadius } set { cornerRadius = newValue } }
    func path(in rect: CGRect) -> Path {
        let radius = min(cornerRadius, rect.height * 0.45)
        var p = Path()
        p.move(to: .zero)
        p.addLine(to: CGPoint(x: rect.maxX, y: 0))
        let shoulder: CGFloat = 9
        p.addQuadCurve(to: CGPoint(x: rect.maxX - shoulder, y: shoulder), control: CGPoint(x: rect.maxX - shoulder, y: 0))
        p.addLine(to: CGPoint(x: rect.maxX - shoulder, y: rect.maxY - radius))
        p.addQuadCurve(to: CGPoint(x: rect.maxX - shoulder - radius, y: rect.maxY), control: CGPoint(x: rect.maxX - shoulder, y: rect.maxY))
        p.addLine(to: CGPoint(x: shoulder + radius, y: rect.maxY))
        p.addQuadCurve(to: CGPoint(x: shoulder, y: rect.maxY - radius), control: CGPoint(x: shoulder, y: rect.maxY))
        p.addLine(to: CGPoint(x: shoulder, y: shoulder))
        p.addQuadCurve(to: .zero, control: CGPoint(x: shoulder, y: 0))
        p.closeSubpath()
        return p
    }
}

struct NotchView: View {
    @ObservedObject var model: NotchModel
    @ObservedObject private var media: MediaModel
        @Environment(\.accessibilityReduceMotion) private var reduceMotion

    init(model: NotchModel) { self.model = model; media = model.media }

    var body: some View {
        GeometryReader { geometry in
        ZStack(alignment: .top) {
        if model.isIntroducing {
            ByteCharacter(animated: false,
                          look: model.introductionStage == 2 ? 0.9 : model.introductionStage == 3 ? -0.9 : 0,
                          wink: model.introductionStage == 4 ? 1 : 0)
                .frame(width: model.notchWidth, height: model.notchWidth)
                .rotationEffect(.degrees(180 + (model.introductionStage == 2 ? -4 : model.introductionStage == 3 ? 4 : 0)))
                .rotation3DEffect(.degrees(model.introductionStage == 2 ? -10 : model.introductionStage == 3 ? 10 : 0), axis: (x: 0, y: 1, z: 0), perspective: 0.35)
                .offset(y: model.introductionStage == 0 || model.introductionStage == 5
                        ? -model.notchWidth - 12 : model.topInset - model.notchWidth * 0.24)
                .animation((reduceMotion || model.reducedMotion) ? nil : .easeInOut(duration: model.introductionStage == 4 ? 0.12 : model.introductionStage == 6 ? 0.16 : model.introductionStage == 5 ? 0.7 : 0.45), value: model.introductionStage)
                .allowsHitTesting(false)
        }
        VStack(spacing: 0) {
            HStack(spacing: 0) {
                ZStack {
                    if media.isPlaying, let artwork = media.artwork {
                        Image(nsImage: artwork).resizable().scaledToFill().frame(width: 22, height: 22)
                            .clipShape(RoundedRectangle(cornerRadius: 4)).accessibilityLabel("Cover der laufenden Wiedergabe")
                    } else {
                        ByteCharacter(playing: media.isPlaying, animated: !model.reducedMotion && model.preferences.options.motion != "subtle").frame(width: 22, height: 22)
                    }
                }.frame(maxWidth: .infinity)
                Color.clear.frame(width: model.hasNotch ? model.notchWidth : 140).accessibilityHidden(true)
                LiveAudioWing(audio: model.audio).frame(width: 16, height: 14).frame(maxWidth: .infinity)
            }
            .frame(width: model.collapsedWidth, height: model.topInset)
            .opacity(model.isExpanded ? 0 : 1).accessibilityHidden(model.isExpanded)
            .opacity(!model.hasNotch && !model.preferences.options.simulateNotch && !model.isExpanded ? 0 : 1)
            .contentShape(Rectangle()).onTapGesture { if model.preferences.options.clickToOpen { model.show() } }
            .accessibilityAction(named: "Player öffnen") { model.show() }

            if model.isExpanded {
                HStack(spacing: 8) {
                    NookNavigation(model: model)
                    Spacer(minLength: 0)
                    Button { model.togglePin() } label: { Image(systemName: model.isPinned ? "pin.fill" : "pin") }
                        .accessibilityLabel(model.isPinned ? "Fixierung lösen" : "Geöffnet lassen")
                    Button { model.showSettings() } label: { Image(systemName: "gearshape") }.accessibilityLabel("Einstellungen öffnen")
                    Button { model.collapse() } label: { Image(systemName: "xmark") }.accessibilityLabel("Panel schließen")
                }.font(.system(size: 12)).buttonStyle(.borderless).padding(.horizontal, 16).frame(height: 28)
                Group {
                    if model.showingFiles { FileShelfView(model: model) }
                    else if model.overviewVisible { NookOverview(model: model) }
                    else { NookDashboard(model: model) }
                }
                .padding(.horizontal, 16).padding(.top, 4)
                .frame(maxWidth: .infinity, maxHeight: .infinity, alignment: .top)
                .transition(.opacity)
                Button { model.collapse() } label: {
                    Capsule().fill(Color.nbCream.opacity(0.22)).frame(width: 25, height: 3).frame(width: 70, height: 12)
                }.buttonStyle(.plain).accessibilityLabel("Player einklappen").help("Einklappen · Esc").padding(.bottom, 3)
            }
        }
        .frame(width: model.isExpanded ? model.expandedWidth : model.collapsedWidth,
               height: model.isExpanded ? model.expandedHeight : model.collapsedHeight, alignment: .top)
        .frame(width: model.isIntroducing && !model.introductionWingsVisible ? model.notchWidth : geometry.size.width,
               height: model.isIntroducing ? model.topInset : geometry.size.height, alignment: .top)
        .background { NotchSilhouette(cornerRadius: model.isExpanded ? model.cornerRadius : 14).fill(.ultraThinMaterial).overlay { NotchSilhouette(cornerRadius: model.isExpanded ? model.cornerRadius : 14).fill(Color.black.opacity(model.isExpanded ? 0.85 : 0.60)) } }
        .clipShape(NotchSilhouette(cornerRadius: model.cornerRadius))
        .overlay(NotchSilhouette(cornerRadius: model.cornerRadius).stroke(.white.opacity(model.isExpanded && model.preferences.options.outline ? 0.07 : 0), lineWidth: 1).allowsHitTesting(false))
        .animation((reduceMotion || model.reducedMotion) ? nil : .easeInOut(duration: 0.7), value: model.introductionWingsVisible)

        }
        .frame(maxWidth: .infinity, maxHeight: .infinity, alignment: .top)
        .clipped()
        }
        .foregroundStyle(Color.nbCream).preferredColorScheme(.dark).tint(.nbPeach)
        .contentShape(Rectangle())
        .contextMenu {
            Button("Nook öffnen") { model.showNook() }
            Button("Ablage öffnen") { model.showFiles() }
            Button("Dateien einfügen") { model.showFiles(); model.shelf.pasteFiles() }
            Divider()
            Button("Einstellungen …") { model.showSettings() }
            Divider()
            QuitNotchByteMenuItem(model: model)
        }
        .onExitCommand { model.collapse() }
        
        .animation(NookMotion.response(reduceMotion || model.reducedMotion), value: model.showingFiles)
    }
}

struct MiniWaveform: View {
    let levels: [Double]
    let active: Bool
    var body: some View {
        HStack(alignment: .center, spacing: 2) {
            ForEach(0..<4) { index in
                Capsule().fill(active ? Color.nbPeach : Color.nbCream.opacity(0.3))
                    .frame(width: 2, height: 2 + 12 * (levels.indices.contains(index) ? levels[index] : 0))
            }
        }.accessibilityLabel(active ? "Live-Pegel des Systemtons" : "Audiomessung ausgeschaltet")
    }
}


/// Shared by the panel and nested media menu, so Quit is available everywhere.
struct QuitNotchByteMenuItem: View {
    let model: NotchModel
    var body: some View {
        Button("NotchByte beenden", systemImage: "power") { NSApp.terminate(nil) }
            .onAppear { model.beginInteraction() }
            .onDisappear { model.endInteraction() }
    }
}

/// Meter updates are isolated here so a 20 Hz signal never rebuilds editors or settings.
private struct LiveAudioWing: View {
    @ObservedObject var audio: SystemAudioMeter
    var body: some View { MiniWaveform(levels: audio.levels, active: audio.isRunning) }
}
