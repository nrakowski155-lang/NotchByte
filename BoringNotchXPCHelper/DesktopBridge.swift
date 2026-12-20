import AppKit
import ApplicationServices

// Inspect controls only. Never read conversation text fields or store window contents.
struct DriveAccount: Codable, Equatable, Identifiable {
    let pid: Int32
    let index: Int
    let name: String
    let detail: String
    var id: String { "\(pid)-\(index)" }
}

enum DesktopBridge {
    private static func attribute(_ element: AXUIElement, _ name: String) -> CFTypeRef? {
        var result: CFTypeRef?
        guard AXUIElementCopyAttributeValue(element, name as CFString, &result) == .success else { return nil }
        return result
    }

    private static func label(_ item: AXUIElement) -> String {
        for key in ["AXDescription","AXTitle","AXHelp"] {
            if let value = attribute(item,key) as? String, !value.isEmpty { return value }
        }
        return ""
    }

    private static func children(_ item: AXUIElement) -> [AXUIElement] {
        attribute(item, "AXChildren") as? [AXUIElement] ?? []
    }

    static func favoriteState(_ label:String) -> String {
        let name = label.lowercased().filter { !"“”„\"«»".contains($0) }
        switch name {
        case "zu lieblingssongs hinzufügen", "save to liked songs", "add to liked songs": return "no"
        case "remove from liked songs", "aus lieblingssongs entfernen", "in lieblingssongs gespeichert", "saved to liked songs", "added to liked songs": return "yes"
        default: return ""
        }
    }

    static func playlistButton(_ name:String) -> Bool {
        ["zur playlist hinzufügen","zu playlist hinzufügen","add to playlist","playlists bearbeiten","edit playlists"].contains(name.lowercased())
    }

    static func confirmed(_ result:String, after:String) -> Bool {
        after == "yes" || (result == "pressed" && after == "playlist")
    }

    static func isStop(_ name:String, identifier:String) -> Bool {
        ["stop response","stop generating","stop streaming","antwort stoppen","antwort abbrechen","generierung stoppen","stop generating response","antwortgenerierung stoppen","stop generation","antwort anhalten","generierung abbrechen"].contains(name)
            || ["stop-response","stop-generating","stop-streaming","stop-response-button"].contains(identifier)
    }

    private static func badges(_ app:AXUIElement) -> String {
        var counts = [String:Int]()
        for list in children(app) {
            for item in children(list) where attribute(item,"AXSubrole") as? String == "AXApplicationDockItem" {
                guard let name = attribute(item,"AXTitle") as? String else { continue }
                let badge = attribute(item,"AXStatusLabel") as? String ?? ""
                counts[name] = Int(badge) ?? 0
            }
        }
        guard !counts.isEmpty, let data = try? JSONEncoder().encode(counts) else { return "" }
        return String(decoding:data,as:UTF8.self)
    }

    // Spotify exposes the checked Liked Songs row only while its picker is open.
    private static func likedSelection(in windows:[AXUIElement]) -> String {
        var queue = windows
        var index = 0
        let deadline = Date().addingTimeInterval(0.7)
        while index < min(queue.count,450), Date() < deadline {
            let item = queue[index]
            index += 1
            let role = attribute(item,"AXRole") as? String ?? ""
            if ["AXTable","AXOutline","AXTextField","AXTextArea","AXStaticText","AXLink","AXButton"].contains(role) { continue }
            if ["lieblingssongs","liked songs"].contains(label(item).lowercased()),
               let value = attribute(item,"AXValue") as? NSNumber {
                return value.boolValue ? "yes" : "no"
            }
            queue.append(contentsOf:children(item).prefix(80))
        }
        return ""
    }

