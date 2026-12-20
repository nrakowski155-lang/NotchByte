import AppKit
import ApplicationServices

// Inspect controls only. Never read conversation text fields or store window contents.
struct StatusCommand: Codable, Equatable, Identifiable {
    let path: [Int]
    let title: String
    let enabled: Bool
    let checked: Bool
    var id: [Int] { path }
}

struct StatusItem: Codable, Equatable, Identifiable {
    let pid: Int32
    let index: Int
    let name: String
    let detail: String
    let commands: [StatusCommand]
    let folder: String?
    var id: String { "\(pid)-\(index)" }
}

struct PopupRequest: Codable {
    let index: Int
    let route: [StatusCommand]
}

struct BannerSource: Codable, Hashable {
    var aligned = false
    let key: UInt
    let source: String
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

    private static func encoded<T:Encodable>(_ value:T) -> String {
        guard let data = try? JSONEncoder().encode(value) else { return "" }
        return String(decoding:data,as:UTF8.self)
    }

    static func bannerPosition(window: CGRect, banner: CGRect, anchor: CGPoint) -> CGPoint? {
        guard banner.width >= 160, banner.width <= 540, banner.height >= 30, banner.height <= 300,
              window.insetBy(dx:-1, dy:-1).contains(banner), anchor.x.isFinite, anchor.y.isFinite else { return nil }
        return CGPoint(x:(window.minX + anchor.x - banner.midX).rounded(),
                       y:(window.minY + anchor.y - banner.minY).rounded())
    }

    private static func frame(_ item: AXUIElement) -> CGRect? {
        guard let pos = attribute(item,"AXPosition"), let size = attribute(item,"AXSize"),
              CFGetTypeID(pos) == AXValueGetTypeID(), CFGetTypeID(size) == AXValueGetTypeID() else { return nil }
        var rect = CGRect.zero
        guard AXValueGetValue(pos as! AXValue,.cgPoint,&rect.origin),
              AXValueGetValue(size as! AXValue,.cgSize,&rect.size) else { return nil }
        return rect
    }

    private static func move(_ window: AXUIElement, to point: CGPoint) -> Bool {
        var target = point
        guard let value = AXValueCreate(.cgPoint,&target) else { return false }
        return AXUIElementSetAttributeValue(window,"AXPosition" as CFString,value) == .success
    }

    private static let bannerLock = NSLock()
    private static var placements = [UInt:(original:CGPoint, target:CGPoint, anchor:CGPoint, lastSeen:Date)]()

