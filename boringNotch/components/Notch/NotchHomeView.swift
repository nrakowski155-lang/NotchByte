//
//  NotchHomeView.swift
//  boringNotch
//
//  Created by Hugo Persson on 2024-08-18.
//  Modified by Harsh Vardhan Goswami & Richard Kunkli & Mustafa Ramadan
//

import Combine
import Defaults
import SwiftUI

// MARK: - Music Player Components

struct MusicPlayerView: View {
    @ObservedObject private var music = MusicManager.shared
    @EnvironmentObject var vm: BoringViewModel
    let albumArtNamespace: Namespace.ID

    var body: some View {
        HStack {
            if music.songTitle.isEmpty && !music.isPlaying {
                ZStack {
                    MatrixCells().opacity(0.42)
                    Image(systemName: "music.note").font(.system(size: 28, weight: .medium))
                }
                .frame(width: 76, height: 76)
                .background(.white.opacity(0.055), in: RoundedRectangle(cornerRadius: 16))
                VStack(alignment: .leading, spacing: 10) {
                    Text("Keine Wiedergabe").font(.headline)
                    IslandTransport()
                }
                .padding(.leading, 10)
                Spacer(minLength: 0)
            } else {
                AlbumArtView(vm: vm, albumArtNamespace: albumArtNamespace).padding(.all, 5)
                MusicControlsView()
            }
        }
    }
}

struct AlbumArtView: View {
    @ObservedObject var musicManager = MusicManager.shared
    @ObservedObject var vm: BoringViewModel
    let albumArtNamespace: Namespace.ID

    var body: some View {
        ZStack(alignment: .bottomTrailing) {
            if Defaults[.lightingEffect] {
                albumArtBackground
            }
            albumArtButton
        }
    }

    private var albumArtBackground: some View {
        Image(nsImage: musicManager.albumArt)
            .resizable()
            .clipped()
            .clipShape(
                RoundedRectangle(
                    cornerRadius: Defaults[.cornerRadiusScaling]
                        ? MusicPlayerImageSizes.cornerRadiusInset.opened
                        : MusicPlayerImageSizes.cornerRadiusInset.closed)
            )
            .aspectRatio(1, contentMode: .fit)
            .scaleEffect(x: 1.3, y: 1.4)
            .rotationEffect(.degrees(92))
            .blur(radius: 40)
            .opacity(musicManager.isPlaying ? 0.5 : 0)
    }

    private var albumArtButton: some View {
        ZStack {
            Button {
                musicManager.openMusicApp()
            } label: {
                ZStack(alignment:.bottomTrailing) {
                    albumArtImage
                    appIconOverlay
                }
            }
            .buttonStyle(PlainButtonStyle())
            .scaleEffect(musicManager.isPlaying ? 1 : 0.85)
            
            albumArtDarkOverlay
        }
    }

    private var albumArtDarkOverlay: some View {
        Rectangle()
            .aspectRatio(1, contentMode: .fit)
            .foregroundColor(Color.black)
            .opacity(musicManager.isPlaying ? 0 : 0.22)
            .blur(radius: 28)
            .allowsHitTesting(false)
    }
                

    private var albumArtImage: some View {
        Image(nsImage: musicManager.albumArt)
            .resizable()
            .aspectRatio(1, contentMode: .fit)
            .matchedGeometryEffect(id: "albumArt", in: albumArtNamespace)
            .clipped()
            .clipShape(
                RoundedRectangle(
                    cornerRadius: Defaults[.cornerRadiusScaling]
                        ? MusicPlayerImageSizes.cornerRadiusInset.opened
                        : MusicPlayerImageSizes.cornerRadiusInset.closed)
            )
    }

    @ViewBuilder
    private var appIconOverlay: some View {
        if vm.notchState == .open && !musicManager.usingAppIconForArtwork {
            AppIcon(for: musicManager.bundleIdentifier ?? "com.apple.Music")
                .resizable()
                .aspectRatio(contentMode: .fill)
                .frame(width: 30, height: 30)
                .offset(x: 10, y: 10)
                .transition(.scale.combined(with: .opacity))
                .zIndex(2)
        }
    }
}

