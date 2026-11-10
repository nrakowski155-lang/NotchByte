import Foundation
import Combine

struct NookTask: Identifiable, Codable, Equatable {
    let id: UUID
    var text: String
    var favorite = false
    var completedAt: Date?
    init(text: String) { id = UUID(); self.text = text }
}

struct QuickNote: Identifiable, Codable, Equatable {
    var id = UUID()
    var text: String
}

@MainActor
final class ProductivityModel: ObservableObject {
    @Published var note: Data {
        didSet { preferences.set(note, forKey: "nookRichNote") }
    }
    @Published private(set) var tasks: [NookTask]
    @Published private(set) var quickNotes: [QuickNote]
    private let preferences: UserDefaults
    init(preferences: UserDefaults = .standard) {
        self.preferences = preferences
        note = preferences.data(forKey: "nookRichNote") ?? Data()
        quickNotes = preferences.data(forKey: "nookQuickNotes").flatMap { try? JSONDecoder().decode([QuickNote].self, from: $0) } ?? []
        tasks = preferences.data(forKey: "nookTasks").flatMap { try? JSONDecoder().decode([NookTask].self, from: $0) } ?? []
    }
    @discardableResult func addQuickEntry(_ input: String) -> Bool {
        let text = input.trimmingCharacters(in: .whitespacesAndNewlines)
        guard !text.isEmpty else { return false }
        for prefix in ["- [ ]", "[]"] where text.hasPrefix(prefix) {
            let task = String(text.dropFirst(prefix.count)).trimmingCharacters(in: .whitespacesAndNewlines)
            guard !task.isEmpty else { return false }
            addTask(task); return true
        }
        quickNotes.insert(QuickNote(text: text), at: 0); saveNotes(); return true
    }
    func editNote(_ id: UUID, text: String) {
        guard let index = quickNotes.firstIndex(where: { $0.id == id }) else { return }
        quickNotes[index].text = text; saveNotes()
    }
    func removeNote(_ id: UUID) { quickNotes.removeAll { $0.id == id }; saveNotes() }
    func clearLocalContent() { note = Data(); tasks = []; quickNotes = []; save(); saveNotes() }
    private func saveNotes() {
        if let data = try? JSONEncoder().encode(quickNotes) { preferences.set(data, forKey: "nookQuickNotes") }
    }
    func addTask(_ text: String) {
        let text = text.trimmingCharacters(in: .whitespacesAndNewlines)
        guard !text.isEmpty else { return }
        tasks.append(NookTask(text: text)); save()
    }
    func toggleDone(_ id: UUID, now: Date = Date()) {
        guard let i = tasks.firstIndex(where: { $0.id == id }) else { return }
        tasks[i].completedAt = tasks[i].completedAt == nil ? now : nil; save()
    }
    func toggleFavorite(_ id: UUID) {
        guard let i = tasks.firstIndex(where: { $0.id == id }) else { return }
        tasks[i].favorite.toggle(); save()
    }
    func removeTask(_ id: UUID) { tasks.removeAll { $0.id == id }; save() }
    func items(archived: Bool, favoritesFirst: Bool = true) -> [NookTask] {
        tasks.filter { ($0.completedAt != nil) == archived }.sorted {
            if favoritesFirst && $0.favorite != $1.favorite { return $0.favorite }
            return false
        }
    }
    func rename(_ id: UUID, to text: String) {
        guard let i = tasks.firstIndex(where: { $0.id == id }) else { return }
        tasks[i].text = text; save()
    }
    func move(_ id: UUID, by offset: Int) {
        guard let i = tasks.firstIndex(where: { $0.id == id }), tasks.indices.contains(i + offset) else { return }
        tasks.swapAt(i, i + offset); save()
    }
    func place(_ source: UUID, before target: UUID) {
        guard source != target, let sourceIndex = tasks.firstIndex(where: { $0.id == source }), tasks.contains(where: { $0.id == target }) else { return }
        let item = tasks.remove(at: sourceIndex)
        tasks.insert(item, at: tasks.firstIndex(where: { $0.id == target })!); save()
    }
    private func save() {
        if let data = try? JSONEncoder().encode(tasks) { preferences.set(data, forKey: "nookTasks") }
    }
}
