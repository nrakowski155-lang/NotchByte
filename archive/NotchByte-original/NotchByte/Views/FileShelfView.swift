import SwiftUI
import UniformTypeIdentifiers
import OSLog

struct FileShelfView: View {
    var compact = false
    @ObservedObject var model: NotchModel
    @ObservedObject private var shelf: FileShelfModel
    @ObservedObject private var preferences: AppPreferences
    @Environment(\.accessibilityReduceMotion) private var reduceMotion
    @State private var trayTargeted = false
    @State private var airDropTargeted = false

    init(model: NotchModel, compact: Bool = false) { self.compact = compact; self.model = model; shelf = model.shelf; preferences = model.preferences }

    private var displayedFiles: [ShelfFile] {
        switch preferences.options.fileSort {
        case "name": shelf.files.sorted { $0.name.localizedStandardCompare($1.name) == .orderedAscending }
        case "type": shelf.files.sorted { $0.url.pathExtension == $1.url.pathExtension ? $0.name.localizedStandardCompare($1.name) == .orderedAscending : $0.url.pathExtension < $1.url.pathExtension }
        default: shelf.files
        }
    }
    var body: some View {
        VStack(spacing: compact ? 6 : 10) {
            HStack(spacing: 10) {
                tray
                    .onDrop(of: [.fileURL, .url], delegate: ShelfDropTarget(targeted: $trayTargeted) { receive($0, airDrop: false) })
                if preferences.options.airDrop {
                    airDropZone.onDrop(of: [.fileURL, .url], delegate: ShelfDropTarget(targeted: $airDropTargeted) { receive($0, airDrop: true) })
                }
            }
            HStack(spacing: 12) {
                if let error = shelf.error {
                    Text(error).font(.system(size: 10)).foregroundStyle(Color.nbPeach).lineLimit(2)
                } else {
                    Text(shelf.files.isEmpty ? "Deine Originale bleiben an ihrem Ort." : "\(shelf.files.count) abgelegt · Originale bleiben unverändert")
                        .font(.system(size: 10)).foregroundStyle(Color.nbMuted)
                }
                Spacer(minLength: 0)
                Button { shelf.pasteFiles(); model.haptic() } label: {
                    Image(systemName: "doc.on.clipboard").frame(width: 20, height: 20)
                }.help("Kopierte Dateien einfügen").accessibilityLabel("Dateien aus Zwischenablage einfügen")
                Button { model.beginInteraction(); shelf.chooseFiles(); model.endInteraction() } label: {
                    Image(systemName: "plus").frame(width: 20, height: 20)
                }.help("Dateien hinzufügen").accessibilityLabel("Dateien hinzufügen")
                if !shelf.files.isEmpty {
                    Button { shelf.clear(); model.haptic() } label: { Image(systemName: "tray.and.arrow.up").frame(width: 20, height: 20) }
                        .help("Ablage leeren – Originaldateien behalten").accessibilityLabel("Ablage leeren")
                }
            }.buttonStyle(.plain).foregroundStyle(Color.nbMuted).frame(height: 26)
        }
    }

    private var tray: some View {
        VStack(alignment: .leading, spacing: compact ? 4 : 10) {
            HStack(spacing: 7) {
                Image(systemName: "tray").foregroundStyle(Color.nbPeach)
                Text("Dateien").foregroundStyle(Color.nbMuted)
                Spacer()
                if !shelf.files.isEmpty {
                    Text("\(shelf.files.count)").foregroundStyle(Color.nbPeach)
                }
            }.font(.system(size: 10, weight: .medium))
            if shelf.files.isEmpty {
                VStack(spacing: 5) {
                    Text("Platz für zwischendurch.").font(.system(size: 11))
                    Text("Dateien hier ablegen.").font(.system(size: 10)).foregroundStyle(Color.nbMuted)
                }.frame(maxWidth: .infinity, maxHeight: .infinity)
            } else {
                ScrollView(.horizontal) {
                    LazyHStack(alignment: .top, spacing: 8) {
                        ForEach(displayedFiles) { file in fileTile(file) }
                    }
                }.scrollIndicators(.hidden).frame(height: compact ? 56 : 100)
            }
        }
        .padding(compact ? 8 : 12).frame(maxWidth: .infinity, alignment: .topLeading).frame(height: compact ? 90 : 164, alignment: .top)
        .background(Color.nbPeach.opacity(trayTargeted ? 0.15 : 0.045), in: RoundedRectangle(cornerRadius: 16))
        .overlay(RoundedRectangle(cornerRadius: 16).strokeBorder(Color.nbPeach.opacity(trayTargeted ? 0.9 : 0.3), style: StrokeStyle(lineWidth: trayTargeted ? 1.5 : 1, dash: [4, 4])))
        .contentShape(RoundedRectangle(cornerRadius: 16))
        .animation(NookMotion.response(reduceMotion || model.reducedMotion), value: trayTargeted)
    }