struct MusicControlsView: View {
    @ObservedObject var musicManager = MusicManager.shared
        @EnvironmentObject var vm: BoringViewModel
        @ObservedObject var webcamManager = WebcamManager.shared
    @State private var sliderValue: Double = 0
    @State private var dragging: Bool = false
    @State private var lastDragged: Date = .distantPast
    @AppStorage("byteAdaptiveVideo") private var adaptive = true
    @AppStorage("byteShowHeart") private var heart = true
    private var video:Bool { adaptive && musicManager.video }
    private var titleHeart:Bool { heart && !video && !activeSlots.contains(.favorite) }
    @Default(.musicControlSlots) private var slotConfig
    @Default(.musicControlSlotLimit) private var slotLimit

    var body: some View {
        VStack(alignment: .leading) {
            songInfoAndSlider
            slotToolbar
        }
        .buttonStyle(PlainButtonStyle())
    }

    private var songInfoAndSlider: some View {
        GeometryReader { geo in
            VStack(alignment: .leading, spacing: 4) {
                HStack(spacing: 10) {
                    songInfo(width: max(1,geo.size.width - (titleHeart ? 96 : 58)))
                    ByteWave(playing: musicManager.isPlaying, tint: Color(nsColor: musicManager.avgColor.blended(withFraction: 0.48, of: .white) ?? .white))
                    if titleHeart { FavoriteControlButton() }
                }
                if musicManager.songDuration > 0 {
                    musicSlider
                }
            }
        }
        .padding(.top, 10)
        .padding(.leading, 5)
    }

    private func songInfo(width: CGFloat) -> some View {
        VStack(alignment: .leading, spacing: 0) {
            MarqueeText(
                $musicManager.songTitle, font: .headline, nsFont: .headline, textColor: .white,
                frameWidth: width)
            MarqueeText(
                $musicManager.artistName,
                font: .headline,
                nsFont: .headline,
                textColor: Defaults[.playerColorTinting]
                    ? Color(nsColor: musicManager.avgColor)
                        .ensureMinimumBrightness(factor: 0.6) : .gray,
                frameWidth: width
            )
            .fontWeight(.medium)
            if !video && Defaults[.enableLyrics] {
                TimelineView(.animation(minimumInterval: 0.25)) { timeline in
                    let currentElapsed: Double = {
                        guard musicManager.isPlaying else { return musicManager.elapsedTime }
                        let delta = timeline.date.timeIntervalSince(musicManager.timestampDate)
                        let progressed = musicManager.elapsedTime + (delta * musicManager.playbackRate)
                        return min(max(progressed, 0), musicManager.songDuration)
                    }()
                    let line: String = {
                        if musicManager.isFetchingLyrics { return "Songtext wird geladen …" }
                        if !musicManager.syncedLyrics.isEmpty {
                            return musicManager.lyricLine(at: currentElapsed)
                        }
                        let trimmed = musicManager.currentLyrics.trimmingCharacters(in: .whitespacesAndNewlines)
                        return trimmed.isEmpty ? "" : trimmed.replacingOccurrences(of: "\n", with: " ")
                    }()
                    let isPersian = line.unicodeScalars.contains { scalar in
                        let v = scalar.value
                        return v >= 0x0600 && v <= 0x06FF
                    }
                    MarqueeText(
                        .constant(line),
                        font: .subheadline,
                        nsFont: .subheadline,
                        textColor: musicManager.isFetchingLyrics ? .gray.opacity(0.7) : .gray,
                        frameWidth: width
                    )
                    .font(isPersian ? .custom("Vazirmatn-Regular", size: NSFont.preferredFont(forTextStyle: .subheadline).pointSize) : .subheadline)
                    .lineLimit(1)
                    .opacity(musicManager.isPlaying ? 1 : 0)
                    .transition(.opacity.combined(with: .move(edge: .top)))
                }
            }
        }
    }

    private var musicSlider: some View {
        TimelineView(.animation(minimumInterval: 0.25, paused: !musicManager.isPlaying)) { timeline in
            MusicSliderView(
                sliderValue: $sliderValue,
                duration: $musicManager.songDuration,
                lastDragged: $lastDragged,
                color: musicManager.avgColor,
                dragging: $dragging,
                currentDate: timeline.date,
                timestampDate: musicManager.timestampDate
            ) { newValue in
                MusicManager.shared.seek(to: newValue)
            }
            .padding(.top, 5)
            .frame(height: 36)
        }
    }

