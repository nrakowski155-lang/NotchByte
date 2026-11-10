import SwiftUI

struct NookNavigation: View {
    @ObservedObject var model: NotchModel
    @Namespace private var selection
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
                    withAnimation(NookMotion.response(model.reducedMotion)) { model.selectSurface(surface) }
                } label: {
                    HStack(spacing: 4) {
                        if surface == .nook { Image(systemName: "square.stack.3d.up.fill").font(.system(size: 11)).frame(width: 20, height: 20) }
                        else { Image(systemName: "tray").font(.system(size: 10)).frame(width: 16, height: 20) }
                        if labels {
                            Text(surface.title).font(.system(size: 11, weight: .medium)).fixedSize()
                        }
                    }
                    .padding(.horizontal, labels ? 10 : 8).frame(height: 28)
                    .background {
                        if model.surface == surface {
                            Capsule().fill(Color.white.opacity(0.09)).matchedGeometryEffect(id: "destination", in: selection)
                        }
                    }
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
