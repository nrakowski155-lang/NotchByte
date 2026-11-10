import AppKit

@main
struct ArtworkCacheChecks {
    @MainActor static func main() throws {
        let bitmap = NSBitmapImageRep(bitmapDataPlanes: nil, pixelsWide: 1920, pixelsHigh: 1080, bitsPerSample: 8, samplesPerPixel: 4, hasAlpha: true, isPlanar: false, colorSpaceName: .deviceRGB, bytesPerRow: 0, bitsPerPixel: 0)!
        let data = bitmap.representation(using: .png, properties: [:])!
        let cache = ArtworkCache()
        let image = cache.store(base64: data.base64EncodedString(), key: "browser-a|track-a")!
        precondition(image.size.width == 512 && image.size.height == 288, "Artwork is downsampled with its aspect ratio")
        precondition(cache.image(for: "browser-a|track-a") != nil)
        precondition(cache.image(for: "browser-b|track-a") == nil, "A source cannot receive another source's artwork")
        precondition(cache.store(base64: "not an image", key: "browser-a|track-a") == nil)
        precondition(cache.image(for: "browser-a|track-a") != nil, "Invalid replacement does not erase valid artwork")
        print("Artwork: downsampling, aspect ratio, source separation and invalid replacement passed.")
    }
}
