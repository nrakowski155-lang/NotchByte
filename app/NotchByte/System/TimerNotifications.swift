import UserNotifications

@MainActor final class TimerNotifications: NSObject, UNUserNotificationCenterDelegate {
    private var requesting = false
    private let center = UNUserNotificationCenter.current()
    override init() { super.init(); center.delegate = self }
    nonisolated func userNotificationCenter(_ center: UNUserNotificationCenter, willPresent notification: UNNotification) async -> UNNotificationPresentationOptions { [.banner, .list] }
    func requestIfNeeded() async {
        guard !requesting else { return }
        requesting = true; defer { requesting = false }
        let settings = await center.notificationSettings()
        guard settings.authorizationStatus == .notDetermined else { return }
        _ = try? await center.requestAuthorization(options: [.alert])
    }
    func finished(_ entries: [NookTimerEntry]) async {
        guard await center.notificationSettings().authorizationStatus == .authorized else { return }
        for entry in entries {
            let content = UNMutableNotificationContent()
            content.title = "Timer abgelaufen"
            content.body = "\(entry.title) · \(NookTimerModel.time(Int(entry.duration)))"
            try? await center.add(UNNotificationRequest(identifier: entry.id.uuidString, content: content, trigger: nil))
        }
    }
}
