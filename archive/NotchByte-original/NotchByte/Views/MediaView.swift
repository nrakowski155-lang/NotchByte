import SwiftUI

struct MediaView: View {
    @ObservedObject var model: NotchModel
    @ObservedObject private var media: MediaModel
    @ObservedObject private var preferences: AppPreferences
    var compact = false
    @State private var scrubPosition: Double = 0
    @State private var isScrubbing = false
    @State private var scrubIdentity = ""
    @Environment(\.accessibilityReduceMotion) private var reduceMotion

    init(model: NotchModel, compact: Bool = false) {
        self.model = model
        self.media = model.media
        self.preferences = model.preferences
        self.compact = compact
    }

    var body: some View {
        Group {
            if compact { OverviewMedia(model: model, media: media, preferences: preferences) }
            else if media.hasContent { player }
            else { idle }
        }
        .foregroundStyle(Color.nbCream)
        .animation(reduceMotion ? nil : .easeInOut(duration: 0.25), value: media.identity)
        .onChange(of: media.identity) { _, _ in
            if isScrubbing { isScrubbing = false; model.endInteraction() }
        }
        .onDisappear { if isScrubbing { isScrubbing = false; model.endInteraction() } }
    }

    private var player: some View {
        VStack(spacing: compact ? 8 : 24) {
            if compact {
                HStack(spacing: 16) {
                    cover(size: preferences.options.largeArtwork ? 68 : 56)
                    VStack(alignment: .leading, spacing: 5) {
                        Text(media.title).font(.system(size: 17, weight: .medium)).lineLimit(1).truncationMode(.tail)
                        if !(media.payload?.artist ?? "").isEmpty { Text(media.subtitle).font(.system(size: 11)).foregroundStyle(Color.nbMuted).lineLimit(1) }
                    }
                    Spacer(minLength: 0)
                    PlayerButton(symbol: media.isPlaying ? "pause.fill" : "play.fill", label: media.isPlaying ? "Pausieren" : "Wiedergeben", primary: true, compact: true) { model.haptic(.levelChange); media.toggle() }
                        .disabled(media.isBusy)
                }
                HStack {
                    if preferences.options.mediaSource { source }
                    if let error = media.error {
                        Image(systemName: "exclamationmark.circle").font(.system(size: 11)).foregroundStyle(Color.nbPeach).help(error).accessibilityLabel(error)
                    }
                    Spacer()
                    PlayerButton(symbol: "backward.end.fill", label: "Vorheriger Titel", compact: true) { model.haptic(); media.previous() }
                    PlayerButton(symbol: "forward.end.fill", label: "Nächster Titel", compact: true) { model.haptic(); media.next() }
                }.disabled(media.isBusy)
            } else {
                ZStack(alignment: .bottomTrailing) {
                    cover(size: 174)
                    if media.artwork != nil {
                        ByteCharacter(playing: media.isPlaying, animated: !model.reducedMotion && model.preferences.options.motion != "subtle").frame(width: 76, height: 76).offset(x: 32, y: 18)
                    }
                }.padding(.bottom, 10)
                VStack(spacing: 8) {
                    Text(media.title).font(.system(size: 26, weight: .medium)).tracking(-0.6).lineLimit(2).multilineTextAlignment(.center)
                    if !(media.payload?.artist ?? "").isEmpty { Text(media.subtitle).font(.system(size: 13)).foregroundStyle(Color.nbMuted).lineLimit(1) }
                }
                HStack(spacing: 26) {
                    PlayerButton(symbol: "backward.end.fill", label: "Vorheriger Titel") { model.haptic(); media.previous() }
                    PlayerButton(symbol: media.isPlaying ? "pause.fill" : "play.fill", label: media.isPlaying ? "Pausieren" : "Wiedergeben", primary: true) { model.haptic(.levelChange); media.toggle() }
                    PlayerButton(symbol: "forward.end.fill", label: "Nächster Titel") { model.haptic(); media.next() }
                }.disabled(media.isBusy)
            }
            if preferences.options.mediaTimeline { timeline }
            if !compact, preferences.options.mediaSource { source }
            if let error = media.error, !compact {
                HStack(alignment: .top, spacing: 8) {
                    Text(error).font(.system(size: 10)).foregroundStyle(Color.nbPeach).fixedSize(horizontal: false, vertical: true)
                    Button { media.dismissError() } label: { Image(systemName: "xmark").font(.system(size: 10)) }.buttonStyle(.plain).accessibilityLabel("Hinweis schließen")
                }
            }
        }
        .contextMenu {
            Button("\(preferences.options.skipSeconds) Sekunden zurück") { model.haptic(); media.seek(to: media.position() - Double(preferences.options.skipSeconds), identity: media.identity) }.disabled(!media.canSeek)
            Button("\(preferences.options.skipSeconds) Sekunden vor") { model.haptic(); media.seek(to: media.position() + Double(preferences.options.skipSeconds), identity: media.identity) }.disabled(!media.canSeek)
            Divider()
            Button("In \(media.sourceName) öffnen") { media.openSource() }
            Divider()
            QuitNotchByteMenuItem(model: model)
        }
    }

