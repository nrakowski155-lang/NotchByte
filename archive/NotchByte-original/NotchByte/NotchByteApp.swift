import SwiftUI

@main
struct NotchByteApp: App {
    @NSApplicationDelegateAdaptor(AppDelegate.self) private var delegate
    var body: some Scene {
        MenuBarExtra { PlayerMenu(model: delegate.model) } label: { Image(systemName: "waveform") }
    }
}

private struct PlayerMenu: View {
    @ObservedObject var model: NotchModel
    var body: some View {
        Button("Nook öffnen") { model.showNook() }
            .keyboardShortcut("n", modifiers: [.command, .shift])
        Button("Ablage öffnen") { model.showFiles() }
        Button("Dateien einfügen") { model.showFiles(); model.shelf.pasteFiles() }.keyboardShortcut("v")
        Button(model.isPinned ? "Fixierung lösen" : "Geöffnet lassen") { model.togglePin() }
        Divider()
        Button("Einstellungen …") { model.showSettings() }.keyboardShortcut(",")
        Button("Player-Fenster öffnen …") { model.openMainWindow?() }
        Button("NotchByte beenden") { NSApp.terminate(nil) }.keyboardShortcut("q")
    }
}
