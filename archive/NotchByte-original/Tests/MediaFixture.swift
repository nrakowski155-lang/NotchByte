// Local integration fixture. Publishes metadata and handles transport without playing audio.
import AppKit
import MediaPlayer

@main
struct MediaFixture {
    @MainActor static func main() {
        let app = NSApplication.shared
        app.setActivationPolicy(.prohibited)
        let center = MPNowPlayingInfoCenter.default()
        let commands = MPRemoteCommandCenter.shared()
        var elapsed = 32.0
        func publish(_ playing: Bool) {
            center.nowPlayingInfo = [
                MPMediaItemPropertyTitle: "A Quiet Test",
                MPMediaItemPropertyArtist: "NotchByte Integration",
                MPMediaItemPropertyPlaybackDuration: 180.0,
                MPNowPlayingInfoPropertyElapsedPlaybackTime: elapsed,
                MPNowPlayingInfoPropertyPlaybackRate: playing ? 1.0 : 0.0
            ]
            center.playbackState = playing ? .playing : .paused
        }
        commands.togglePlayPauseCommand.addTarget { _ in
            MainActor.assumeIsolated { publish(center.playbackState != .playing) }
            return .success
        }
        commands.playCommand.addTarget { _ in MainActor.assumeIsolated { publish(true) }; return .success }
        commands.pauseCommand.addTarget { _ in MainActor.assumeIsolated { publish(false) }; return .success }
        commands.changePlaybackPositionCommand.addTarget { event in
            guard let event = event as? MPChangePlaybackPositionCommandEvent else { return .commandFailed }
            MainActor.assumeIsolated { elapsed = event.positionTime; publish(center.playbackState == .playing) }
            return .success
        }
        commands.nextTrackCommand.addTarget { _ in
            MainActor.assumeIsolated { elapsed = 0; publish(true) }
            return .success
        }
        commands.previousTrackCommand.addTarget { _ in
            MainActor.assumeIsolated { elapsed = 0; publish(true) }
            return .success
        }
        publish(true)
        app.run()
    }
}