    private var idle: some View {
        Group {
            if compact {
                HStack(spacing: 20) {
                    ByteCharacter(animated: !model.reducedMotion && model.preferences.options.motion != "subtle").frame(width: 92, height: 92)
                    VStack(alignment: .leading, spacing: 8) {
                        Text(media.connection == .failed ? "Kurz nicht verbunden." : "Bereit für deinen Moment.").font(.system(size: 18, weight: .light)).tracking(-0.4)
                        Text(media.connection == .starting ? "Medien werden verbunden …" : "Musik, Videos und Podcasts.\nAutomatisch, sobald sie laufen.")
                            .font(.system(size: 11)).foregroundStyle(Color.nbMuted).lineSpacing(3)
                        if media.connection == .failed { Button("Erneut versuchen") { model.haptic(); media.start() }.buttonStyle(.plain).font(.system(size: 11)).foregroundStyle(Color.nbPeach) }
                    }
                    Spacer(minLength: 0)
                }
            } else {
                VStack(spacing: 26) {
                    ZStack {
                        Ellipse().fill(Color.nbPeach.opacity(0.10)).frame(width: 210, height: 90).blur(radius: 35).offset(y: 75)
                        ByteCharacter(animated: !model.reducedMotion && model.preferences.options.motion != "subtle").frame(width: 210, height: 210)
                    }
                    VStack(spacing: 14) {
                        Text(media.connection == .failed ? "Ein kleiner Moment." : "Dein Sound.\nDein Moment.")
                            .font(.system(size: 38, weight: .light)).tracking(-1.3).multilineTextAlignment(.center)
                        Text(media.connection == .failed ? (media.error ?? "Die Medienanbindung ist nicht verfügbar.") : "Starte Musik, ein Video oder einen Podcast.\nDie Wiedergabe erscheint hier automatisch.")
                            .font(.system(size: 13)).foregroundStyle(Color.nbMuted).multilineTextAlignment(.center).lineSpacing(5).frame(maxWidth: 340)
                    }
                    if media.connection == .failed {
                        Button("Erneut verbinden") { model.haptic(); media.start() }.buttonStyle(.bordered).tint(.nbPeach)
                    } else {
                        HStack(spacing: 7) {
                            Circle().fill(media.connection == .ready ? Color.nbSage : Color.nbPeach).frame(width: 5, height: 5)
                            Text(media.connection == .ready ? "Automatische Medienerkennung aktiv" : "Medien werden verbunden …")
                        }.font(.system(size: 10)).foregroundStyle(Color.nbMuted)
                    }
                }
            }
        }
        .frame(maxWidth: .infinity)
    }

    private var timeline: some View {
        TimelineView(.periodic(from: .now, by: 0.5)) { context in
            let elapsed = isScrubbing ? scrubPosition : media.position(at: context.date)
            VStack(spacing: 5) {
                if media.canSeek {
                    Slider(value: Binding(get: { isScrubbing ? scrubPosition : elapsed }, set: { scrubPosition = $0 }), in: 0...max(1, media.duration)) { editing in
                        if editing {
                            model.beginInteraction()
                            scrubPosition = media.position()
                            scrubIdentity = media.identity
                            isScrubbing = true
                            model.haptic()
                        } else {
                            media.seek(to: scrubPosition, identity: scrubIdentity)
                            isScrubbing = false
                            model.endInteraction()
                            model.haptic(.levelChange)
                        }
                    }
                    .controlSize(.mini).tint(.nbPeach).accessibilityLabel("Wiedergabeposition")
                    .disabled(media.isBusy)
                } else {
                    Capsule().fill(Color.nbCream.opacity(0.12)).frame(height: 2)
                }
                HStack {
                    Text(media.payload?.elapsedTimeMicros != nil ? Self.time(elapsed) : "—:—")
                    Spacer()
                    Text(media.duration > 0 ? Self.time(media.duration) : "—:—")
                }.font(.system(size: 10, design: .monospaced)).foregroundStyle(Color.nbMuted)
            }
        }
    }

    @ViewBuilder private var source: some View {
        if media.canOpenSource {
        Button { media.openSource() } label: {
            HStack(spacing: 6) {
                if let icon = media.sourceIcon { Image(nsImage: icon).resizable().frame(width: 14, height: 14) }
                Text(media.sourceName).lineLimit(1)
                Image(systemName: "arrow.up.right").font(.system(size: 10))
            }.font(.system(size: 10)).foregroundStyle(Color.nbMuted)
        }.buttonStyle(.plain).help("Medienquelle öffnen")
        } else {
            Text(media.sourceName).font(.system(size: 10)).foregroundStyle(Color.nbMuted)
        }
    }

    @ViewBuilder private func cover(size: CGFloat) -> some View {
        if let artwork = media.artwork {
            Image(nsImage: artwork).resizable().scaledToFill().frame(width: size, height: size)
                .clipShape(RoundedRectangle(cornerRadius: size * 0.19))
                .overlay(RoundedRectangle(cornerRadius: size * 0.19).strokeBorder(.white.opacity(0.12)))
                .accessibilityLabel("Cover der aktuellen Wiedergabe")
        } else {
            ZStack {
                RoundedRectangle(cornerRadius: size * 0.22).fill(Color.nbCream.opacity(0.04))
                ByteCharacter(playing: media.isPlaying, animated: !model.reducedMotion && model.preferences.options.motion != "subtle").padding(size * 0.06)
            }.frame(width: size, height: size)
        }
    }

    static func time(_ value: Double) -> String {
        guard value.isFinite else { return "0:00" }
        let seconds = max(0, Int(value))
        if seconds >= 3600 { return String(format: "%d:%02d:%02d", seconds / 3600, seconds / 60 % 60, seconds % 60) }
        return String(format: "%d:%02d", seconds / 60, seconds % 60)
    }
}
