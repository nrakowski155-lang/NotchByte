import AppKit
import ImageIO

@MainActor
final class ArtworkCache {
    private let images = NSCache<NSString, NSImage>()
    init() {
        images.countLimit = 24
        images.totalCostLimit = 24 * 1024 * 1024
    }
    func image(for key: String) -> NSImage? { images.object(forKey: key as NSString) }
    func store(base64: String, key: String) -> NSImage? {
        guard let data = Data(base64Encoded: base64),
              let source = CGImageSourceCreateWithData(data as CFData, nil),
              let cgImage = CGImageSourceCreateThumbnailAtIndex(source, 0, [
                kCGImageSourceCreateThumbnailFromImageAlways: true,
                kCGImageSourceCreateThumbnailWithTransform: true,
                kCGImageSourceThumbnailMaxPixelSize: 512,
                kCGImageSourceShouldCacheImmediately: true
              ] as CFDictionary) else { return nil }
        let image = NSImage(cgImage: cgImage, size: NSSize(width: cgImage.width, height: cgImage.height))
        images.setObject(image, forKey: key as NSString, cost: cgImage.width * cgImage.height * 4)
        return image
    }
}
