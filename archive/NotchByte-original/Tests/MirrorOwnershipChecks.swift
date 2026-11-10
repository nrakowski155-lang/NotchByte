import Foundation
@main struct MirrorOwnershipChecks {
    static func main() {
        var ownership = MirrorOwnership()
        let first = UUID(), second = UUID(), unrelated = UUID()
        precondition(!ownership.release(unrelated))
        ownership.acquire(first)
        precondition(!ownership.release(unrelated))
        ownership.acquire(second)
        precondition(!ownership.release(first))
        precondition(ownership.release(second))
        precondition(!ownership.release(second))
        ownership.acquire(first); ownership.acquire(first)
        precondition(ownership.release(first))
        ownership.acquire(second); ownership.clear()
        precondition(!ownership.release(second))
        print("Mirror ownership checks passed: unrelated panels, multiple owners, last-owner shutdown, repeat release, explicit stop.")
    }
}