    private var slotToolbar: some View {
        let slots = activeSlots
        return HStack(spacing: 6) {
            ForEach(Array(slots.enumerated()), id: \.offset) { index, slot in
                slotView(for: slot)
                    .frame(alignment: .center)
            }
        }
        .frame(maxWidth: .infinity, alignment: .center)
    }

    private var activeSlots: [MusicControlButton] {
        let sanitizedLimit = min(
            max(slotLimit, MusicControlButton.minSlotCount),
            MusicControlButton.maxSlotCount
        )
        let padded = slotConfig.padded(to: sanitizedLimit, filler: .none)
        let result = Array(padded.prefix(sanitizedLimit))
        return result.filter { slot in
            if slot == .favorite && !heart { return false }
            return !video || ![.favorite,.shuffle,.repeatMode].contains(slot)
        }
    }

    @ViewBuilder
    private func slotView(for slot: MusicControlButton) -> some View {
        switch slot {
        case .shuffle:
            HoverButton(icon: "shuffle", iconColor: musicManager.isShuffled ? .red : .primary, scale: .medium) {
                MusicManager.shared.toggleShuffle()
            }
        case .previous:
            HoverButton(icon: "backward.fill", scale: .medium) {
                MusicManager.shared.previousTrack()
            }
        case .playPause:
            HoverButton(icon: musicManager.isPlaying ? "pause.fill" : "play.fill", scale: .large) {
                MusicManager.shared.togglePlay()
            }
        case .next:
            HoverButton(icon: "forward.fill", scale: .medium) {
                MusicManager.shared.nextTrack()
            }
        case .repeatMode:
            HoverButton(icon: repeatIcon, iconColor: repeatIconColor, scale: .medium) {
                MusicManager.shared.toggleRepeat()
            }
        case .volume:
            VolumeControlView()
        case .favorite:
            FavoriteControlButton()
        case .goBackward:
            HoverButton(icon: "gobackward.15", scale: .medium) {
                MusicManager.shared.skip(seconds: -15)
            }
        case .goForward:
            HoverButton(icon: "goforward.15", scale: .medium) {
                MusicManager.shared.skip(seconds: 15)
            }
        case .none:
            Color.clear.frame(height: 1)
        }
    }

    private var repeatIcon: String {
        switch musicManager.repeatMode {
        case .off:
            return "repeat"
        case .all:
            return "repeat"
        case .one:
            return "repeat.1"
        }
    }

    private var repeatIconColor: Color {
        switch musicManager.repeatMode {
        case .off:
            return .primary
        case .all, .one:
            return .red
        }
    }
}

struct FavoriteControlButton: View {
    @ObservedObject var musicManager = MusicManager.shared

