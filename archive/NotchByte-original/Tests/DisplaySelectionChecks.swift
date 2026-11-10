import Foundation

@main struct DisplaySelectionChecks {
    static func main() {
        precondition(DisplaySelection.resolve(available: ["main", "external"], selected: "external", all: false) == ["external"])
        precondition(DisplaySelection.resolve(available: ["main", "external"], selected: "external", all: true) == ["main", "external"])
        precondition(DisplaySelection.resolve(available: ["main"], selected: "external", all: false) == ["main"])
        precondition(DisplaySelection.resolve(available: ["main", "external"], selected: "external", all: false) == ["external"])
        precondition(DisplaySelection.resolve(available: ["external", "main"], selected: "primary", all: false) == ["external"])
        precondition(DisplaySelection.resolve(available: [], selected: "external", all: false).isEmpty)
        precondition(DisplaySelection.resolve(available: ["main", "main", "external"], selected: "primary", all: true) == ["main", "external"])
        print("Display selection checks passed: single/all, unplug/reconnect, primary changes, no displays, deduplication.")
    }
}
