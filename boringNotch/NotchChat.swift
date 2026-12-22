import SwiftUI
import FoundationModels

@available(macOS 26, *)
@MainActor final class NotchChats: ObservableObject {
    static let shared = NotchChats()
    struct Thread:Identifiable {
        let id = UUID()
        var title = "Neuer Chat"
        var draft = ""
        var turns = [Turn]()
        var session = LanguageModelSession(instructions:"Antworte kurz und klar in der Sprache der Anfrage. Verwende einfachen Text.")
    }
    struct Turn:Identifiable {
        let id = UUID()
        let prompt:String
        var answer = ""
    }

    @Published var threads = [Thread()]
    @Published var index = 0
    @Published private(set) var busy:UUID?
    private var task:Task<Void,Never>?
    func reset() {
        stop()
        index = 0
        threads = [Thread()]
    }
    func create() {
        threads.append(Thread())
        index = threads.count - 1
    }
    func remove() {
        if busy == threads[index].id { stop() }
        let old = index
        index = 0
        if threads.count == 1 { threads = [Thread()] }
        else { threads.remove(at:old); index = max(0,old-1) }
    }
    func stop() {
        task?.cancel()
        if let thread = threads.firstIndex(where:{ $0.id == busy }), let last = threads[thread].turns.indices.last {
            threads[thread].turns[last].answer += " · Gestoppt"
        }
        busy = nil
        task = nil
    }
    func send() {
        let prompt = threads[index].draft.trimmingCharacters(in:.whitespacesAndNewlines)
        guard busy == nil, !prompt.isEmpty else { return }
        let id = threads[index].id
        if threads[index].turns.isEmpty { threads[index].title = String(prompt.prefix(34)) }
        threads[index].turns.append(Turn(prompt:prompt))
        threads[index].draft = ""
        busy = id
        let session = threads[index].session
        task = Task {
            defer { if !Task.isCancelled { busy = nil; task = nil } }
            do {
                for try await part in session.streamResponse(to:prompt) {
                    guard !Task.isCancelled, let i = threads.firstIndex(where:{ $0.id == id }),
                          let last = threads[i].turns.indices.last else { return }
                    threads[i].turns[last].answer = part.content
                }
            } catch {
                guard !Task.isCancelled, let i = threads.firstIndex(where:{ $0.id == id }),
                      let last = threads[i].turns.indices.last else { return }
                threads[i].turns[last].answer = "Keine Antwort. Prüfe Apple Intelligence oder starte einen neuen Chat. " + error.localizedDescription
            }
        }
    }
}

@available(macOS 26, *)
struct NotchChatPanel: View {
    let close:() -> Void
    @ObservedObject private var chats = NotchChats.shared
    @FocusState private var focused:Bool
    @State private var confirmDelete = false
    var body:some View {
        let thread = chats.threads[chats.index]
        VStack(spacing:9) {
            HStack(spacing:14) {
                Image(systemName:"sparkles").foregroundStyle(.mint)
                Picker("Chat",selection:$chats.index) {
                    ForEach(Array(chats.threads.enumerated()),id:\.element.id) { i,item in
                        Text(item.title).tag(i)
                    }
                }.labelsHidden().frame(maxWidth:210)
                Spacer()
                Button { chats.create(); focused = true } label: { Image(systemName:"plus") }.help("Neuer Chat")
                Button { confirmDelete = true } label: { Image(systemName:"trash") }.help("Chat löschen")
                    .confirmationDialog("Diesen Chat löschen?",isPresented:$confirmDelete) {
                        Button("Löschen",role:.destructive) { chats.remove() }
                    }
                Button(action:close) { Image(systemName:"xmark") }.keyboardShortcut(.cancelAction).help("Zurück zu Home")
            }
            if SystemLanguageModel.default.isAvailable {
                ScrollViewReader { reader in
                    ScrollView {
                        VStack(alignment:.leading,spacing:9) {
                            if thread.turns.isEmpty {
                                Text("Was möchtest du wissen?").font(.headline)
                                Text("Apple Intelligence antwortet lokal. Die Chats bleiben bis zum Beenden oder Deaktivieren im Speicher.")
                                    .foregroundStyle(.secondary).font(.callout)
                            }
                            ForEach(thread.turns) { turn in
                                Text(turn.prompt).padding(8).background(.white.opacity(0.12),in:RoundedRectangle(cornerRadius:12))
                                    .frame(maxWidth:.infinity,alignment:.trailing)
                                Text(turn.answer.isEmpty ? "Antwort wird erstellt …" : turn.answer)
                                    .textSelection(.enabled).fixedSize(horizontal:false,vertical:true)
                            }
                            Color.clear.frame(height:1).id("end")
                        }.frame(maxWidth:.infinity,alignment:.leading)
                    }.onChange(of:thread.turns.last?.answer,initial:true) { reader.scrollTo("end") }
                }.id(thread.id)
                HStack {
                    TextField("Nachricht",text:Binding(get:{chats.threads[chats.index].draft},
                        set:{chats.threads[chats.index].draft = $0}))
                        .textFieldStyle(.plain).focused($focused).onSubmit { chats.send() }
                    if chats.busy == thread.id {
                        Button { chats.stop() } label: { Image(systemName:"stop.circle.fill") }.help("Antwort stoppen")
                    } else {
                        Button { chats.send() } label: { Image(systemName:"arrow.up.circle.fill").foregroundStyle(.mint) }
                            .disabled(chats.busy != nil || thread.draft.trimmingCharacters(in:.whitespacesAndNewlines).isEmpty)
                            .help("Senden")
                    }
                }.padding(10).background(.white.opacity(0.09),in:RoundedRectangle(cornerRadius:13))
            } else {
                Text("Das lokale Modell ist nicht verfügbar. Prüfe in den Systemeinstellungen, ob Apple Intelligence aktiviert und vollständig geladen ist.")
                    .frame(maxHeight:.infinity)
            }
        }.buttonStyle(.plain).padding(.horizontal,12).frame(height:240)
            .onAppear { focused = true }
    }
}