    private static func banners(_ app:AXUIElement, anchor:CGPoint?) -> String {
        bannerLock.lock()
        defer { bannerLock.unlock() }
        guard let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return "" }
        var result = [BannerSource]()
        let active = Set(windows.map { CFHash($0) })
        placements = placements.filter { active.contains($0.key) }
        lazy var knownNames = Set(NSWorkspace.shared.runningApplications.compactMap(\.localizedName))
        var next = anchor
        for window in windows.prefix(10) {
            let key = CFHash(window)
            var queue = [window]
            var index = 0
            var groups = [AXUIElement]()
            var panel = false
            while index < min(56,queue.count) {
                let item = queue[index]
                index += 1
                let sub = attribute(item,"AXSubrole") as? String ?? ""
                if ["AXNotificationCenterBanner","AXNotificationCenterAlert"].contains(sub) {
                    groups.append(item)
                    continue
                }
                if sub.contains("Widget") || sub.contains("Sidebar") || sub == "AXNotificationCenterList" { panel = true; break }
                let role = attribute(item,"AXRole") as? String
                if role == "AXGroup" || role == "AXScrollArea" || role == "AXWindow" || index == 1 {
                    queue.append(contentsOf:children(item).prefix(16))
                }
            }
            guard !panel, !groups.isEmpty else {
                if let old = placements[key], panel || Date().timeIntervalSince(old.lastSeen) > 0.6 {
                    if frame(window)?.origin == old.target { _ = move(window,to:old.original) }
                    placements[key] = nil
                }
                continue
            }
            var frames = [CGRect]()
            for group in groups {
                if let rect = frame(group) { frames.append(rect) }
                let identifier = attribute(group,"AXIdentifier") as? String ?? ""
                let id = UUID(uuidString:identifier) == nil ? CFHash(group) : CFHash(identifier as CFString)
                var source: String?
                var nodes = children(group)
                var i = 0
                while i < min(24,nodes.count) {
                    let child = nodes[i]
                    i += 1
                    let role = attribute(child,"AXRole") as? String
                    if role == "AXImage" {
                        let name = label(child)
                        if knownNames.contains(name) { source = name; break }
                    } else if role == "AXGroup" { nodes.append(contentsOf:children(child).prefix(12)) }
                }
                result.append(.init(key:id,source:source ?? "Mitteilungen"))
            }
            guard let target = next, let top = frames.min(by: { $0.minY < $1.minY }),
                  let rect = frame(window), let point = bannerPosition(window:rect,banner:top,anchor:target) else { continue }
            if abs(top.midX-target.x) <= 2 && abs(top.minY-target.y) <= 2 {
                result[result.count-groups.count].aligned = true
            }
            let old = placements[key]
            // Some macOS versions report the old child frame during a window animation.
            let positioned = old?.target == rect.origin
            let destination = positioned && old?.anchor == target ? rect.origin : point
            if rect.origin == destination || move(window,to:destination) {
                let original = positioned ? (old?.original ?? rect.origin) : rect.origin
                placements[key] = (original,destination,target,Date())
                next?.y += (frames.map(\.maxY).max() ?? top.maxY) - top.minY + 6
            }
        }
        return encoded(result)
    }

    private static func driveFolder(_ name:String) -> String? {
        let root = FileManager.default.homeDirectoryForCurrentUser.appendingPathComponent("Library/CloudStorage")
        func normalized(_ s:String) -> String { s.lowercased().filter { $0.isLetter || $0.isNumber } }
        let matches = ((try? FileManager.default.contentsOfDirectory(at:root,includingPropertiesForKeys:nil)) ?? []).filter {
            $0.lastPathComponent.hasPrefix("OneDrive") && normalized($0.lastPathComponent) == normalized(name)
        }
        return matches.count == 1 ? matches.first?.path : nil
    }

    // Background scans are read-only. Only a user opening a specific extra can
    // request its transient controls. Never enumerate document windows.
    private static let popupLock = NSLock()
    private static func popup(app:AXUIElement, extra:AXUIElement, drive:Bool, request:PopupRequest) -> String {
        guard popupLock.try() else { return "busy" }
        defer { popupLock.unlock() }
        func windows() -> [AXUIElement] { attribute(app,"AXWindows") as? [AXUIElement] ?? [] }
        let existing = windows()
        func perform(_ element:AXUIElement,_ action:String) -> Bool {
            AXUIElementPerformAction(element,action as CFString) == .success
        }
        func role(_ e:AXUIElement) -> String { attribute(e,"AXRole") as? String ?? "" }
        func controls(_ root:AXUIElement) -> [(StatusCommand,AXUIElement)] {
            var list = [(StatusCommand,AXUIElement)]()
            var budget = 100
            func walk(_ node:AXUIElement,_ path:[Int],_ parents:[String]) {
                guard path.count < 10 else { return }
                for (i,c) in children(node).prefix(70).enumerated() {
                    guard budget > 0 else { return }
                    budget -= 1
                    let r = role(c), key = path + [i]
                    if ["AXGroup","AXScrollArea","AXList","AXRow","AXToolbar","AXMenu","AXTable"].contains(r) {
                        walk(c,key,parents)
                    } else if ["AXButton","AXMenuButton","AXMenuItem","AXPopUpButton","AXCheckBox","AXLink","AXSwitch"].contains(r) {
                        let name = label(c).trimmingCharacters(in:.whitespacesAndNewlines)
                        guard !name.isEmpty else { continue }
                        if r == "AXMenuItem", children(c).contains(where:{role($0) == "AXMenu"}) {
                            walk(c,key,parents + [name])
                            continue
                        }
                        let mark = attribute(c,"AXMenuItemMarkChar") as? String ?? ""
                        let checked = !mark.isEmpty || (["AXCheckBox","AXSwitch"].contains(r) && attribute(c,"AXValue") as? Bool == true)
                        list.append((.init(path:key,title:(parents+[name]).joined(separator:" › "),
                            enabled:attribute(c,"AXEnabled") as? Bool != false,checked:checked),c))
                    }
                }
            }
            walk(root,[],[])
            return list
        }
        var actions:CFArray?
        AXUIElementCopyActionNames(extra,&actions)
        let show = (actions as? [String] ?? []).contains("AXShowMenu") ? "AXShowMenu" : "AXPress"
        guard role(extra) == "AXMenuBarItem" else { return "unavailable" }
        // A menu tracking loop can keep the AX call pending until dismissal.
        let error = AXUIElementPerformAction(extra,show as CFString)
        guard error == .success || error == .cannotComplete else { return "unavailable" }
        var panel:AXUIElement?
        var menu:AXUIElement?
        var completed = false
        defer {
            if let menu { _ = perform(menu,"AXCancel") }
            if !completed, let panel, windows().contains(panel) {
                if drive { _ = perform(extra,"AXPress") }
                else if !perform(panel,"AXCancel"), windows().contains(panel) { _ = perform(extra,"AXPress") }
            }
        }
        func findMenu(_ e:AXUIElement,_ depth:Int = 0) -> AXUIElement? {
            guard depth < 5 else { return nil }
            for child in children(e).prefix(24) {
                if role(child) == "AXMenu" { return child }
                if role(child) == "AXGroup", let m = findMenu(child,depth+1) { return m }
            }
            return nil
        }
        var entries = [(StatusCommand,AXUIElement)]()
        for _ in 0..<18 {
            Thread.sleep(forTimeInterval:0.035)
            menu = findMenu(extra)
            if menu == nil {
                panel = windows().first { w in
                    guard !existing.contains(w), let f = frame(w), f.width <= 640, f.height <= 950 else { return false }
                    let sub = attribute(w,"AXSubrole") as? String ?? ""
                    return ["AXPopover","AXFloatingWindow"].contains(sub) || (drive && sub == "AXSystemDialog") ||
                        (sub == "AXSystemDialog" && !children(w).contains(where:{role($0) == "AXSheet"}) && f.width <= 450 && (frame(extra).map { abs(f.minY-$0.maxY) < 60 } ?? false))
                }
            }
            if let root = menu ?? panel {
                entries = controls(root)
                if !entries.isEmpty { break }
            }
        }
        guard !entries.isEmpty else { return "unavailable" }
        for (i,target) in request.route.enumerated() {
            guard target.enabled, let button = entries.first(where:{ $0.0 == target })?.1 else { return "stale" }
            let pressed = AXUIElementPerformAction(button,kAXPressAction as CFString)
            guard pressed == .success || pressed == .cannotComplete else { return "failed" }
            if menu != nil { menu = nil; return "ok" }
            guard let panel else { return "failed" }
            for _ in 0..<10 {
                Thread.sleep(forTimeInterval:0.03)
                if !windows().contains(panel) { break }
                if let m = findMenu(panel) ?? findMenu(button) { menu = m; break }
            }
            guard let menu else {
                completed = true
                return i == request.route.count-1 && pressed == .success ? "ok" : "failed"
            }
            entries = controls(menu)
        }
        return encoded(entries.map { $0.0 })
    }

    // Traverse only existing accessibility menu children. Never press a status
    // item to discover its menu, which would display a second native window.
    private static func menu(_ item:AXUIElement, index:Int, drive:Bool, owner:String,
                             target:StatusCommand? = nil, expected:String = "") -> (StatusItem,AXUIElement?) {
        var lines = [String]()
        for key in ["AXDescription","AXTitle","AXHelp","AXValue"] {
            guard let text = attribute(item,key) as? String else { continue }
            for line in text.components(separatedBy:.newlines) {
                let value = line.trimmingCharacters(in:.whitespaces)
                if !value.isEmpty && !lines.contains(value) { lines.append(value) }
            }
        }
        var pid:pid_t = 0
        AXUIElementGetPid(item,&pid)
        let name = lines.first ?? owner
        var commands = [StatusCommand]()
        var match: AXUIElement?
        var visited = 0
        let deadline = Date().addingTimeInterval(0.65)
        func walk(_ node:AXUIElement, path:[Int], parents:[String]) {
            guard path.count < 12 else { return }
            for (i,child) in children(node).prefix(100).enumerated() {
                guard visited < 180, Date() < deadline else { return }
                visited += 1
                let role = attribute(child,"AXRole") as? String
                let next = path + [i]
                if role == "AXMenu" { walk(child,path:next,parents:parents); continue }
                guard role == "AXMenuItem", let title = attribute(child,"AXTitle") as? String, !title.isEmpty else { continue }
                if !children(child).isEmpty { walk(child,path:next,parents:parents + [title]); continue }
                let entry = StatusCommand(path:next,title:(parents + [title]).joined(separator:" › "),
                    enabled:attribute(child,"AXEnabled") as? Bool == true,
                    checked:!(attribute(child,"AXMenuItemMarkChar") as? String ?? "").isEmpty)
                commands.append(entry)
                if entry.enabled && entry == target && name == expected { match = child }
            }
        }
        walk(item,path:[index],parents:[])
        let snapshot = StatusItem(pid:pid,index:index,name:name,detail:lines.dropFirst().joined(separator:" · "),
                                  commands:commands,folder:drive ? driveFolder(name) : nil)
        return (snapshot,match)
    }

    static func query(_ pid: Int32, action: String, title: String, artist: String) -> String {
        guard AXIsProcessTrusted(), pid > 0,
              let process = NSRunningApplication(processIdentifier:pid), let id = process.bundleIdentifier else { return "" }
        let app = AXUIElementCreateApplication(pid)
        AXUIElementSetMessagingTimeout(app, 0.18)
        if action == "badges", id == "com.apple.dock" { return badges(app) }
        if action == "banners", id == "com.apple.notificationcenterui" {
            let target = Double(title).flatMap { x in Double(artist).map { CGPoint(x:x,y:$0) } }
            return banners(app,anchor:target)
        }
        guard !id.hasPrefix("com.apple."), !id.hasPrefix("app.notchbyte.") else { return "" }
        if ["menus","performMenu","popup"].contains(action) {
            guard let bar = attribute(app,"AXExtrasMenuBar"), CFGetTypeID(bar) == AXUIElementGetTypeID() else { return "[]" }
            let items = children(bar as! AXUIElement)
            let drive = ["com.microsoft.onedrive","com.microsoft.onedrive-mac"].contains(id.lowercased())
            let owner = process.localizedName ?? id
            if action == "popup" {
                guard let request = try? JSONDecoder().decode(PopupRequest.self,from:Data(artist.utf8)),
                      request.route.count <= 2, items.indices.contains(request.index) else { return "stale" }
                let extra = items[request.index]
                let current = menu(extra,index:request.index,drive:drive,owner:owner).0
                guard current.name == title, current.commands.isEmpty else { return "stale" }
                return popup(app:app,extra:extra,drive:drive,request:request)
            }
            if action == "performMenu" {
                guard let target = try? JSONDecoder().decode(StatusCommand.self,from:Data(artist.utf8)),
                      let index = target.path.first, items.indices.contains(index),
                      let match = menu(items[index],index:index,drive:drive,owner:owner,target:target,expected:title).1 else { return "stale" }
                return AXUIElementPerformAction(match,kAXPressAction as CFString) == .success ? "ok" : "failed"
            }
            return encoded(items.enumerated().map { menu($0.element,index:$0.offset,drive:drive,owner:owner).0 })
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