    @ObservedObject var library = ByteLibrary.shared
    @State private var remote = ""
    @State private var busy = false
    private func spotify(_ song: ByteSong, _ action: String) async -> String {
        guard let app = NSRunningApplication.runningApplications(withBundleIdentifier:"com.spotify.client").first else { return "" }
        return await XPCHelperClient.shared.desktop(app.processIdentifier,action,title:song.title,artist:song.artist)
    }
    var body: some View {
        let song = ByteSong.current(musicManager)
        let isSpotify = song.source == "com.spotify.client"
        let saved = isSpotify ? (remote == "yes" || (remote == "playlist" && library.confirmedSpotify.contains(song.id))) : library.contains(song) || (musicManager.canFavoriteTrack && musicManager.isFavoriteTrack)
        Button {
            if isSpotify {
                busy = true
                Task {
                    defer { busy = false }
                    let result = await spotify(song, "save")
                    guard song.id == ByteSong.current(musicManager).id else { return }
                    if result == "pressed" { try? await Task.sleep(for:.milliseconds(450)) }
                    let confirmation = result == "pressed" ? await spotify(song,"saved") : result
                    guard song.id == ByteSong.current(musicManager).id else { return }
                    if result == "managing" {
                        library.confirmedSpotify.remove(song.id)
                        remote = "playlist"
                    } else if DesktopBridge.confirmed(result,after:confirmation) {
                        library.confirmedSpotify.insert(song.id)
                        library.set(song,true)
                        remote = "yes"
                    } else { remote = "unavailable" }
                    if result == "managing" || result == "yes" || remote == "unavailable" {
                        NSRunningApplication.runningApplications(withBundleIdentifier:"com.spotify.client").first?.activate()
                    }
                }
            } else {
                library.set(song,!saved)
                if musicManager.canFavoriteTrack { musicManager.setFavorite(!saved) }
            }
        } label: {
            Image(systemName:busy ? "ellipsis" : saved ? "heart.fill" : "heart").font(.system(size:16))
                .foregroundStyle(saved ? Color.pink : .white).frame(width:26,height:26)
        }.buttonStyle(.plain).disabled(song.title.isEmpty || busy)
         .help(isSpotify ? (saved || remote == "playlist" ? "In Spotify verwalten" : remote == "unavailable" ? "Spotify öffnen · Bedienungshilfen prüfen" : "Zu Spotify-Lieblingssongs hinzufügen") : "Favorit in NotchByte")
         .task(id:song.id) {
             remote = ""
             guard isSpotify else { return }
             while !Task.isCancelled {
                 let state = await spotify(song,"saved")
                 guard !Task.isCancelled else { return }
                 if !busy {
                     if state == "no" { library.confirmedSpotify.remove(song.id) }
                     remote = state.isEmpty ? "unavailable" : state
                 }
                 try? await Task.sleep(for:.seconds(6))
             }
         }
    }
}

private extension Array where Element == MusicControlButton {
    func padded(to length: Int, filler: MusicControlButton) -> [MusicControlButton] {
        if count >= length { return self }
        return self + Array(repeating: filler, count: length - count)
    }
}

// MARK: - Volume Control View

struct VolumeControlView: View {
    @ObservedObject var musicManager = MusicManager.shared
    @State private var volumeSliderValue: Double = 0.5
    @State private var dragging: Bool = false
    @State private var showVolumeSlider: Bool = false
    @State private var lastVolumeUpdateTime: Date = Date.distantPast
    private let volumeUpdateThrottle: TimeInterval = 0.1
    
    var body: some View {
        HStack(spacing: 4) {
            Button(action: {
                if musicManager.volumeControlSupported {
                    withAnimation(.easeInOut(duration: 0.12)) {
                        showVolumeSlider.toggle()
                    }
                }
            }) {
                Image(systemName: volumeIcon)
                    .font(.system(size: 14, weight: .medium))
                    .foregroundColor(musicManager.volumeControlSupported ? .white : .gray)
            }
            .buttonStyle(PlainButtonStyle())
            .disabled(!musicManager.volumeControlSupported)
            .frame(width: 24)

            if showVolumeSlider && musicManager.volumeControlSupported {
                CustomSlider(
                    value: $volumeSliderValue,
                    range: 0.0...1.0,
                    color: .white,
                    dragging: $dragging,
                    lastDragged: .constant(Date.distantPast),
                    onValueChange: { newValue in
                        MusicManager.shared.setVolume(to: newValue)
                    },
                    onDragChange: { newValue in
                        let now = Date()
                        if now.timeIntervalSince(lastVolumeUpdateTime) > volumeUpdateThrottle {
                            MusicManager.shared.setVolume(to: newValue)
                            lastVolumeUpdateTime = now
                        }
                    }
                )
                .frame(width: 48, height: 8)
                .transition(.scale.combined(with: .opacity))
            }
        }
        .clipped()
        .onReceive(musicManager.$volume) { volume in
            if !dragging {
                volumeSliderValue = volume
            }
        }
        .onReceive(musicManager.$volumeControlSupported) { supported in
            if !supported {
                withAnimation(.easeInOut(duration: 0.2)) {
                    showVolumeSlider = false
                }
            }
        }
        .onChange(of: showVolumeSlider) { _, isShowing in
            if isShowing {
                // Sync volume from app when slider appears
                Task {
                    await MusicManager.shared.syncVolumeFromActiveApp()
                }
            }
        }
        .onDisappear {
            // volumeUpdateTask?.cancel() // No longer needed
        }
    }
    
    
    private var volumeIcon: String {
        if !musicManager.volumeControlSupported {
            return "speaker.slash"
        } else if volumeSliderValue == 0 {
            return "speaker.slash.fill"
        } else if volumeSliderValue < 0.33 {
            return "speaker.1.fill"
        } else if volumeSliderValue < 0.66 {
            return "speaker.2.fill"
        } else {
            return "speaker.3.fill"
        }
    }
}

