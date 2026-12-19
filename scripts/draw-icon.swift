// Run from the repository root with xcrun swift scripts/draw-icon.swift
import AppKit

let root = URL(fileURLWithPath: "boringNotch/Assets.xcassets")
let matrix = ["1100011","1110011","1111011","1101111","1100111","1100011"]
func render(_ size: Int, template: Bool = false) -> Data {
    let bitmap = NSBitmapImageRep(bitmapDataPlanes: nil, pixelsWide: size, pixelsHigh: size,
        bitsPerSample: 8, samplesPerPixel: 4, hasAlpha: true, isPlanar: false,
        colorSpaceName: .deviceRGB, bytesPerRow: 0, bitsPerPixel: 0)!
    let ctx = NSGraphicsContext(bitmapImageRep: bitmap)!
    NSGraphicsContext.saveGraphicsState()
    NSGraphicsContext.current = ctx
    ctx.cgContext.scaleBy(x: CGFloat(size)/1024, y: CGFloat(size)/1024)
    if !template {
        let path = NSBezierPath(roundedRect: NSRect(x: 86,y: 86,width: 852,height: 852), xRadius: 194,yRadius: 194)
        NSGraphicsContext.saveGraphicsState()
        let shadow = NSShadow()
        shadow.shadowBlurRadius = 24
        shadow.shadowOffset = CGSize(width: 0, height: -12)
        shadow.shadowColor = .black.withAlphaComponent(0.35)
        shadow.set()
        NSColor.black.setFill()
        path.fill()
        NSGraphicsContext.restoreGraphicsState()
        NSGradient(starting: NSColor(white: 0.155, alpha: 1), ending: .black)!.draw(in: path, angle: -78)
        NSColor.white.withAlphaComponent(0.24).setStroke()
        path.lineWidth = 5
        path.stroke()
    }
    let step: CGFloat = template ? 137 : 92
    let edge = step * (template ? 0.88 : 0.87)
    for (row, line) in matrix.enumerated() {
        for (col, value) in line.enumerated() {
            if template && value == "0" { continue }
            let active = value == "1"
            let side = active ? edge : edge * 0.19
            let x = 512 + CGFloat(col-3) * step - side/2
            let y = 512 + (2.5-CGFloat(row)) * step - side/2
            let color: NSColor = template ? .black : ((col == 3 && row == 2 || col == 4 && row == 3)
                ? NSColor(srgbRed: 0.43, green: 1, blue: 0.8, alpha: 1)
                : NSColor(white: 1, alpha: active ? 1 - CGFloat(row)*0.042 : 0.21))
            color.setFill()
            NSBezierPath(roundedRect: .init(x: x, y: y, width: side, height: side), xRadius: side*0.16, yRadius: side*0.16).fill()
        }
    }
    NSGraphicsContext.restoreGraphicsState()
    return bitmap.representation(using: .png, properties: [:])!
}

for name in ["AppIcon.appiconset", "ByteLogo.imageset", "ByteMenu.imageset"] {
    let dir = root.appendingPathComponent(name)
    try FileManager.default.createDirectory(at: dir, withIntermediateDirectories: true)
    var images = [[String:String]]()
    for points in name == "AppIcon.appiconset" ? [16,32,128,256,512] : [name == "ByteMenu.imageset" ? 16 : 256] {
        for scale in [1,2] {
            let filename = "NotchByte-\(points)@\(scale)x.png"
            try render(points*scale, template: name == "ByteMenu.imageset").write(to: dir.appendingPathComponent(filename))
            var item = ["filename":filename, "idiom":"mac","scale":"\(scale)x"]
            if name == "AppIcon.appiconset" { item["size"] = "\(points)x\(points)" }
            images.append(item)
        }
    }
    var info: [String:Any] = ["images":images,"info":["version":1,"author":"xcode"]]
    if name == "ByteMenu.imageset" { info["properties"] = ["template-rendering-intent":"template"] }
    try JSONSerialization.data(withJSONObject: info,options:[.prettyPrinted,.sortedKeys]).write(to: dir.appendingPathComponent("Contents.json"))
}