    // Only the OneDrive status dialog may be repositioned, never unrelated windows.
    private static func positionDriveMenu(_ app:AXUIElement, at point:CGPoint) -> Bool {
        guard point.x.isFinite, point.y.isFinite, let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return false }
        for window in windows {
            var queue = children(window)
            var found = false
            var i = 0
            while i < min(32,queue.count) {
                let item = queue[i]
                if attribute(item,"AXIdentifier") as? String == "homeSyncStatusButton" { found = true; break }
                if attribute(item,"AXRole") as? String == "AXGroup" { queue.append(contentsOf:children(item).prefix(16)) }
                i += 1
            }
            guard found, let sizeValue = attribute(window,"AXSize"), CFGetTypeID(sizeValue) == AXValueGetTypeID() else { continue }
            var size = CGSize.zero
            guard AXValueGetValue(sizeValue as! AXValue,.cgSize,&size),size.width > 0 else { continue }
            var origin = CGPoint(x:(point.x-size.width/2).rounded(), y:point.y.rounded())
            guard let value = AXValueCreate(.cgPoint,&origin) else { continue }
            return AXUIElementSetAttributeValue(window,kAXPositionAttribute as CFString,value) == .success
        }
        return false
    }

    static func query(_ pid: Int32, action: String, title: String, artist: String) -> String {
        guard AXIsProcessTrusted(), pid > 0,
              let id = NSRunningApplication(processIdentifier:pid)?.bundleIdentifier,
              (!id.hasPrefix("com.apple.") || (id == "com.apple.dock" && action == "badges")) else { return "" }
        let app = AXUIElementCreateApplication(pid)
        AXUIElementSetMessagingTimeout(app, 0.18)
        if action == "badges", id == "com.apple.dock" { return badges(app) }
        if ["com.microsoft.onedrive","com.microsoft.onedrive-mac"].contains(id.lowercased()),
           action == "accounts" || action == "driveMenu" {
            let request = artist.split(separator:";")
            guard let bar = attribute(app,"AXExtrasMenuBar"), CFGetTypeID(bar) == AXUIElementGetTypeID() else { return "" }
            let items = children(bar as! AXUIElement)
            var accounts = [DriveAccount]()
            for (index,item) in items.enumerated() {
                var lines = [String]()
                for key in ["AXDescription","AXTitle","AXHelp","AXValue"] {
                    guard let text = attribute(item,key) as? String else { continue }
                    for line in text.components(separatedBy:.newlines) {
                        let value = line.trimmingCharacters(in:.whitespaces)
                        if !value.isEmpty && !lines.contains(value) { lines.append(value) }
                    }
                }
                guard let name = lines.first(where: { $0.localizedCaseInsensitiveContains("OneDrive") }) else { continue }
                if action == "driveMenu", request.first == Substring(String(index)), name == title {
                    guard AXUIElementPerformAction(item,kAXPressAction as CFString) == .success else { return "" }
                    if request.count == 3, let x = Double(request[1]), let y = Double(request[2]) {
                        for _ in 0..<4 {
                            Thread.sleep(forTimeInterval:0.065)
                            if positionDriveMenu(app,at:CGPoint(x:x,y:y)) { return "anchored" }
                        }
                    }
                    return "ok"
                }
                accounts.append(.init(pid:pid,index:index,name:name,detail:lines.filter { $0 != name }.joined(separator:" · ")))
            }
            guard action == "accounts", let data = try? JSONEncoder().encode(accounts) else { return "" }
            return String(decoding:data,as:UTF8.self)
        }
        if action == "status" || action == "open" {
            guard let bar = attribute(app,"AXExtrasMenuBar"), CFGetTypeID(bar) == AXUIElementGetTypeID() else { return "" }
            let items = children(bar as! AXUIElement)
            let name = NSRunningApplication(processIdentifier:pid)?.localizedName ?? ""
            guard let first = items.count == 1 ? items.first : items.first(where:{ !name.isEmpty && label($0).localizedCaseInsensitiveContains(name) }) else { return "" }
            if action == "open" { return AXUIElementPerformAction(first, kAXPressAction as CFString) == .success ? "ok" : "" }
            var fields = [String]()
            for key in ["AXDescription","AXTitle","AXHelp","AXValue"] {
                if let field = attribute(first,key) as? String, !field.isEmpty, !fields.contains(field) { fields.append(field) }
            }
            return fields.joined(separator:" · ")
        }
        let spotify = id == "com.spotify.client" && ["saved","save"].contains(action) && !title.isEmpty
        guard spotify || (id == "com.anthropic.claudefordesktop" && action == "working") else { return "" }
        AXUIElementSetAttributeValue(app,"AXManualAccessibility" as CFString,kCFBooleanTrue)
        guard let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return "" }
        let limit = Date().addingTimeInterval(1.4)
        var queue = windows.map { ($0, false) }
        var idle = false
        var index = 0
        while index < min(900, queue.count), Date() < limit {
            let (node, matched) = queue[index]
            index += 1
            let role = attribute(node,"AXRole") as? String ?? ""
            if ["AXStaticText","AXTextArea","AXTextField","AXLink","AXImage","AXTable","AXRow","AXOutline"].contains(role) { continue }
            let name = spotify || role == "AXButton" ? label(node).lowercased() : ""
            let current = spotify && (name.hasPrefix("aktueller titel:") || name.hasPrefix("now playing:"))
                && name.contains(title.lowercased()) && (artist.isEmpty || name.contains(artist.lowercased()))
            if role == "AXButton" {
                if !spotify {
                    let identifier = attribute(node,"AXIdentifier") as? String ?? ""
                    if isStop(name,identifier:identifier) { return "working" }
                    if ["send message","send","nachricht senden","senden"].contains(name) { idle = true }
                } else if matched {
                    let state = favoriteState(name)
                    if state == "no" && action == "save" {
                        return AXUIElementPerformAction(node,kAXPressAction as CFString) == .success ? "pressed" : ""
                    }
                    if playlistButton(name) {
                        if action == "save" {
                            guard AXUIElementPerformAction(node,kAXPressAction as CFString) == .success else { return "" }
                            Thread.sleep(forTimeInterval:0.25)
                            return likedSelection(in:windows) == "yes" ? "yes" : "managing"
                        }
                        return "playlist"
                    }
                    if !state.isEmpty { return state }
                }
                continue
            }
            if current { queue = [(node,true)]; index = 1 }
            queue.append(contentsOf: children(node).prefix(120).map { ($0,matched || current) })
        }
        return idle && index == queue.count ? "idle" : ""
    }
}

// Both event taps live on the main run loop. Ignore native repeats while our
// shorter cadence is active. Key-up, tap loss and a hard limit end a hold.
final class ByteKeyHold {
    private var code: Int?
    private var timer: Timer?
    func stop() {
        timer?.invalidate()
        timer = nil
        code = nil
    }
    func update(_ key:Int, down:Bool, repeatable:Bool, action:@escaping () -> Void) {
        guard down else {
            if key == code { stop() }
            return
        }
        guard key != code else { return }
        stop()
        code = key
        action()
        let deadline = ProcessInfo.processInfo.systemUptime + 3.8
        let tick = Timer(timeInterval:0.052,repeats:true) { [weak self] timer in
            guard let self, self.code == key else { timer.invalidate(); return }
            if ProcessInfo.processInfo.systemUptime >= deadline { self.stop(); return }
            if repeatable { action() }
        }
        tick.fireDate = Date().addingTimeInterval(0.23)
        timer = tick
        RunLoop.main.add(tick,forMode:.common)
    }
}
