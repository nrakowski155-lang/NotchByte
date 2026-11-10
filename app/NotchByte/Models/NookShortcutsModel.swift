import AppKit
import Combine

struct NookShortcut: Identifiable { let id: String; let name: String }

@MainActor
final class NookShortcutsModel: ObservableObject {
    @Published private(set) var shortcuts: [NookShortcut] = []
    @Published private(set) var busy = false
    @Published var error: String?
    private var lastRefresh: Date?
    func refresh(force: Bool = true) async {
        guard !busy else { return }
        if !force, let lastRefresh, Date().timeIntervalSince(lastRefresh) < 120 { return }
        busy = true; defer { busy = false }
        let result = await Self.command(["list", "--show-identifiers"])
        switch result {
        case .success(let output):
            shortcuts = output.split(separator: "\n").compactMap { line in
                guard let open = line.lastIndex(of: "("), line.last == ")" else { return nil }
                let id = String(line[line.index(after: open)..<line.index(before: line.endIndex)])
                guard UUID(uuidString: id) != nil else { return nil }
                return NookShortcut(id: id, name: line[..<open].trimmingCharacters(in: .whitespaces))
            }
            lastRefresh = Date()
            error = nil
        case .failure(let failure): error = failure.localizedDescription
        }
    }
    func run(_ shortcut: NookShortcut) async {
        guard !busy else { return }
        busy = true; defer { busy = false }
        switch await Self.command(["run", shortcut.id]) {
        case .success: error = nil
        case .failure(let failure): error = failure.localizedDescription
        }
    }
    nonisolated private static func command(_ arguments: [String]) async -> Result<String, Error> {
        await Task.detached { () -> Result<String, Error> in
            let process = Process(), output = Pipe()
            process.executableURL = URL(fileURLWithPath: "/usr/bin/shortcuts")
            process.arguments = arguments; process.standardOutput = output; process.standardError = FileHandle.nullDevice
            do {
                try process.run()
                let data = output.fileHandleForReading.readDataToEndOfFile(); process.waitUntilExit()
                guard process.terminationStatus == 0 else {
                    return .failure(NSError(domain: "NotchByte.Shortcuts", code: Int(process.terminationStatus), userInfo: [NSLocalizedDescriptionKey: "Kurzbefehle konnte die Aktion nicht abschließen."]))
                }
                return .success(String(decoding: data, as: UTF8.self))
            } catch { return .failure(error) }
        }.value
    }
}
