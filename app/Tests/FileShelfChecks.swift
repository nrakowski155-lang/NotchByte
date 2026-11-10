import AppKit
import UniformTypeIdentifiers

@main
struct FileShelfChecks {
    @MainActor static func main() async throws {
        let suite = "com.notchbyte.shelf-tests.\(UUID())"
        let preferences = UserDefaults(suiteName: suite)!
        let folder = FileManager.default.temporaryDirectory.appendingPathComponent(suite, isDirectory: true)
        try FileManager.default.createDirectory(at: folder, withIntermediateDirectories: true)
        defer {
            preferences.removePersistentDomain(forName: suite)
            try? FileManager.default.removeItem(at: folder)
        }
        let first = folder.appendingPathComponent("Erste Datei.txt")
        let second = folder.appendingPathComponent("Zweite Datei.txt")
        let alias = folder.appendingPathComponent("Verweis.txt")
        let content = Data("Original bleibt unverändert".utf8)
        try content.write(to: first)
        try content.write(to: second)
        try FileManager.default.createSymbolicLink(at: alias, withDestinationURL: first)
        let shelf = FileShelfModel(preferences: preferences)
        precondition(shelf.add([first, first, alias, second]) == 2, "Duplicates and symlinks resolve to one file")
        let restored = FileShelfModel(preferences: preferences)
        precondition(restored.files.count == 2 && restored.files.map(\.name) == [first.lastPathComponent, second.lastPathComponent], "Bookmarks persist and preserve order")
        restored.remove(restored.files[0])
        precondition(restored.files.count == 1 && FileManager.default.fileExists(atPath: first.path), "Removing a reference never deletes the original")
        restored.clear()
        precondition(FileShelfModel(preferences: preferences).files.isEmpty, "Clearing persists")
        restored.add([first])
        let dragged = restored.files[0]
        restored.beginOutgoingDrag(dragged)
        restored.finishOutgoingDrag(dragged, accepted: false)
        precondition(restored.files.count == 1, "Cancelled drags retain the shelf item")
        restored.beginOutgoingDrag(dragged)
        restored.keepCurrentDragInShelf()
        restored.finishOutgoingDrag(dragged, accepted: true)
        precondition(restored.files.count == 1, "Dropping back into the tray retains the item")
        restored.beginOutgoingDrag(dragged)
        restored.finishOutgoingDrag(dragged, accepted: true)
        precondition(restored.files.isEmpty && FileShelfModel(preferences: preferences).files.isEmpty, "Accepted outgoing drags remove and persist only the shelf reference")
        let clipboard = NSPasteboard.withUniqueName()
        clipboard.writeObjects([first as NSURL, second as NSURL])
        restored.pasteFiles(from: clipboard)
        precondition(restored.files.count == 2, "Copied Finder-style file URLs are pasted as shelf references")
        let moving = restored.files[1], target = restored.files[0]
        restored.place(moving.id, before: target.id)
        precondition(FileShelfModel(preferences: preferences).files.first?.id == moving.id, "Manual reordering persists")
        restored.removeOnSuccessfulDrag = false
        restored.beginOutgoingDrag(moving)
        restored.finishOutgoingDrag(moving, accepted: true)
        precondition(restored.files.count == 2, "Keeping outgoing items is an explicit preference")
        restored.clear()
        clipboard.clearContents()
        clipboard.writeObjects(["plain text" as NSString])
        restored.pasteFiles(from: clipboard)
        precondition(restored.files.isEmpty && restored.error != nil, "Non-file clipboard data cannot create invalid shelf entries")
        clipboard.clearContents()
        let originalAfterClear = try Data(contentsOf: first)
        precondition(originalAfterClear == content)
        precondition(shelf.add([URL(string: "https://example.com")!, folder.appendingPathComponent("missing")]) == 0 && shelf.error != nil)
        precondition(FileShelfModel.decodeFileURL(first.dataRepresentation as NSData) == first)
        precondition(FileShelfModel.decodeFileURL(first as NSURL) == first)
        precondition(FileShelfModel.decodeFileURL("https://example.com" as NSString) == nil)

        let renameShelf = FileShelfModel(preferences: preferences)
        renameShelf.clear(); renameShelf.add([first, second])
        let beforeRename = renameShelf.files[0]
        precondition(!renameShelf.rename(beforeRename, to: "../escape.txt"))
        precondition(!renameShelf.rename(beforeRename, to: second.lastPathComponent), "Collisions must never overwrite files")
        let bytesAfterCollision = try Data(contentsOf: second)
        precondition(bytesAfterCollision == content)
        precondition(renameShelf.rename(beforeRename, to: "Renamed.txt"))
        let renamed = renameShelf.files[0]
        precondition(renamed.id == beforeRename.id && renamed.name == "Renamed.txt" && renamed.exists)
        precondition(FileShelfModel(preferences: preferences).files[0].name == "Renamed.txt")
        // Restore the fixture name before the drop checks below.
        precondition(renameShelf.rename(renamed, to: first.lastPathComponent))
        let providers = [first, second].map { NSItemProvider(object: $0 as NSURL) }
        let dropped: [URL] = await withCheckedContinuation { continuation in
            let accepted = shelf.receive(providers) { continuation.resume(returning: $0) }
            precondition(accepted)
        }
        precondition(dropped == [first, second], "Multiple dropped file URLs retain their order and original locations")
        precondition(!shelf.receive([NSItemProvider(object: "not a file" as NSString)]) { _ in preconditionFailure() })
        try FileManager.default.removeItem(at: second)
        precondition(!shelf.files[1].exists, "Unavailable originals remain visible as unavailable references")
        shelf.airDrop([second])
        precondition(!shelf.isSharing && shelf.error != nil, "A missing file cannot launch sharing")
        print("File shelf: bookmarks, persistence, deduplication, original preservation, multiple file drops and unavailable files passed.")
    }
}
