import CoreAudio
import Foundation

// Run with scripts/test-live-activity.sh. No access to real conversations or players.
@main
struct LiveActivityTests {
    static func checkKeyRepeat() {
        let hold = ByteKeyHold()
        var steps = 0
        hold.update(2,down:true,repeatable:true) { steps += 1 }
        hold.update(2,down:true,repeatable:true) { steps += 20 }
        precondition(steps == 1)
        RunLoop.main.run(until:Date().addingTimeInterval(0.52))
        hold.update(2,down:false,repeatable:true) {}
        let afterRelease = steps
        precondition((4...9).contains(steps))
        RunLoop.main.run(until:Date().addingTimeInterval(0.14))
        precondition(steps == afterRelease)
        hold.update(7,down:true,repeatable:false) { steps += 1 }
        RunLoop.main.run(until:Date().addingTimeInterval(0.32))
        hold.stop()
        precondition(steps == afterRelease + 1)
        print("Key hold, native repeat suppression, release and mute passed.")
    }

    static func main() async throws {
        checkKeyRepeat()
        var gate = MenuDismissalGate()
        precondition(!gate.finished(elapsed:0,clear:true))
        precondition(!gate.finished(elapsed:0.085,clear:true))
        precondition(!gate.finished(elapsed:0.17,clear:false))
        precondition(!gate.finished(elapsed:0.18,clear:true))
        precondition(gate.finished(elapsed:0.26,clear:true))
        precondition(gate.finished(elapsed:0.66,clear:false))
        print("Menu dismissal timing and delayed window cleanup passed.")
        precondition(AudioInputActivity.hasInput(transport:kAudioDeviceTransportTypeBuiltIn,running:true,activeStream:true))
        precondition(!AudioInputActivity.hasInput(transport:kAudioDeviceTransportTypeVirtual,running:true,activeStream:true))
        precondition(!AudioInputActivity.hasInput(transport:kAudioDeviceTransportTypeUSB,running:false,activeStream:true))
        precondition(!AudioInputActivity.hasInput(transport:kAudioDeviceTransportTypeUSB,running:true,activeStream:false))
        precondition(ByteMediaPress.brightness(144,alternate:false) == 2)
        precondition(ByteMediaPress.brightness(145,alternate:false) == 3)
        precondition(ByteMediaPress.brightness(107,alternate:true) == 3)
        precondition(ByteMediaPress.brightness(113,alternate:true) == 2)
        for key:Int64 in [0,107,113,120,122] { precondition(ByteMediaPress.brightness(key,alternate:false) == nil) }
        precondition(NotchSlot.sorted("apps,apps,bad,media") == [.apps,.media,.home,.files,.prompt,.agents,.shortcuts,.chat])
        precondition(NotchSlot.placing(.home,in:[.home,.files],enabled:true,before:nil) == "files,home")
        let logEvents = (0..<45).map { i in
            MatrixAgentEvent(source:"Codex",session:"s",event:"PreToolUse",project:"test",timestamp:Date(timeIntervalSince1970:Double(i)))
        }
        let history = logEvents.reduce([MatrixAgentEvent]()) { MatrixAgentEvent.journal($0,live:[$1]) }
        precondition(history.count == 40 && history.first == logEvents.last)
        precondition(MatrixAgentEvent.journal(history,live:[logEvents[44]]) == history)
        precondition(MatrixAgentEvent.journal(history,live:[]).isEmpty)
        print("Notch ordering, log deduplication, limit and cleanup passed.")
        let visible: [HomeTile] = [.music,.files,.clock]
        precondition(HomeTile.placing(.clock,in:visible,enabled:true,before:.music) == "clock,music,files")
        precondition(HomeTile.placing(.notes,in:visible,enabled:true,before:.clock) == "music,files,notes,clock")
        precondition(HomeTile.placing(.files,in:visible,enabled:false,before:nil) == "music,clock")
        precondition(HomeTile.sorted("files,music,files,unknown").count == HomeTile.allCases.count)
        precondition([1.0,0.75,0.5,0.25,0].map(ByteCountdown.angle) == [360,270,180,90,0])
        print("Home palette ordering, removal, migration and timer direction passed.")
        let placed = Date(timeIntervalSince1970:100)
        for seconds in [600,21600] {
            precondition(!ByteRetention.expired(placed,seconds:seconds,now:placed.addingTimeInterval(Double(seconds-1))))
            precondition(ByteRetention.expired(placed,seconds:seconds,now:placed.addingTimeInterval(Double(seconds))))
            precondition(!ByteRetention.expired(placed,seconds:0,now:placed.addingTimeInterval(Double(seconds))))
        }
        let shortcutID = UUID()
        let row = "Umbenennen (A+B) & #1 (\(shortcutID))"
        let parsed = AppleShortcut.parse([row,"invalid",row].joined(separator:"\n"))
        precondition(parsed.count == 1 && parsed[0].id == shortcutID)
        let url = URLComponents(url:parsed[0].runURL!,resolvingAgainstBaseURL:false)!
        precondition(url.host == "run-shortcut" && url.queryItems?.first?.value == "Umbenennen (A+B) & #1")
        precondition(!NotchSlot.shortcuts.info.enabled && !NotchSlot.chat.info.enabled)
        let command = StatusCommand(path:[1,0,2],title:"Test",enabled:true,checked:false)
        let third = StatusCommand(path:[3],title:"Tief",enabled:true,checked:false,submenu:[command])
        let secondMenu = StatusCommand(path:[1],title:"Mehr",enabled:true,checked:false,submenu:[third])
        let firstMenu = StatusCommand(path:[2],title:"Extras",enabled:true,checked:false,submenu:[secondMenu])
        let tree = try JSONDecoder().decode([StatusCommand].self,from:JSONEncoder().encode([firstMenu]))
        precondition(StatusCommand.level(tree,route:[firstMenu,secondMenu,third]) == [command])
        precondition(StatusCommand.level(tree,route:[firstMenu,third]).isEmpty)
        let duplicate = StatusCommand(path:[0],title:"OK, OK, OK",enabled:true,checked:false)
        precondition(duplicate.displayTitle == "OK" && duplicate.title == "OK, OK, OK")
        precondition(StatusCommand(path:[0],title:"A, B",enabled:true,checked:false).displayTitle == "A, B")
        let first = StatusItem(pid:1,index:0,name:"A",detail:"",commands:[],folder:nil)
        let second = StatusItem(pid:1,index:1,name:"B",detail:"",commands:[],folder:nil)
        let changed = StatusItem(pid:1,index:0,name:"A",detail:"Sync",commands:[],folder:nil)
        var cache = StatusMenuCache()
        cache.record([command],for:first,now:placed)
        precondition(cache.commands(for:first,now:placed) == [command])
        precondition(cache.commands(for:second,now:placed) == nil)
        precondition(cache.commands(for:changed,now:placed) == nil)
        precondition(cache.commands(for:first,now:placed.addingTimeInterval(179)) == [command])
        precondition(cache.commands(for:first,now:placed.addingTimeInterval(180)) == nil)
        cache.prune([second],now:placed)
        precondition(cache.commands(for:first,now:placed) == nil)
        let encoded = try JSONEncoder().encode(command)
        let restoredMenu = try JSONDecoder().decode(StatusCommand.self,from:encoded)
        precondition(restoredMenu == command && restoredMenu != StatusCommand(path:[0,0,2],title:"Test",enabled:true,checked:false))
        print("Paused media, shelf timeouts and menu identity passed.")
        var badges = BadgeChanges()
        precondition(badges.update(["Mail":3]).isEmpty)
        precondition(badges.update(["Mail":4,"Chat":3]) == [ByteAlert(source:"Mail",count:1)])
        precondition(badges.update(["Mail":0,"Chat":3]).isEmpty)
        precondition(DesktopBridge.favoriteState("Zu „Lieblingssongs“ hinzufügen") == "no")
        precondition(DesktopBridge.favoriteState("Remove from Liked Songs") == "yes")
        let time = Date()
        func sample(_ type:String,_ source:String = "Codex") -> MatrixAgentEvent {
            .init(source:source,session:"test",event:type,project:"",timestamp:time)
        }
        let live = MatrixAgentEvent.live([sample("SessionStart"),sample("Stop"),sample("UserPromptSubmit"),
            sample("PermissionRequest","Claude Code")],desktop:[sample("PreToolUse"),sample("PreToolUse","Other")],now:time)
        precondition(live.count == 3 && live.first?.needsApproval == true)
        precondition(MatrixAgentEvent.live([sample("Stop"),sample("Interrupt")],desktop:[],now:time).isEmpty)
        precondition(MatrixAgentEvent.live([sample("PreToolUse")],desktop:[],now:time.addingTimeInterval(3601)).isEmpty)
        precondition(DesktopBridge.favoriteState("Edit playlists").isEmpty)
        precondition(DesktopBridge.favoriteState("Zu Playlist hinzufügen").isEmpty)
        precondition(DesktopBridge.playlistButton("Zur Playlist hinzufügen"))
        precondition(!DesktopBridge.confirmed("playlist",after:"playlist"))
        precondition(DesktopBridge.confirmed("pressed",after:"playlist"))
        precondition(!DesktopBridge.confirmed("pressed",after:"no"))
        precondition(DesktopBridge.isStop("antwort anhalten",identifier:""))
        precondition(!DesktopBridge.isStop("senden",identifier:""))
        var phrase = ScriptFollower("Auf einmal kam die Sonne heraus")
        precondition(phrase.follow("die") == 0)
        precondition(phrase.follow("die Sonne") == 5.0/6)
        var repeatText = ScriptFollower("Hallo Welt Hallo Welt")
        precondition(repeatText.follow("Hallo Welt") == 0.5)
        precondition(repeatText.follow("Hallo Welt") == 0.5)
        precondition(repeatText.follow("Hallo Welt Hallo Welt") == 1)
        print("Badge changes, Spotify, Claude and speech alignment passed.")
        for rate in [44100.0, 48000.0] {
            for (frequency, expected) in [(0.0, -1), (88.0, 1), (1000.0, 3), (7000.0, 5), (0.0, -1)] {
                let analyzer = BandMeter(rate: rate)
                var levels: [CGFloat]?
                for i in 0..<2048 {
                    levels = analyzer.append(Float(0.35 * sin(2 * Double.pi * frequency * Double(i) / rate)))
                }
                let bins = levels!
                precondition(bins.count == 7)
                if expected < 0 { precondition(bins.allSatisfy { $0 == 0 }) }
                else { precondition(bins.firstIndex(of: bins.max()!) == expected) }
            }
        }
        for rate in [44100.0,48000.0] {
            let analyzer = BandMeter(rate:rate)
            var mix = [CGFloat]()
            for i in 0..<2048 {
                let t = 2 * Double.pi * Double(i) / rate
                let sample = 0.12 * sin(110*t) + 0.06 * sin(11000*t)
                if let frame = analyzer.append(Float(sample)) { mix = frame }
            }
            precondition(abs(mix[1]-mix[6]) < 0.06 && mix[3] < 0.1)
            print("Bass / treble mix at",rate,mix[1],mix[6])
        }
        print("Spectrum: silence, 88 Hz, 1 kHz and 7 kHz passed at both sample rates.")
        let transient = BandMeter(rate: 48000)
        var frames = [[CGFloat]]()
        for i in 0..<5120 {
            if let frame = transient.append(i == 2047 ? 1 : 0) { frames.append(frame) }
        }
        precondition(frames.count == 7)
        precondition(frames[1].max()! > 0 && frames[4].max()! == 0)
        var envelope = SpectrumEnvelope()
        let peak = [CGFloat](repeating: 1, count: BandMeter.count)
        let silent = peak.map { _ in CGFloat.zero }
        envelope.update(peak, elapsed: 0.022)
        let attack = envelope.levels[0]
        precondition(attack > 0.8 && attack < 1)
        envelope.update(silent, elapsed: 0.022)
        precondition(envelope.levels[0] < attack && envelope.levels[0] > 0.7)
        for _ in 0..<50 { envelope.update(silent, elapsed: 0.022) }
        precondition(envelope.levels == silent)
        precondition(SpectrumEnvelope.delay(latency: 0.01, age: 0.02) == 0)
        precondition(abs(SpectrumEnvelope.delay(latency: 0.15, age: 0.025) - 0.097) < 0.001)
        print("Attack, release, decay to zero and output timing passed.")
        let reference = Date(timeIntervalSince1970: 10000)
        let meeting = reference.addingTimeInterval(300)
        var notices = ByteNotice(seen: [:])
        precondition(!notices.claim(id:"a",start:meeting,now:reference,minutes:0))
        precondition(!notices.claim(id:"a",start:meeting,now:reference,minutes:1))
        precondition(notices.claim(id:"a",start:meeting,now:reference,minutes:5))
        var restored = ByteNotice(seen: notices.seen)
        precondition(!restored.claim(id:"a",start:meeting,now:reference,minutes:5))
        precondition(restored.claim(id:"a",start:meeting.addingTimeInterval(60),now:reference,minutes:10))
        precondition(!restored.claim(id:"b",start:meeting,now:meeting,minutes:10))
        print("Calendar lead time, rescheduling, expired events and duplicate suppression passed.")
        var script = ScriptFollower("Heute testen wir, ob die Stimme wirklich folgt.")
        precondition(script.follow("Heute testen wir") == 3.0/8)
        precondition(script.follow("Heute testen wir") == 3.0/8)
        precondition(script.follow("Heute testen wir ob DIE Stimme") == 6.0/8)
        script.resume(at: 0.75)
        precondition(script.follow("wirklich folgt") == 1)
        script.resume(at: 0)
        precondition(script.follow("Stille") == 0)
        let files = FileManager.default
        let root = files.temporaryDirectory.appendingPathComponent(UUID().uuidString)
        let logs = root.appendingPathComponent("sessions")
        let hooks = root.appendingPathComponent("events")
        defer { try? files.removeItem(at: root) }
        for directory in [logs, hooks] {
            try files.createDirectory(at: directory, withIntermediateDirectories: true)
        }

        let now = Date()
        let iso = ISO8601DateFormatter()
        let reader = AgentEventReader(hooksDirectory: hooks, rolloutsDirectory: logs)
        let log = logs.appendingPathComponent("test.jsonl")
        func record(_ type: String, after seconds: Double) -> String {
            let time = iso.string(from: now.addingTimeInterval(seconds))
            return #"{"timestamp":"\#(time)","type":"event_msg","payload":{"type":"\#(type)"}}"# + "\n"
        }
        func hook(_ source: String, _ event: String, after seconds: Double) throws {
            let data = try JSONSerialization.data(withJSONObject: [
                "source": source, "event": event, "session": "a", "project": "test",
                "timestamp": now.timeIntervalSince1970 + seconds
            ])
            try data.write(to: hooks.appendingPathComponent("\(source).json"), options: .atomic)
        }

        let meta = #"{"timestamp":"\#(iso.string(from: now))","type":"session_meta","payload":{"id":"a","cwd":"/tmp/test"}}"#
        let initial = meta + "\n" + record("task_started", after: 0)
        try Data(initial.utf8).write(to: log)
        let start = await reader.read(at: now)
        precondition(start.count == 1 && start.first?.working == true && start.first?.project == "test")
        try hook("Codex", "PermissionRequest", after: 1)
        try hook("Claude Code", "UserPromptSubmit", after: 2)
        let waiting = await reader.read(at: now.addingTimeInterval(2))
        precondition(waiting.count == 2 && waiting.first?.needsApproval == true)

        let complete = initial + record("task_complete", after: 4)
        try Data(complete.dropLast().utf8).write(to: log)
        let partial = await reader.read(at: now.addingTimeInterval(4))
        precondition(partial.first?.needsApproval == true)
        try Data(complete.utf8).write(to: log)
        let finished = await reader.read(at: now.addingTimeInterval(5))
        precondition(finished.first?.status == "Fertig")
        let afterBanner = await reader.read(at: now.addingTimeInterval(20))
        precondition(afterBanner.first?.source == "Claude Code")
        let idle = await reader.read(at: now.addingTimeInterval(3700))
        precondition(idle.allSatisfy { !$0.working && !$0.needsApproval })
        let old = await reader.read(at: now.addingTimeInterval(86500))
        precondition(old.isEmpty)

        func snapshot(_ json: String) throws -> PlaybackState {
            try JSONDecoder().decode(NowPlayingUpdate.self, from: Data(json.utf8)).snapshot(now: now)
        }
        let video = try snapshot(#"{"payload":{"bundleIdentifier":"com.google.Chrome","mediaType":2,"title":"Test - YouTube"}}"#)
        let song = try snapshot(#"{"payload":{"bundleIdentifier":"com.google.Chrome","contentItemIdentifier":"https://music.youtube.com/watch?v=test"}}"#)
        let amazon = try snapshot(#"{"payload":{"bundleIdentifier":"com.amazon.music","contentItemIdentifier":123}}"#)
        let clip = try snapshot(#"{"payload":{"bundleIdentifier":"com.apple.Safari","mediaType":"Video","album":"Channel"}}"#)
        precondition(video.video && clip.video && !song.video && !amazon.video)
        print("Nested menus, browser video and music services passed.")
        let music = try snapshot("""
        {"payload":{"title":"Äther","artist":"Nova","duration":320,"playing":true,"playbackRate":1.5,
          "elapsedTime":50,"timestamp":"2024-01-01T00:00:00.500Z","artworkData":"AQI=",
          "bundleIdentifier":"helper","parentApplicationBundleIdentifier":"player"}}
        """)
        precondition(music.title == "Äther" && music.artist == "Nova" && music.bundleIdentifier == "player")
        precondition(music.isPlaying && music.playbackRate == 1.5 && music.currentTime == 50)
        precondition(music.lastUpdated.timeIntervalSince1970 == 1704067200.5 && music.artwork == Data([1, 2]))
        let paused = try snapshot(#"{"payload":{"duration":90,"elapsedTime":91,"playing":false}}"#)
        precondition(!paused.isPlaying && paused.currentTime == 90 && paused.artwork == nil)
        let stopped = try snapshot(#"{"payload":null}"#)
        precondition(stopped.title.isEmpty && !stopped.isPlaying && stopped.bundleIdentifier.isEmpty)
        print("Agent lifecycle, precedence, partial records, expiration and playback snapshots passed.")
    }
}
