import AppKit
import ApplicationServices

// Inspect controls only. Never read conversation text fields or store window contents.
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

    static func query(_ pid: Int32, action: String, title: String, artist: String) -> String {
        guard AXIsProcessTrusted(), pid > 0,
              let id = NSRunningApplication(processIdentifier:pid)?.bundleIdentifier,
              !id.hasPrefix("com.apple.") else { return "" }
        let app = AXUIElementCreateApplication(pid)
        AXUIElementSetMessagingTimeout(app, 0.18)
        if action == "status" || action == "open" {
            guard let bar = attribute(app,"AXExtrasMenuBar"), CFGetTypeID(bar) == AXUIElementGetTypeID(),
                  let first = children(bar as! AXUIElement).first else { return "" }
            if action == "open" { return AXUIElementPerformAction(first, kAXPressAction as CFString) == .success ? "ok" : "" }
            return ["AXDescription","AXTitle","AXHelp","AXValue"].compactMap { attribute(first,$0) as? String }
                .filter { !$0.isEmpty }.joined(separator:" · ")
        }
        let spotify = id == "com.spotify.client" && ["saved","save"].contains(action) && !title.isEmpty
        guard spotify || (id == "com.anthropic.claudefordesktop" && action == "working") else { return "" }
        AXUIElementSetAttributeValue(app,"AXManualAccessibility" as CFString,kCFBooleanTrue)
        guard let windows = attribute(app,"AXWindows") as? [AXUIElement] else { return "" }
        let limit = Date().addingTimeInterval(1.4)
        var queue = windows.map { ($0, false) }
        var index = 0
        while index < min(900, queue.count), Date() < limit {
            let (node, matched) = queue[index]
            index += 1
            let role = attribute(node,"AXRole") as? String ?? ""
            if ["AXStaticText","AXTextArea","AXTextField","AXLink","AXImage","AXTable","AXRow","AXOutline"].contains(role) { continue }
            let name = label(node).lowercased()
            let current = spotify && (name.hasPrefix("aktueller titel:") || name.hasPrefix("now playing:"))
                && name.contains(title.lowercased()) && (artist.isEmpty || name.contains(artist.lowercased()))
            if role == "AXButton" {
                if !spotify && ["stop response","stop generating","stop streaming","antwort stoppen","antwort abbrechen","generierung stoppen","stop generating response","antwortgenerierung stoppen"].contains(name) { return "working" }
                if matched {
                    if (name.contains("lieblingssongs") && name.contains("hinzufügen")) || name == "save to liked songs" || name == "add to liked songs" {
                        if action == "saved" { return "no" }
                        return AXUIElementPerformAction(node,kAXPressAction as CFString) == .success ? "pressed" : ""
                    }
                    if ["remove from liked songs","aus „lieblingssongs“ entfernen","in „lieblingssongs“ gespeichert","saved to liked songs","zu playlist hinzufügen","add to playlist","playlists bearbeiten","edit playlists"].contains(name) { return "yes" }
                }
                continue
            }
            if current { queue = [(node,true)]; index = 1 }
            queue.append(contentsOf: children(node).prefix(120).map { ($0,matched || current) })
        }
        return ""
    }
}
