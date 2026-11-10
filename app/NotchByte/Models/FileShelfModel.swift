import AppKit
import Combine
import UniformTypeIdentifiers

struct ShelfFile: Identifiable, Codable {
    let id: UUID
    let bookmark: Data
    let path: String

    var url: URL {
        var stale = false
        return (try? URL(resolvingBookmarkData: bookmark, options: [.withoutUI, .withoutMounting],
                         relativeTo: nil, bookmarkDataIsStale: &stale)) ?? URL(fileURLWithPath: path)
    }
    var name: String { url.lastPathComponent }
    var exists: Bool { FileManager.default.fileExists(atPath: url.path) }
}

@MainActor
final class FileShelfModel: NSObject, ObservableObject, NSSharingServiceDelegate {
    @Published private(set) var files: [ShelfFile] = []
    @Published private(set) var isSharing = false
    @Published var error: String?
    var onSharingEnded: (() -> Void)?
    var removeOnSuccessfulDrag = true
    var draggingID: UUID? { outgoingDrag?.id }
    private let preferences: UserDefaults
    private var sharingService: NSSharingService?
    private var outgoingDrag: (id: UUID, keep: Bool)?

    init(preferences: UserDefaults = .standard) {
        self.preferences = preferences
        super.init()
        if let data = preferences.data(forKey: "fileShelf"),
           let stored = try? JSONDecoder().decode([ShelfFile].self, from: data) { files = stored }
    }

    @discardableResult func add(_ urls: [URL]) -> Int {
        error = nil
        var known = Set(files.map { $0.url.standardizedFileURL.resolvingSymlinksInPath().path })
        var added = 0
        var unavailable = 0
        for url in urls {
            guard url.isFileURL, FileManager.default.fileExists(atPath: url.path) else { unavailable += 1; continue }
            let url = url.standardizedFileURL.resolvingSymlinksInPath()
            guard known.insert(url.path).inserted else { continue }
            do {
                let bookmark = try url.bookmarkData(options: .minimalBookmark, includingResourceValuesForKeys: nil, relativeTo: nil)
                files.append(ShelfFile(id: UUID(), bookmark: bookmark, path: url.path))
                added += 1
            } catch { unavailable += 1 }
        }
        persist()
        if unavailable > 0 { error = "\(unavailable) Datei(en) konnten nicht abgelegt werden. Prüfe, ob sie noch verfügbar sind." }
        return added
    }

    func beginOutgoingDrag(_ file: ShelfFile) { outgoingDrag = (file.id, false) }
    func keepCurrentDragInShelf() {
        if let drag = outgoingDrag { outgoingDrag = (drag.id, true) }
    }
    func finishOutgoingDrag(_ file: ShelfFile, accepted: Bool) {
        guard let drag = outgoingDrag, drag.id == file.id else { return }
        outgoingDrag = nil
        if accepted && !drag.keep && removeOnSuccessfulDrag { remove(file) }
    }

    func place(_ source: UUID, before target: UUID) {
        guard source != target, let index = files.firstIndex(where: { $0.id == source }), files.contains(where: { $0.id == target }) else { return }
        let file = files.remove(at: index)
        files.insert(file, at: files.firstIndex(where: { $0.id == target })!); persist()
    }
    func remove(_ file: ShelfFile) { files.removeAll { $0.id == file.id }; persist() }
    func clear() { files.removeAll(); error = nil; persist() }
    private func persist() {
        if let data = try? JSONEncoder().encode(files) { preferences.set(data, forKey: "fileShelf") }
    }
    func open(_ file: ShelfFile) {
        guard file.exists else { error = "„\(file.name)“ ist nicht mehr am ursprünglichen Ort verfügbar."; return }
        if !NSWorkspace.shared.open(file.url) { error = "„\(file.name)“ konnte nicht geöffnet werden." }
    }
    func reveal(_ file: ShelfFile) {
        guard file.exists else { error = "„\(file.name)“ ist nicht mehr verfügbar."; return }
        NSWorkspace.shared.activateFileViewerSelecting([file.url])
    }
    @discardableResult func rename(_ file: ShelfFile, to name: String) -> Bool {
        let name = name.trimmingCharacters(in: .whitespacesAndNewlines)
        guard !name.isEmpty, name != ".", name != "..", !name.contains("/"), !name.contains(":"), !name.contains("\0") else {
            error = "Gib einen gültigen Dateinamen ohne Schrägstrich oder Doppelpunkt ein."
            return false
        }
        guard let index = files.firstIndex(where: { $0.id == file.id }), file.exists else {
            error = "Die Datei ist nicht mehr verfügbar."
            return false
        }
        let target = file.url.deletingLastPathComponent().appendingPathComponent(name)
        guard target != file.url else { return true }
        do {
            try FileManager.default.moveItem(at: file.url, to: target)
            let bookmark = (try? target.bookmarkData(options: .minimalBookmark, includingResourceValuesForKeys: nil, relativeTo: nil)) ?? Data()
            files[index] = ShelfFile(id: file.id, bookmark: bookmark, path: target.path)
            persist(); error = nil
            return true
        } catch { self.error = "Umbenennen fehlgeschlagen: \(error.localizedDescription)"; return false }
    }
    func pasteFiles(from pasteboard: NSPasteboard = .general) {
        let urls = (pasteboard.readObjects(forClasses: [NSURL.self],
                                                    options: [.urlReadingFileURLsOnly: true]) as? [URL]) ?? []
        guard !urls.isEmpty else {
            error = "Kopiere zuerst Dateien im Finder und füge sie hier ein."
            return
        }
        add(urls)
    }
    func chooseFiles() {
        let panel = NSOpenPanel()
        panel.title = "In NotchByte ablegen"
        panel.prompt = "Ablegen"
        panel.canChooseDirectories = true
        panel.allowsMultipleSelection = true
        NSApp.activate(ignoringOtherApps: true)
        if panel.runModal() == .OK { add(panel.urls) }
    }

