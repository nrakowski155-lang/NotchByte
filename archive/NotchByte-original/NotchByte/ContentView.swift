import SwiftUI

struct ContentView: View {
    @ObservedObject var model: NotchModel

    var body: some View {
        VStack(spacing: 0) {
            HStack(spacing: 9) {
                Circle().fill(Color.nbPeach).frame(width: 6, height: 6)
                Text("NotchByte").font(.system(size: 14, weight: .medium)).tracking(-0.3)
                Spacer()
                Button { model.showSettings() } label: { Image(systemName: "gearshape").font(.system(size: 14)).frame(width: 30, height: 30) }
                    .buttonStyle(.plain).foregroundStyle(Color.nbMuted).accessibilityLabel("Einstellungen")
            }.padding(.horizontal, 30).padding(.top, 28)
            Spacer(minLength: 22)
            MediaView(model: model).padding(.horizontal, 46)
            Spacer(minLength: 26)
            HStack {
                HStack(spacing: 4) {
                    Circle().fill(Color.nbPeach).frame(width: 4, height: 4)
                    Circle().fill(Color.nbSage).frame(width: 4, height: 4)
                    Circle().fill(Color.nbAqua).frame(width: 4, height: 4)
                }.accessibilityHidden(true)
                Spacer()
                Button { model.show() } label: {
                    HStack(spacing: 7) { Text("An der Notch öffnen"); Image(systemName: "arrow.up.right") }
                }.buttonStyle(.plain).font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }.padding(.horizontal, 30).padding(.bottom, 26)
        }
        .frame(width: 540, height: 660)
        .background {
            ZStack {
                Color.nbBackground
                RadialGradient(colors: [Color.nbPeach.opacity(0.055), .clear], center: .topLeading, startRadius: 0, endRadius: 430)
            }
        }
        .foregroundStyle(Color.nbCream).preferredColorScheme(.dark).tint(.nbPeach)
        .alert("NotchByte", isPresented: Binding(get: { model.message != nil }, set: { if !$0 { model.message = nil } })) {
            Button("OK") { model.message = nil }
        } message: { Text(model.message ?? "") }
    }
}
