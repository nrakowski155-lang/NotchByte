import AppKit
import Combine

/// Presentation is per display; permissions, media streams and local stores are shared.
@MainActor final class DisplayPanelCoordinator {
    private let model: NotchModel
    private var panels: [String: NotchPanelController] = [:]
    private var models: [String: NotchModel] = [:]
    private var rootDisplay: String?
    private var screenObserver: NSObjectProtocol?
    private var preferenceChanges: AnyCancellable?
    private var selection = ""
    init(model: NotchModel) {
        self.model = model
        rebuild()
        preferenceChanges = model.preferences.objectWillChange.sink { [weak self] in
            Task { @MainActor [weak self] in
                guard let self else { return }
                let options = self.model.preferences.options
                let next = options.displayMode + ":" + options.selectedDisplay
                if self.selection != next { self.rebuild() }
            }
        }
        screenObserver = NotificationCenter.default.addObserver(forName: NSApplication.didChangeScreenParametersNotification, object: nil, queue: .main) { [weak self] _ in
            Task { @MainActor [weak self] in self?.rebuild() }
        }
        model.shelf.onSharingEnded = { [weak self] in
            guard let self else { return }
            for presentation in self.models.values { presentation.scheduleDismissal() }
        }
        model.globalShortcut.action = { [weak self] in
            guard let self else { return }
            let pointer = NSEvent.mouseLocation
            let current = NSScreen.screens.first { $0.frame.contains(pointer) }.map(Self.identifier)
            let id = current.flatMap { self.panels[$0] != nil ? $0 : nil } ?? self.rootDisplay
            if let id { self.panels[id]?.toggleFromShortcut() }
        }
    }
    private static func identifier(_ screen: NSScreen) -> String {
        let number = screen.deviceDescription[NSDeviceDescriptionKey("NSScreenNumber")] as? NSNumber
        let id = CGDirectDisplayID(number?.uint32Value ?? 0)
        if let uuid = CGDisplayCreateUUIDFromDisplayID(id)?.takeRetainedValue() {
            return CFUUIDCreateString(nil, uuid) as String
        }
        return "display-\(id)"
    }
    private func rebuild() {
        let screens = NSScreen.screens
        let ids = screens.map(Self.identifier)
        model.displays = Array(zip(ids, screens)).enumerated().map { DisplayChoice(id: $0.element.0, name: "\($0.offset + 1) · \($0.element.1.localizedName)") }
        let options = model.preferences.options
        selection = options.displayMode + ":" + options.selectedDisplay
        let wanted = DisplaySelection.resolve(available: ids, selected: options.selectedDisplay, all: options.displayMode == "all")
        // Moving the root model requires retiring the old windows before reusing it.
        if rootDisplay != wanted.first {
            for panel in panels.values { panel.stop() }
            panels.removeAll(); models.removeAll(); rootDisplay = wanted.first
        }
        for id in Array(panels.keys) where !wanted.contains(id) {
            panels.removeValue(forKey: id)?.stop(); models.removeValue(forKey: id)
        }
        for id in wanted {
            guard let index = ids.firstIndex(of: id) else { continue }
            if let panel = panels[id] { panel.updateScreen(screens[index]); continue }
            let presentation = id == rootDisplay ? model : NotchModel(shared: model)
            models[id] = presentation
            panels[id] = NotchPanelController(model: presentation, screen: screens[index])
        }
    }
    func stop() {
        preferenceChanges?.cancel()
        if let screenObserver { NotificationCenter.default.removeObserver(screenObserver) }
        for panel in panels.values { panel.stop() }
        panels.removeAll(); models.removeAll()
    }
}
