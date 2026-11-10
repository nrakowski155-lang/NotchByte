import SwiftUI
import AppKit

@main struct IconGenerator {
    @MainActor static func main() throws {
        let directory = URL(fileURLWithPath: CommandLine.arguments[1])
        for points in [16, 32, 128, 256, 512] {
            for scale in [1, 2] {
                let view = ZStack(alignment: .top) {
                    RoundedRectangle(cornerRadius: 200).fill(Color(white: 0.09)).frame(width: 880, height: 880)
                    UnevenRoundedRectangle(bottomLeadingRadius: 90, bottomTrailingRadius: 90)
                        .fill(.black).frame(width: 580, height: 410).offset(y: 72)
                    HStack(spacing: 30) {
                        RoundedRectangle(cornerRadius: 30).fill(Color(red: 0.3, green: 0.65, blue: 1)).frame(width: 135, height: 135)
                        VStack(alignment: .leading, spacing: 22) {
                            Capsule().fill(.white).frame(width: 175, height: 22)
                            Capsule().fill(.white.opacity(0.4)).frame(width: 115, height: 18)
                        }
                    }.offset(y: 245)
                    Capsule().fill(.white.opacity(0.22)).frame(width: 96, height: 12).offset(y: 443)
                }.frame(width: 1024, height: 1024)
                let renderer = ImageRenderer(content: view)
                renderer.scale = Double(points * scale) / 1024
                guard let cgImage = renderer.cgImage,
                      let data = NSBitmapImageRep(cgImage: cgImage).representation(using: .png, properties: [:]) else {
                    throw NSError(domain: "IconGenerator", code: 1)
                }
                try data.write(to: directory.appendingPathComponent("icon_\(points)x\(points)@\(scale)x.png"))
            }
        }
    }
}
