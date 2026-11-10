import SwiftUI
import AppKit

@main
struct IconGenerator {
    @MainActor static func main() throws {
        let directory = URL(fileURLWithPath: CommandLine.arguments[1])
        for points in [16, 32, 128, 256, 512] {
            for scale in [1, 2] {
                let renderer = ImageRenderer(content:
                    ZStack {
                        RoundedRectangle(cornerRadius: 196)
                            .fill(LinearGradient(colors: [Color(red: 0.99, green: 0.96, blue: 0.90), Color(red: 0.90, green: 0.86, blue: 0.77)], startPoint: .topLeading, endPoint: .bottomTrailing))
                            .frame(width: 880, height: 880)
                        ByteCharacter(animated: false).frame(width: 730, height: 730).offset(y: -15)
                    }.frame(width: 1024, height: 1024)
                )
                renderer.scale = Double(points * scale) / 1024
                guard let cgImage = renderer.cgImage else { fatalError("Icon render failed") }
                let bitmap = NSBitmapImageRep(cgImage: cgImage)
                let data = bitmap.representation(using: .png, properties: [:])!
                try data.write(to: directory.appendingPathComponent("icon_\(points)x\(points)@\(scale)x.png"))
            }
        }
    }
}
