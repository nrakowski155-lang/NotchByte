import SwiftUI
import QuickLookThumbnailing

struct FileThumbnail: View {
    let url: URL
    @State private var thumbnail: NSImage?

    var body: some View {
        Image(nsImage: thumbnail ?? NSWorkspace.shared.icon(forFile: url.path))
            .resizable().scaledToFit()
            .task(id: url) {
                thumbnail = nil
                let request = QLThumbnailGenerator.Request(fileAt: url, size: CGSize(width: 64, height: 64),
                                                           scale: NSScreen.main?.backingScaleFactor ?? 2,
                                                           representationTypes: .all)
                let image = await withCheckedContinuation { continuation in
                    QLThumbnailGenerator.shared.generateBestRepresentation(for: request) { representation, _ in
                        continuation.resume(returning: representation?.nsImage)
                    }
                }
                guard !Task.isCancelled else { return }
                thumbnail = image
            }
    }
}
