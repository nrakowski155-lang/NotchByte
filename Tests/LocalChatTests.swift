import Foundation
import FoundationModels
@main struct Check {
 @MainActor static func main() async throws {
  guard #available(macOS 26, *), SystemLanguageModel.default.isAvailable else { fatalError("Unavailable") }
  let chat = NotchChats.shared
  chat.threads[0].draft = "Antworte nur mit der Zahl 5."
  chat.send()
  chat.create()
  precondition(chat.index == 1 && chat.threads[1].turns.isEmpty)
  for _ in 0..<300 where chat.busy != nil { try await Task.sleep(for:.milliseconds(100)) }
  let response = chat.threads[0].turns.first?.answer ?? ""
  print("Test answer", response.prefix(100))
  guard chat.busy == nil, !response.isEmpty, !response.contains("Keine Antwort") else { exit(1) }
  precondition(chat.threads[1].turns.isEmpty && chat.index == 1)
  chat.threads[1].draft = "Schreibe ein Gedicht."
  chat.send()
  chat.stop()
  precondition(chat.busy == nil && chat.threads[1].turns.first!.answer.contains("Gestoppt"))
  chat.remove()
  precondition(chat.index == 0 && chat.threads.count == 1 && chat.threads[0].turns.first!.answer == response)
  chat.reset()
  precondition(chat.threads.count == 1 && chat.threads[0].turns.isEmpty)
  print("Switch, separation, cancel, delete and reset OK")
 }
}
