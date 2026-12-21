import AppKit
import ApplicationServices

// Inspect controls only. Never read conversation text fields or store window contents.
struct StatusCommand: Codable, Equatable, Identifiable {
    let path: [Int]
    let title: String
    let enabled: Bool
    let checked: Bool
    var id: [Int] { path }

    // Some AX descriptions repeat the same status for each nested label.
    // Keep the original value untouched for command identity verification.
    var displayTitle:String {
        let parts = title.components(separatedBy:", ")
        guard let first = parts.first, !first.isEmpty, parts.count > 1,
              parts.allSatisfy({ $0 == first }) else { return title }
        return first
    }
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
    var preview = ""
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
        ["stop generation","stop generating response","stop agent","stop agent run","stop response","stop generating","stop streaming","antwort stoppen","antwort abbrechen","generierung stoppen","antwortgenerierung stoppen","antwort anhalten","generierung abbrechen"].contains(name)
            || ["stop-agent","stop-agent-button","stop-response","stop-generating","stop-streaming","stop-response-button"].contains(identifier)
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

    private static func frame(_ item: AXUIElement) -> CGRect? {
        guard let pos = attribute(item,"AXPosition"), let size = attribute(item,"AXSize"),
              CFGetTypeID(pos) == AXValueGetTypeID(), CFGetTypeID(size) == AXValueGetTypeID() else { return nil }
        var rect = CGRect.zero
        guard AXValueGetValue(pos as! AXValue,.cgPoint,&rect.origin),
              AXValueGetValue(size as! AXValue,.cgSize,&rect.size) else { return nil }
        return rect
    }

