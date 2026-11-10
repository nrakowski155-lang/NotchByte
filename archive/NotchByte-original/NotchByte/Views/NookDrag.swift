import SwiftUI
import UniformTypeIdentifiers

extension UTType {
    static let nookModule = UTType(exportedAs: "com.notchbyte.module", conformingTo: .data)
    static let nookTask = UTType(exportedAs: "com.notchbyte.task", conformingTo: .data)
}

@MainActor enum NookDrag {
    static func provider(_ text: String, type: UTType, plainText: String? = nil) -> NSItemProvider {
        let provider = plainText.map { NSItemProvider(object: $0 as NSString) } ?? NSItemProvider()
        provider.registerDataRepresentation(forTypeIdentifier: type.identifier, visibility: .all) { completion in
            completion(Data(text.utf8), nil); return nil
        }
        return provider
    }
    static func receive(_ providers: [NSItemProvider], type: UTType, completion: @escaping @MainActor @Sendable (String) -> Void) -> Bool {
        guard let provider = providers.first(where: { $0.hasItemConformingToTypeIdentifier(type.identifier) }) else { return false }
        provider.loadDataRepresentation(forTypeIdentifier: type.identifier) { data, _ in
            guard let data, let value = String(data: data, encoding: .utf8) else { return }
            Task { @MainActor in completion(value) }
        }
        return true
    }
    static func text(_ providers: [NSItemProvider], completion: @escaping @MainActor @Sendable (String) -> Void) -> Bool {
        guard let provider = providers.first(where: { $0.canLoadObject(ofClass: NSString.self) }) else { return false }
        _ = provider.loadObject(ofClass: NSString.self) { value, _ in
            guard let text = value as? String else { return }
            Task { @MainActor in completion(String(text.prefix(4000))) }
        }
        return true
    }
}

struct ModuleDropModifier: ViewModifier {
    let module: NookModule
    let model: NotchModel
    @State private var targeted = false
    func body(content: Content) -> some View {
        content
            .onDrag { NookDrag.provider(module.rawValue, type: .nookModule) }
            .onDrop(of: [.nookModule], isTargeted: $targeted) { providers in
                NookDrag.receive(providers, type: .nookModule) { value in
                    guard let source = NookModule(rawValue: value) else { return }
                    withAnimation(NookMotion.response(model.reducedMotion)) { model.modules.place(source, before: module) }
                    model.haptic(.levelChange)
                }
            }
            .overlay(alignment: .leading) {
                if targeted { Capsule().fill(Color.nbPeach).frame(width: 2).padding(.vertical, 5).offset(x: -4).allowsHitTesting(false) }
            }
    }
}
