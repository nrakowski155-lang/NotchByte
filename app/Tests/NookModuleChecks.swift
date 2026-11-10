import Foundation

@main struct NookModuleChecks {
    @MainActor static func main() {
        let suite = "NotchByte.Checks.\(UUID())"
        let prefs = UserDefaults(suiteName: suite)!
        defer { prefs.removePersistentDomain(forName: suite) }
        prefs.set(["notes", "notes", "invalid"], forKey: "nookModuleOrder")
        prefs.set(NookModule.allCases.map(\.rawValue), forKey: "nookEnabledModules")
        let modules = NookModules(preferences: prefs)
        precondition(modules.order.first == .notes && modules.order.count == NookModule.allCases.count)
        precondition(modules.displayed == [.notes])
        modules.place(.shortcuts, before: .notes)
        precondition(modules.order.first == .shortcuts && modules.displayed == [.shortcuts])
        modules.focused = .media
        modules.place(.media, before: .notes)
        precondition(modules.active == .media && Set(modules.order).count == NookModule.allCases.count)
        modules.move(.notes, by: 1)
        modules.focused = .notes
        modules.setEnabled(.notes, false)
        precondition(modules.focused == nil && !modules.visible.contains(.notes))
        for module in NookModule.allCases { modules.setEnabled(module, false) }
        precondition(modules.enabled.count == 1)
        let restored = NookModules(preferences: prefs)
        precondition(restored.enabled == modules.enabled && restored.order == modules.order)
        let tasks = ProductivityModel(preferences: prefs)
        tasks.addTask("   "); precondition(tasks.tasks.isEmpty)
        tasks.addTask(" Test "); tasks.addTask("Second")
        let id = tasks.tasks[0].id
        tasks.toggleFavorite(id); tasks.toggleDone(id)
        precondition(tasks.items(archived: true).first?.text == "Test")
        precondition(tasks.items(archived: false).count == 1)
        tasks.note = Data("RTF persistence".utf8)
        let loaded = ProductivityModel(preferences: prefs)
        precondition(loaded.tasks == tasks.tasks && loaded.note == tasks.note)
        tasks.toggleDone(id); precondition(tasks.items(archived: false).first?.id == id)
        tasks.rename(id, to: "Edited task")
        precondition(ProductivityModel(preferences: prefs).tasks.first?.text == "Edited task")
        tasks.place(tasks.tasks[1].id, before: id)
        precondition(tasks.items(archived: false, favoritesFirst: false).last?.id == id)
        precondition(tasks.items(archived: false, favoritesFirst: true).first?.id == id)
        tasks.removeTask(id); precondition(tasks.tasks.count == 1)
        let options = AppPreferences(defaults: prefs)
        options.options.accent = "sage"
        options.options.removeFilesOnDrag = false
        options.options.timerMinutes = 17
        options.toggleShortcut("test-id")
        let restoredOptions = AppPreferences(defaults: prefs)
        precondition(restoredOptions.options == options.options && restoredOptions.options.favoriteShortcuts.contains("test-id"))
        options.reset(); precondition(options.options == NookOptions())
        // Upgrades retain old values when newly added keys are absent.
        let legacy = Data(#"{"accent":"sage","removeFilesOnDrag":false,"timerMinutes":17}"#.utf8)
        let migrated = try! JSONDecoder().decode(NookOptions.self, from: legacy)
        precondition(migrated.accent == "sage" && !migrated.removeFilesOnDrag && migrated.timerMinutes == 17)
        precondition(migrated.overview && migrated.automaticWidth && migrated.timerNotifications)
        precondition(tasks.addQuickEntry("[] Inbox task"))
        precondition(tasks.addQuickEntry("- [ ] Second task"))
        precondition(!tasks.addQuickEntry("- [ ] "))
        precondition(tasks.addQuickEntry("A local thought"))
        precondition(tasks.tasks.suffix(2).map(\.text) == ["Inbox task", "Second task"])
        precondition(tasks.quickNotes.first?.text == "A local thought")
        let noteID = tasks.quickNotes[0].id
        tasks.editNote(noteID, text: "Revised thought")
        precondition(ProductivityModel(preferences: prefs).quickNotes.first?.text == "Revised thought")
        tasks.clearLocalContent()
        let cleared = ProductivityModel(preferences: prefs)
        precondition(cleared.tasks.isEmpty && cleared.quickNotes.isEmpty && cleared.note.isEmpty)
        let timer = NookTimerModel(preferences: prefs, observeClock: false)
        var finishes = 0
        var finishedEntries: [NookTimerEntry] = []
        timer.onTimersFinished = { finishedEntries += $0 }
        timer.onFinished = { finishes += 1 }
        let start = Date().addingTimeInterval(1000)
        timer.start(seconds: .nan); timer.start(seconds: 0); timer.start(seconds: 86401)
        precondition(timer.timers.isEmpty)
        timer.start(seconds: 60, at: start)
        let first = timer.timers[0].id
        timer.togglePause(first, at: start.addingTimeInterval(20))
        precondition(timer.timers[0].secondsLeft(at: start.addingTimeInterval(100)) == 40)
        timer.togglePause(first, at: start.addingTimeInterval(100))
        timer.start(seconds: 200, at: start)
        let restoredTimers = NookTimerModel(preferences: prefs, observeClock: false)
        precondition(restoredTimers.timers == timer.timers)
        timer.tick(at: start.addingTimeInterval(141)); timer.tick(at: start.addingTimeInterval(142))
        precondition(finishes == 1 && timer.timers[0].completed && !timer.timers[1].completed)
        timer.restart(first, at: start.addingTimeInterval(150))
        precondition(timer.timers[0].secondsLeft(at: start.addingTimeInterval(155)) == 55)
        timer.tick(at: start.addingTimeInterval(220))
        precondition(finishes == 2 && timer.timers.allSatisfy(\.completed))
        precondition(finishedEntries.count == 3 && Set(finishedEntries.map(\.id)).count == 2)
        precondition(NookTimerModel.time(3661) == "1:01:01")
        precondition(NookCalendarModel.meetingURL(in: "Join https://meet.google.com/abc-defg-hij")?.host == "meet.google.com")
        precondition(NookCalendarModel.meetingURL(in: "https://meet.google.com.evil.example/test") == nil)
        precondition(NookCalendarModel.meetingURL(in: "http://zoom.us/j/123") == nil)
        precondition(NookCalendarModel.meetingURL(in: "https://us02web.zoom.us/j/123") != nil)
        print("Nook module checks passed: ordering, persistence, task archive, timer pause/resume/restart/restore, meeting links.")
    }
}
