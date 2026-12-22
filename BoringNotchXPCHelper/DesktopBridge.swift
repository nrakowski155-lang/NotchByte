import AppKit
import ApplicationServices

// Inspect controls only. Never read conversation text fields or store window contents.
struct StatusCommand: Codable, Equatable, Identifiable {
    let path: [Int]
    let title: String
    let enabled: Bool
    let checked: Bool
    var submenu: [StatusCommand]? = nil
    var informational: Bool? = nil
    var id: [Int] { path }

    static func level(_ commands:[StatusCommand], route:[StatusCommand]) -> [StatusCommand] {
        var current = commands
        for parent in route {
            guard let branch = current.first(where:{ $0.path == parent.path && $0.title == parent.title && $0.enabled }),
                  let children = branch.submenu else { return [] }
            current = children
        }
        return current
    }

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
        func controls(_ root:AXUIElement, details:Bool = false) -> [(StatusCommand,AXUIElement)] {
            var list = [(StatusCommand,AXUIElement)]()
            var budget = 320
            func walk(_ node:AXUIElement,_ path:[Int]) {
                guard path.count < 24 else { return }
                for (i,c) in children(node).prefix(320).enumerated() {
                    guard budget > 0 else { return }
                    budget -= 1
                    let r = role(c), key = path + [i]
                    if ["AXGroup","AXScrollArea","AXList","AXRow","AXToolbar","AXMenu","AXTable","AXSplitGroup","AXOutline","AXCell","AXWebArea","AXScrollView"].contains(r) {
                        walk(c,key)
                    } else if details && r == "AXStaticText" {
                        // Only the user-selected detail popover. Never include
                        // text fields, document windows or background snapshots.
                        let text = (attribute(c,"AXValue") as? String ?? label(c))
                            .trimmingCharacters(in:.whitespacesAndNewlines)
                        if !text.isEmpty && !list.contains(where:{ $0.0.title == text }) {
                            list.append((.init(path:key,title:String(text.prefix(500)),
                                enabled:false,checked:false,informational:true),c))
                        }
                    } else if ["AXButton","AXMenuButton","AXMenuItem","AXPopUpButton","AXCheckBox","AXLink","AXSwitch"].contains(r) {
                        let name = label(c).trimmingCharacters(in:.whitespacesAndNewlines)
                        guard !name.isEmpty else { continue }
                        let branch = children(c).contains(where:{ role($0) == "AXMenu" }) ||
                            ["AXMenuButton","AXPopUpButton"].contains(r)
                        let mark = attribute(c,"AXMenuItemMarkChar") as? String ?? ""
                        let checked = !mark.isEmpty || (["AXCheckBox","AXSwitch"].contains(r) && attribute(c,"AXValue") as? Bool == true)
                        list.append((.init(path:key,title:name,
                            enabled:attribute(c,"AXEnabled") as? Bool != false,checked:checked,submenu:branch ? [] : nil),c))
                    }
                }
            }
            walk(root,[])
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
        var opened = [AXUIElement]()
        var popovers = [AXUIElement]()
        func remember(_ element:AXUIElement) {
            if role(element) == "AXMenu" {
                if !opened.contains(element) { opened.append(element) }
            } else if !popovers.contains(element) { popovers.append(element) }
        }
        defer {
            for m in opened.reversed() { _ = perform(m,"AXCancel") }
            for w in popovers.reversed() where windows().contains(w) {
                if drive && w == panel {
                    _ = perform(extra,"AXPress")
                } else if !perform(w,"AXCancel"), windows().contains(w) {
                    if w == panel { _ = perform(extra,"AXPress") }
                    else { _ = perform(w,"AXClose") }
                }
            }
        }
        func findMenu(_ e:AXUIElement,_ depth:Int = 0) -> AXUIElement? {
            guard depth < 12 else { return nil }
            for child in children(e).prefix(24) {
                if role(child) == "AXMenu" { return child }
                if ["AXGroup","AXToolbar","AXScrollArea"].contains(role(child)), let m = findMenu(child,depth+1) { return m }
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
                remember(root)
                entries = controls(root)
                if !entries.isEmpty { break }
            }
        }
        guard !entries.isEmpty, var root = menu ?? panel else { return "unavailable" }
        // Some extras publish a detached menu only through the focused item.
        func focusedMenu() -> AXUIElement? {
            var value = attribute(app,"AXFocusedUIElement")
            for _ in 0..<12 {
                guard let object = value, CFGetTypeID(object) == AXUIElementGetTypeID() else { break }
                let node = object as! AXUIElement
                if role(node) == "AXMenu" { return node }
                value = attribute(node,"AXParent")
            }
            return nil
        }
        let deadline = ProcessInfo.processInfo.systemUptime + 1.65
        for (i,target) in request.route.enumerated() {
            guard ProcessInfo.processInfo.systemUptime < deadline,
                  target.enabled, let button = entries.first(where:{ $0.0 == target })?.1 else { return "stale" }
            let previous = windows()
            let priorMenus = opened
            let kind = role(button)
            let nested = children(button).first { role($0) == "AXMenu" }
            var next = nested.map { controls($0) } ?? []
            if let nested, !next.isEmpty {
                // An already readable submenu needs no click on the parent.
                remember(nested)
                root = nested
                entries = next
                continue
            }
            AXUIElementSetMessagingTimeout(button,0.06)
            let pressed = AXUIElementPerformAction(button,kAXPressAction as CFString)
            AXUIElementSetMessagingTimeout(button,0.18)
            guard pressed == .success || pressed == .cannotComplete else { return "failed" }
            let limit = min(deadline,ProcessInfo.processInfo.systemUptime + 0.48)
            repeat {
                Thread.sleep(forTimeInterval:0.018)
                let current = windows()
                let transient = current.first { w in
                    guard !previous.contains(w), !existing.contains(w) else { return false }
                    let sub = attribute(w,"AXSubrole") as? String ?? ""
                    return role(w) == "AXMenu" || ["AXPopover","AXFloatingWindow"].contains(sub) ||
                        (drive && sub == "AXSystemDialog" && (frame(w)?.width ?? 999) <= 640)
                }
                if let transient, role(transient) != "AXMenu" { remember(transient) }
                let candidates = [findMenu(button),focusedMenu(),findMenu(root),findMenu(extra),transient]
                if let child = candidates.compactMap({$0}).first(where:{ $0 != root && !priorMenus.contains($0) }) {
                    remember(child)
                    next = controls(child,details:popovers.contains(child))
                    if !next.isEmpty { root = child; break }
                }
                // A custom popover may navigate by replacing its own controls.
                if current.contains(root), kind == "AXButton", popovers.contains(root) {
                    let updated = controls(root,details:true)
                    if !updated.isEmpty, !updated.contains(where:{ $0.0.title == target.title }),
                       updated.contains(where:{ row in !entries.contains(where:{ $0.0.title == row.0.title }) }) {
                        next = updated
                        break
                    }
                }
            } while ProcessInfo.processInfo.systemUptime < limit
            guard !next.isEmpty else {
                return i == request.route.count-1 && target.submenu == nil && pressed == .success ? "ok" : "failed"
            }
            entries = next
        }
        if !request.route.isEmpty, popovers.contains(root) {
            // Give custom panels time to populate their status labels.
            Thread.sleep(forTimeInterval:0.065)
            let detail = controls(root,details:true)
            if !detail.isEmpty { entries = detail }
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
        var needsLiveMenu = false
        var visited = 0
        let deadline = Date().addingTimeInterval(0.65)
        func walk(_ node:AXUIElement, path:[Int]) {
            guard path.count < 48 else { return }
            for (i,child) in children(node).prefix(100).enumerated() {
                guard visited < 180, Date() < deadline else { return }
                visited += 1
                let role = attribute(child,"AXRole") as? String
                let next = path + [i]
                if role == "AXMenu" { walk(child,path:next); continue }
                guard role == "AXMenuItem", let title = attribute(child,"AXTitle") as? String, !title.isEmpty else { continue }
                let start = commands.count
                let branch = children(child).contains { attribute($0,"AXRole") as? String == "AXMenu" }
                if branch { walk(child,path:next) }
                let nested = Array(commands[start...])
                commands.removeSubrange(start...)
                let entry = StatusCommand(path:next,title:title,
                    enabled:attribute(child,"AXEnabled") as? Bool == true,
                    checked:!(attribute(child,"AXMenuItemMarkChar") as? String ?? "").isEmpty,submenu:branch ? nested : nil)
                if branch && entry.enabled && nested.isEmpty { needsLiveMenu = true }
                commands.append(entry)
                if !branch && entry.enabled && entry == target && name == expected { match = child }
            }
        }
        walk(item,path:[index])
        // Lazy submenus only materialize during menu tracking. Use the covered
        // live route for this extra instead of presenting dead-end branches.
        if needsLiveMenu { commands.removeAll(); match = nil }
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
                      items.indices.contains(request.index) else { return "stale" }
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
