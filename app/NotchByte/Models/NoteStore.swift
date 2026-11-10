import Foundation
import Combine

struct NookNote: Identifiable, Codable, Equatable {
    var id = UUID()
    var icon: String
    var richText = Data()
    var code = ""
    var codeMode = false
    var language = "markdown"
    var updatedAt = Date()
}

@MainActor final class NoteStore: ObservableObject {
    @Published private(set) var notes: [NookNote]
    @Published var selection: UUID
    private let preferences: UserDefaults
    private static let icons = ["diamond.fill", "triangle.fill", "circle.fill", "app.fill"]
    init(preferences: UserDefaults = .standard) {
        self.preferences = preferences
        let restored = preferences.data(forKey: "rebuilt.notes.v1")
            .flatMap { try? JSONDecoder().decode([NookNote].self, from: $0) }
        let values = restored.flatMap { $0.isEmpty ? nil : $0 } ?? Self.icons.map { NookNote(icon: $0) }
        notes = values
        selection = values[0].id
    }
    var selected: NookNote { notes.first { $0.id == selection } ?? notes[0] }
    func update(_ change: (inout NookNote) -> Void) {
        guard let index = notes.firstIndex(where: { $0.id == selection }) else { return }
        change(&notes[index]); notes[index].updatedAt = .now
        if let data = try? JSONEncoder().encode(notes) { preferences.set(data, forKey: "rebuilt.notes.v1") }
    }
    func reset() {
        notes = Self.icons.map { NookNote(icon: $0) }
        selection = notes[0].id
        preferences.removeObject(forKey: "rebuilt.notes.v1")
    }
}