    private var airDropZone: some View {
        VStack(spacing: compact ? 5 : 9) {
            Image(systemName: "square.and.arrow.up").font(.system(size: compact ? 18 : 22, weight: .light)).foregroundStyle(Color.nbAqua)
            Text("AirDrop").font(.system(size: 11, weight: .medium))
            Text("Zum Teilen\nablegen").font(.system(size: 10)).foregroundStyle(Color.nbMuted).multilineTextAlignment(.center)
        }
        .frame(width: compact ? 70 : 86, height: compact ? 90 : 164)
        .background(Color.nbAqua.opacity(airDropTargeted ? 0.18 : 0.065), in: RoundedRectangle(cornerRadius: 16))
        .overlay(RoundedRectangle(cornerRadius: 16).strokeBorder(Color.nbAqua.opacity(airDropTargeted ? 0.9 : 0.25), lineWidth: airDropTargeted ? 1.5 : 1))
        .contentShape(RoundedRectangle(cornerRadius: 16))
        .animation(NookMotion.response(reduceMotion || model.reducedMotion), value: airDropTargeted)
        .accessibilityElement(children: .combine)
    }

    private func fileTile(_ file: ShelfFile) -> some View {
        VStack(spacing: compact ? 4 : 6) {
                FileThumbnail(url: file.url).frame(width: compact ? 32 : preferences.options.fileSize, height: compact ? 32 : preferences.options.fileSize).opacity(file.exists ? 1 : 0.35)
                if preferences.options.fileNames {
                    Text(file.name).font(.system(size: 10)).lineLimit(compact ? 1 : 2).multilineTextAlignment(.center)
                        .frame(width: compact ? 64 : 72, height: compact ? 20 : 28, alignment: .top)
                }
        }.frame(width: compact ? 68 : 78, height: compact ? 56 : 98)
        .accessibilityHidden(true)
        .overlay { FileDragHandle(file: file, shelf: shelf, model: model) }
    }

    private func receive(_ providers: [NSItemProvider], airDrop: Bool) -> Bool {
        Logger(subsystem: "com.notchbyte.app", category: "FileShelf").debug("File drop received; AirDrop: \(airDrop)")
        if !airDrop { shelf.keepCurrentDragInShelf() }
        model.beginInteraction()
        let accepted = shelf.receive(providers) { urls in
            defer { model.endInteraction() }
            guard !urls.isEmpty else { shelf.error = "Die abgelegten Dateien konnten nicht gelesen werden."; return }
            if airDrop { shelf.airDrop(urls) }
            else { shelf.add(urls) }
            model.haptic(.levelChange)
        }
        if !accepted { model.endInteraction() }
        return accepted
    }
}

private struct ShelfDropTarget: DropDelegate {
    @Binding var targeted: Bool
    let receive: ([NSItemProvider]) -> Bool
    func validateDrop(info: DropInfo) -> Bool { info.hasItemsConforming(to: [.fileURL, .url]) }
    func dropEntered(info: DropInfo) {
        targeted = true
        Logger(subsystem: "com.notchbyte.app", category: "FileShelf").debug("File entered drop target")
    }
    func dropExited(info: DropInfo) { targeted = false }
    func dropUpdated(info: DropInfo) -> DropProposal? { DropProposal(operation: .copy) }
    func performDrop(info: DropInfo) -> Bool {
        targeted = false
        return receive(info.itemProviders(for: [.fileURL, .url]))
    }
}