    func airDrop(_ urls: [URL]) {
        guard !isSharing else { error = "Schließe zuerst die geöffnete AirDrop-Freigabe."; return }
        error = nil
        guard !urls.isEmpty, urls.allSatisfy({ $0.isFileURL && FileManager.default.fileExists(atPath: $0.path) }) else {
            error = "Die Datei ist nicht mehr verfügbar."; return
        }
        guard let service = NSSharingService(named: .sendViaAirDrop), service.canPerform(withItems: urls) else {
            error = "AirDrop ist gerade nicht verfügbar. Prüfe WLAN und Bluetooth."; return
        }
        sharingService = service
        service.delegate = self
        isSharing = true
        NSApp.activate(ignoringOtherApps: true)
        service.perform(withItems: urls)
    }
    func sharingService(_ sharingService: NSSharingService, didShareItems items: [Any]) { finishSharing() }
    func sharingService(_ sharingService: NSSharingService, didFailToShareItems items: [Any], error: Error) {
        if (error as NSError).code != NSUserCancelledError { self.error = "AirDrop: \(error.localizedDescription)" }
        finishSharing()
    }
    private func finishSharing() {
        sharingService = nil
        isSharing = false
        onSharingEnded?()
    }

    /// Start each provider load while the drop callback still owns the payload.
    /// Only the decoded URL crosses onto the main actor; no temporary copies are made.
    @discardableResult
    func receive(_ providers: [NSItemProvider], completion: @escaping @MainActor ([URL]) -> Void) -> Bool {
        let providers = providers.filter { $0.hasItemConformingToTypeIdentifier(UTType.fileURL.identifier) || $0.hasItemConformingToTypeIdentifier(UTType.url.identifier) }
        guard !providers.isEmpty else { return false }
        let batch = FileDropBatch(count: providers.count, completion: completion)
        for (index, provider) in providers.enumerated() {
            let type = provider.hasItemConformingToTypeIdentifier(UTType.fileURL.identifier) ? UTType.fileURL.identifier : UTType.url.identifier
            provider.loadDataRepresentation(forTypeIdentifier: type) { data, _ in
                let url = data.flatMap { Self.decodeFileURL($0 as NSData) }
                Task { @MainActor in batch.finish(index: index, url: url) }
            }
        }
        return true
    }
    nonisolated static func decodeFileURL(_ item: NSSecureCoding?) -> URL? {
        let url: URL?
        if let data = item as? Data { url = URL(dataRepresentation: data, relativeTo: nil) }
        else if let value = item as? URL { url = value }
        else if let string = item as? String { url = URL(string: string) }
        else { url = nil }
        guard let url, url.isFileURL else { return nil }
        // Finder may supply a file-reference URL rather than a path URL.
        return (url as NSURL).filePathURL ?? url
    }
}

@MainActor
private final class FileDropBatch {
    private var urls: [URL?]
    private var remaining: Int
    private let completion: @MainActor ([URL]) -> Void
    init(count: Int, completion: @escaping @MainActor ([URL]) -> Void) {
        urls = Array(repeating: nil, count: count); remaining = count; self.completion = completion
    }
    func finish(index: Int, url: URL?) {
        urls[index] = url; remaining -= 1
        if remaining == 0 { completion(urls.compactMap { $0 }) }
    }
}