    private static func banners(_ app:AXUIElement, preview:Bool) -> String {
        guard let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return "" }
        var result = [BannerSource]()
        lazy var knownNames = Set(NSWorkspace.shared.runningApplications.compactMap(\.localizedName))
        for window in windows.prefix(10) {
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
            guard !panel else { continue }
            for group in groups {
                let identifier = attribute(group,"AXIdentifier") as? String ?? ""
                let id = UUID(uuidString:identifier) == nil ? CFHash(group) : CFHash(identifier as CFString)
                var source: String?
                var lines = [String]()
                var nodes = children(group)
                var i = 0
                while i < min(24,nodes.count) {
                    let child = nodes[i]
                    i += 1
                    let role = attribute(child,"AXRole") as? String
                    if role == "AXImage" {
                        let name = label(child)
                        if knownNames.contains(name) { source = name }
                    } else if preview && role == "AXStaticText" && lines.count < 4,
                              attribute(child,"AXHidden") as? Bool != true, let rect = frame(child),
                              let bounds = frame(group), rect.intersects(bounds),
                              let value = attribute(child,"AXValue") as? String {
                        let text = String(value.prefix(200)).trimmingCharacters(in:.whitespacesAndNewlines)
                        if !text.isEmpty && !lines.contains(text) { lines.append(text) }
                    } else if role == "AXGroup" { nodes.append(contentsOf:children(child).prefix(12)) }
                }
                if source == nil, let first = lines.first, knownNames.contains(first) { source = first }
                let text = lines.filter { $0 != source }.joined(separator:" · ")
                result.append(.init(preview:String(text.prefix(240)),key:id,source:source ?? "Mitteilungen"))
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
        // Start observing the popup promptly instead of waiting for the
        // tracking loop to return. Never retry a timed-out press.
        AXUIElementSetMessagingTimeout(extra,0.04)
        let error = AXUIElementPerformAction(extra,show as CFString)
        AXUIElementSetMessagingTimeout(extra,0.18)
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
        for attempt in 0..<23 {
            if attempt > 0 { Thread.sleep(forTimeInterval:attempt < 6 ? 0.012 : 0.033) }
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
            return banners(app,preview:title == "preview")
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
        guard spotify || action == "working" else { return "" }
        if spotify || id == "com.anthropic.claudefordesktop" {
            AXUIElementSetAttributeValue(app,"AXManualAccessibility" as CFString,kCFBooleanTrue)
        }
        guard let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return "" }
        let limit = Date().addingTimeInterval(spotify || id == "com.anthropic.claudefordesktop" ? 1.4 : 0.28)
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
                    if isStop(name,identifier:identifier.lowercased()), attribute(node,"AXEnabled") as? Bool != false,
                       attribute(node,"AXHidden") as? Bool != true { return "working" }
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

// Some keyboards deliver system-defined keys only after HID translation.
// A consumed event never reaches the next tap. Both share the same hold state.
struct ByteMediaPress {
    let code:Int
    let down:Bool
    let flags:NSEvent.ModifierFlags

    static func brightness(_ key:Int64, alternate:Bool) -> Int? {
        switch key {
        case 144: return 2
        case 145: return 3
        case 113 where alternate: return 2
        case 107 where alternate: return 3
        default: return nil
        }
    }

    init?(_ kind:CGEventType, _ event:CGEvent) {
        if kind == .keyDown || kind == .keyUp {
            let key = event.getIntegerValueField(.keyboardEventKeycode)
            var alternate = false
            if key == 107 || key == 113 {
                guard event.flags.intersection([.maskControl,.maskCommand,.maskAlternate,.maskShift]).isEmpty else { return nil }
                let prefs = UserDefaults.standard.persistentDomain(forName:"com.apple.symbolichotkeys")
                let shortcuts = prefs?["AppleSymbolicHotKeys"] as? [String:Any]
                let entry = shortcuts?[key == 107 ? "53" : "54"] as? [String:Any]
                let value = entry?["value"] as? [String:Any]
                alternate = entry?["enabled"] as? Bool == true && value?["parameters"] as? [Int] == [65535,Int(key),0]
            }
            guard let mapped = Self.brightness(key,alternate:alternate) else { return nil }
            code = mapped
            down = kind == .keyDown
            flags = NSEvent.ModifierFlags(rawValue:UInt(event.flags.rawValue))
        } else {
            guard let key = NSEvent(cgEvent:event), key.type == .systemDefined, key.subtype.rawValue == 8 else { return nil }
            let phase = key.data1 & 0xff00
            guard phase == 0x0a00 || phase == 0x0b00 else { return nil }
            code = (key.data1 >> 16) & 0xffff
            down = phase == 0x0a00
            flags = key.modifierFlags
        }
    }
}

final class ByteMediaTaps {
    private var ports: [(CFMachPort, CFRunLoopSource)] = []
    var installed: Bool { !ports.isEmpty }

    func install(context:UnsafeMutableRawPointer?, callback:CGEventTapCallBack) -> Bool {
        if installed { return enable() }
        for level in [CGEventTapLocation.cghidEventTap, .cgSessionEventTap] {
            guard let tap = CGEvent.tapCreate(tap:level,place:.headInsertEventTap,options:.defaultTap,
                eventsOfInterest:CGEventMask((1 << 14) | (1 << 10) | (1 << 11)),callback:callback,userInfo:context) else { continue }
            guard let source = CFMachPortCreateRunLoopSource(nil,tap,0) else {
                CFMachPortInvalidate(tap)
                continue
            }
            ports.append((tap,source))
            CFRunLoopAddSource(CFRunLoopGetMain(),source,.commonModes)
        }
        return enable()
    }

    @discardableResult func enable() -> Bool {
        for (tap,_) in ports { CGEvent.tapEnable(tap:tap,enable:true) }
        return ports.contains { CGEvent.tapIsEnabled(tap:$0.0) }
    }

    func clear() {
        for (tap,source) in ports {
            CFRunLoopRemoveSource(CFRunLoopGetMain(),source,.commonModes)
            CFMachPortInvalidate(tap)
        }
        ports.removeAll()
    }
    deinit { clear() }
}

// Only cache top-level controls. A command always resolves against the live
// menu, including its enabled state, before the helper presses anything.
struct StatusMenuCache {
    private struct Entry {
        let item:StatusItem
        let date:Date
        let commands:[StatusCommand]
    }
    private static let lifetime:TimeInterval = 180
    private var entries = [String:Entry]()

    mutating func record(_ commands:[StatusCommand], for item:StatusItem, now:Date = Date()) {
        entries[item.id] = commands.isEmpty ? nil : Entry(item:item,date:now,commands:commands)
    }

    func commands(for item:StatusItem, now:Date = Date()) -> [StatusCommand]? {
        guard let entry = entries[item.id], entry.item == item,
              (0..<Self.lifetime).contains(now.timeIntervalSince(entry.date)) else { return nil }
        return entry.commands
    }

    mutating func prune(_ current:[StatusItem], now:Date = Date()) {
        entries = entries.filter { _,entry in
            current.contains(entry.item) && (0..<Self.lifetime).contains(now.timeIntervalSince(entry.date))
        }
    }
}

// Require a quiet interval across several refreshes. Bound the wait for actions
// that intentionally open a new window, such as preferences.
struct MenuDismissalGate {
    private var quietSince:TimeInterval?
    mutating func finished(elapsed:TimeInterval, clear:Bool) -> Bool {
        if elapsed >= 0.65 { return true }
        guard clear else { quietSince = nil; return false }
        if quietSince == nil { quietSince = elapsed }
        return elapsed >= 0.18 && elapsed - (quietSince ?? elapsed) >= 0.065
    }
}