// MARK: - Main View

enum MediaLaunch:String,CaseIterable,Identifiable {
    case spotify = "Spotify", music = "Apple Music", amazon = "Amazon Music", youtube = "YouTube Music"
    var id:String { rawValue }
    var key:String { "byteShortcut." + rawValue }
    var defaultVisible:Bool { self == .spotify || self == .music }
    var bundles:[String] {
        switch self {
        case .spotify: ["com.spotify.client"]
        case .music: ["com.apple.Music"]
        case .amazon: ["com.amazon.music","com.amazon.Music","com.amazon.Amazon-Music"]
        case .youtube: ["com.github.th-ch.youtube-music","com.github.pear-devs.pear-desktop"]
        }
    }
    @MainActor var installed:URL? {
        if let app = bundles.lazy.compactMap({ NSWorkspace.shared.urlForApplication(withBundleIdentifier:$0) }).first {
            return app
        }
        // Support alternate desktop builds with a different bundle identifier.
        guard self == .amazon || self == .youtube else { return nil }
        let app = URL(fileURLWithPath:"/Applications").appendingPathComponent(rawValue + ".app")
        return FileManager.default.fileExists(atPath:app.path) ? app : nil
    }
    var website:String {
        switch self {
        case .spotify: "https://open.spotify.com/"
        case .music: "https://music.apple.com/"
        case .amazon: "https://music.amazon.com/"
        case .youtube: "https://music.youtube.com/"
        }
    }
    @MainActor func open() {
        if let installed { NSWorkspace.shared.openApplication(at:installed,configuration:.init()) }
        else if let url = URL(string:website) { NSWorkspace.shared.open(url) }
    }
}

struct MediaShortcuts: View {
    @AppStorage("byteShortcut.Spotify") private var spotify = true
    @AppStorage("byteShortcut.Apple Music") private var music = true
    @AppStorage("byteShortcut.Amazon Music") private var amazon = false
    @AppStorage("byteShortcut.YouTube Music") private var youtube = false
    private var visible:[MediaLaunch] {
        MediaLaunch.allCases.filter { service in
            switch service {
            case .spotify: spotify
            case .music: music
            case .amazon: amazon
            case .youtube: youtube
            }
        }
    }
    var body:some View {
        if !visible.isEmpty {
            VStack(spacing:4) {
                ForEach(visible) { service in
                    let url = service.installed
                    Button { service.open() } label: {
                        HStack(spacing:6) {
                            if let url {
                                Image(nsImage:NSWorkspace.shared.icon(forFile:url.path)).resizable().frame(width:17,height:17)
                            } else {
                                Image(systemName:service == .youtube ? "play.circle.fill" : "music.note").frame(width:17)
                            }
                            Text(service.rawValue).font(.system(size:12,weight:.medium)).lineLimit(1).minimumScaleFactor(0.82)
                            Spacer(minLength:0)
                            Image(systemName:"arrow.up.right").font(.caption2).foregroundStyle(.secondary)
                        }.padding(.horizontal,8).frame(width:138,height:visible.count > 3 ? 26 : 32)
                            .background(.white.opacity(0.08),in:RoundedRectangle(cornerRadius:9))
                    }.buttonStyle(.plain).help(url == nil ? "Im Browser öffnen" : "App öffnen")
                }
            }
        }
    }
}

