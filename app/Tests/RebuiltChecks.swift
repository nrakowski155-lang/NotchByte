import Foundation

@main struct RebuiltChecks {
    @MainActor static func main() throws {
        let start = Date(timeIntervalSince1970: 100)
        var state = NotchOverlayState()
        state.hide(automatically: true, at: start)
        state.advance(at: start.addingTimeInterval(9.99))
        precondition(state.hidden)
        state.advance(at: start.addingTimeInterval(10))
        precondition(!state.hidden && state.hiddenUntil == nil)
        state.hide(automatically: false, at: start)
        state.advance(at: start.addingTimeInterval(1000))
        precondition(state.hidden && state.hiddenUntil == nil)
        state.reveal()
        state.showVolume(0.4, at: start)
        state.showVolume(0.8, at: start.addingTimeInterval(0.8))
        state.advance(at: start.addingTimeInterval(1))
        precondition(state.indicator?.value == 0.8, "A new keypress extends the indicator deadline")
        state.advance(at: start.addingTimeInterval(1.8))
        precondition(state.indicator == nil)
        state.showVolume(.nan, at: start)
        precondition(state.indicator == nil)
        state.showVolume(5, at: start)
        precondition(state.indicator?.value == 1)
        state.hide(automatically: true, at: start)
        precondition(state.indicator == nil)
        precondition(NotchOverlayState.mode(expanded: false, files: true, dragging: false) == .closed)
        precondition(NotchOverlayState.mode(expanded: true, files: false, dragging: false) == .nook)
        precondition(NotchOverlayState.mode(expanded: true, files: true, dragging: false) == .tray)
        precondition(NotchOverlayState.mode(expanded: true, files: true, dragging: true) == .dragging)

        let suite = "com.notchbyte.rebuilt.checks.\(UUID())"
        let preferences = UserDefaults(suiteName: suite)!
        defer { preferences.removePersistentDomain(forName: suite) }
        let notes = NoteStore(preferences: preferences)
        precondition(notes.notes.map(\.icon) == ["diamond.fill", "triangle.fill", "circle.fill", "app.fill"])
        let first = notes.selection
        notes.update { $0.code = "let answer = 42"; $0.codeMode = true; $0.language = "swift" }
        notes.selection = notes.notes[1].id
        notes.update { $0.richText = Data("test-rtf".utf8) }
        precondition(notes.selected.code.isEmpty)
        let restored = NoteStore(preferences: preferences)
        precondition(restored.notes == notes.notes)
        restored.selection = first
        precondition(restored.selected.code == "let answer = 42" && restored.selected.codeMode)
        restored.reset()
        precondition(restored.notes.count == 4 && Set(restored.notes.map(\.id)).count == 4)
        precondition(NoteStore(preferences: preferences).notes.allSatisfy { $0.code.isEmpty && $0.richText.isEmpty })
        let modules = NookModules(preferences: preferences)
        precondition(modules.visible == [.media, .shortcuts, .mirror])
        let options = try JSONDecoder().decode(NookOptions.self, from: Data(#"{"workspaceWidth":900}"#.utf8))
        precondition(options.liveActivities && options.unhideAutomatically && options.volumeIndicator)
        precondition(options.workspaceWidth == 900 && options.widgetDividers)
        print("Rebuilt checks passed: hide/reveal, refreshed HUD deadline, all four modes, four independent persistent notes, defaults and preferences migration.")
    }
}
