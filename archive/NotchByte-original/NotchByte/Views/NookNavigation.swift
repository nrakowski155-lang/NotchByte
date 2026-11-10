import SwiftUI

struct NookNavigation: View {
    @ObservedObject var model: NotchModel
    var body: some View {
        ViewThatFits(in: .horizontal) {
            destinations(labels: true)
            destinations(labels: false)
        }
    }
    private func destinations(labels: Bool) -> some View {
        HStack(spacing: 4) {
            ForEach(NotchSurface.allCases) { surface in
                Button {
                    if surface == .nook, model.surface == .nook { model.modules.focused = nil }
                    model.selectSurface(surface)
                } label: {
                    HStack(spacing: 4) {
                        if surface == .nook { ByteCharacter(animated: false).frame(width: 20, height: 20) }
                        else { Image(systemName: "tray").font(.system(size: 10)).frame(width: 16, height: 20) }
                        if labels, model.surface == surface {
                            Text(surface.title).font(.system(size: 10, weight: .medium)).fixedSize()
                        }
                    }
                    .padding(.horizontal, 6).frame(height: 25)
                    .background(Color.nbCream.opacity(model.surface == surface ? 0.09 : 0), in: Capsule())
                }
                .buttonStyle(.plain)
                .foregroundStyle(model.surface == surface ? Color.nbCream : Color.nbMuted)
                .help("\(surface.title) öffnen")
                .accessibilityLabel("\(surface.title) öffnen")
                .accessibilityValue(model.surface == surface ? "Ausgewählt" : "")
            }
        }.fixedSize()
    }
}