struct MediaShortcutsSettings:View {
    var body:some View {
        ForEach(MediaLaunch.allCases) { ShortcutToggle(service:$0) }
    }
    private struct ShortcutToggle:View {
        let service:MediaLaunch
        @AppStorage private var visible:Bool
        init(service:MediaLaunch) {
            self.service = service
            _visible = AppStorage(wrappedValue:service.defaultVisible,service.key)
        }
        var body:some View { Toggle(service.rawValue,isOn:$visible) }
    }
}

struct NotchHomeView: View {
    let albumArtNamespace: Namespace.ID
    var body: some View {
        HStack(spacing:12) {
            MusicPlayerView(albumArtNamespace: albumArtNamespace)
            MediaShortcuts()
        }
    }
}

struct MusicSliderView: View {
    @Binding var sliderValue: Double
    @Binding var duration: Double
    @Binding var lastDragged: Date
    var color: NSColor
    @Binding var dragging: Bool
    let currentDate: Date
    let timestampDate: Date
    var onValueChange: (Double) -> Void


    var body: some View {
        VStack {
            CustomSlider(
                value: $sliderValue,
                range: 0...duration,
                color: Defaults[.sliderColor] == SliderColorEnum.albumArt
                    ? Color(nsColor: color).ensureMinimumBrightness(factor: 0.8)
                    : Defaults[.sliderColor] == SliderColorEnum.accent ? .effectiveAccent : .white,
                dragging: $dragging,
                lastDragged: $lastDragged,
                onValueChange: onValueChange
            )
            .frame(height: 10, alignment: .center)

            HStack {
                Text(timeString(from: sliderValue))
                Spacer()
                Text(timeString(from: duration))
            }
            .fontWeight(.medium)
            .foregroundColor(
                Defaults[.playerColorTinting]
                    ? Color(nsColor: color).ensureMinimumBrightness(factor: 0.6) : .gray
            )
            .font(.caption)
        }
        .onChange(of: currentDate, initial: true) { _, date in
            guard !dragging, date.timeIntervalSince(lastDragged) > 0.75 else { return }
            sliderValue = MusicManager.shared.estimatedPlaybackPosition(at: date)
        }
        .onChange(of: timestampDate) {
            guard !dragging else { return }
            sliderValue = MusicManager.shared.estimatedPlaybackPosition()
        }
    }

    func timeString(from seconds: Double) -> String {
        let totalMinutes = Int(seconds) / 60
        let remainingSeconds = Int(seconds) % 60
        let hours = totalMinutes / 60
        let minutes = totalMinutes % 60

        if hours > 0 {
            return String(format: "%d:%02d:%02d", hours, minutes, remainingSeconds)
        } else {
            return String(format: "%d:%02d", minutes, remainingSeconds)
        }
    }
}

struct CustomSlider: View {
    @Binding var value: Double
    var range: ClosedRange<Double>
    var color: Color = .white
    @Binding var dragging: Bool
    @Binding var lastDragged: Date
    var onValueChange: ((Double) -> Void)?
    var onDragChange: ((Double) -> Void)?

    var body: some View {
        GeometryReader { geometry in
            let width = geometry.size.width
            let height = CGFloat(dragging ? 9 : 5)
            let rangeSpan = range.upperBound - range.lowerBound

            let progress = rangeSpan == .zero ? 0 : (value - range.lowerBound) / rangeSpan
            let filledTrackWidth = min(max(progress, 0), 1) * width

            ZStack(alignment: .leading) {
                Rectangle()
                    .fill(.gray.opacity(0.3))
                    .frame(height: height)

                Rectangle()
                    .fill(color)
                    .frame(width: filledTrackWidth, height: height)
            }
            .cornerRadius(height / 2)
            .frame(height: 10)
            .contentShape(Rectangle())
            .gesture(
                DragGesture(minimumDistance: 0)
                    .onChanged { gesture in
                        withAnimation {
                            dragging = true
                        }
                        let newValue = range.lowerBound + Double(gesture.location.x / width) * rangeSpan
                        value = min(max(newValue, range.lowerBound), range.upperBound)
                        onDragChange?(value)
                    }
                    .onEnded { _ in
                        onValueChange?(value)
                        dragging = false
                        lastDragged = Date()
                    }
            )
            .animation(.spring(response: 0.35, dampingFraction: 0.7), value: dragging)
        }
    }
}
