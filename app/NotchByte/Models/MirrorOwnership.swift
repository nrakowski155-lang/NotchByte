import Foundation

/// Only an explicit camera start owns capture; merely showing its preview does not.
struct MirrorOwnership {
    private var owners = Set<UUID>()
    mutating func acquire(_ owner: UUID) { owners.insert(owner) }
    /// Return true only when the last actual owner releases capture.
    mutating func release(_ owner: UUID) -> Bool {
        guard owners.remove(owner) != nil else { return false }
        return owners.isEmpty
    }
    mutating func clear() { owners.removeAll() }
}
