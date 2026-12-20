import AVFoundation
import Foundation
import Speech
import Combine

struct ScriptFollower {
    private let words: [String]
    private var transcript: [String] = []
    private(set) var position = 0

    init(_ text: String) { words = Self.tokens(text) }

    private static func tokens(_ text: String) -> [String] {
        text.lowercased().split { !$0.isLetter && !$0.isNumber }.map(String.init)
    }

    mutating func follow(_ text: String) -> Double {
        let next = Self.tokens(text)
        let same = zip(next, transcript).prefix { $0 == $1 }.count
        transcript = next
        for i in same..<next.count where position < words.count {
            if words[position] == next[i] {
                position += 1
                continue
            }
            // Only bridge skipped text when a whole phrase identifies one destination.
            guard i > 0 else { continue }
            let end = min(words.count,position + 9)
            for length in stride(from:min(i + 1,4), through:2, by:-1) {
                guard end - position >= length else { continue }
                let phrase = next[(i+1-length)...i]
                let matches = (position...(end-length)).filter {
                    words[$0..<($0+length)].elementsEqual(phrase)
                }
                if matches.count == 1 { position = matches[0]+length; break }
            }
        }
        return Double(position) / Double(max(1, words.count))
    }

    mutating func resume(at fraction: Double) {
        position = min(words.count, max(0, Int((Double(words.count) * fraction).rounded())))
        transcript = []
    }
}

@MainActor
final class PromptSpeech: ObservableObject {
    private(set) static var usingMicrophone = false
    @Published var progress = 0.0
    @Published var message = ""
    @Published var failed = false
    private var recognizer: SFSpeechRecognizer?
    private var job: SFSpeechRecognitionTask?
    private var request: SFSpeechAudioBufferRecognitionRequest?
    private var engine: AVAudioEngine?
    private var follower = ScriptFollower("")
    private var generation = UUID()

    func stop() {
        generation = UUID()
        Self.usingMicrophone = false
        engine?.stop()
        engine?.inputNode.removeTap(onBus: 0)
        engine = nil
        request?.endAudio()
        job?.cancel()
        job = nil
        request = nil
        recognizer = nil
        message = ""
    }

    private func fail(_ reason: String) {
        stop()
        message = reason
        failed = true
    }

    func start(_ text: String, from fraction: Double, language: String, attempt: Int = 0) {
        stop()
        failed = false
        progress = fraction
        follower = ScriptFollower(text)
        follower.resume(at: fraction)
        let token = generation
        message = "Zugriff wird geprüft …"
        Task { [weak self] in
            guard let self else { return }
            let access = await AVCaptureDevice.requestAccess(for: .audio)
            guard generation == token else { return }
            guard access else { fail("Mikrofon in Datenschutz & Sicherheit erlauben."); return }
            let speech = await withCheckedContinuation { continuation in
                SFSpeechRecognizer.requestAuthorization { continuation.resume(returning: $0) }
            }
            guard generation == token else { return }
            guard speech == .authorized else { fail("Spracherkennung in Datenschutz & Sicherheit erlauben."); return }
            guard let recognizer = SFSpeechRecognizer(locale: Locale(identifier: language)),
                  recognizer.supportsOnDeviceRecognition, recognizer.isAvailable else {
                fail("Lokale Spracherkennung fehlt. Sprache oder Zeitmodus wählen.")
                return
            }
            self.recognizer = recognizer
            let request = SFSpeechAudioBufferRecognitionRequest()
            request.requiresOnDeviceRecognition = true
            request.shouldReportPartialResults = true
            self.request = request
            let engine = AVAudioEngine()
            let node = engine.inputNode
            let format = node.outputFormat(forBus: 0)
            guard format.sampleRate > 0 && format.channelCount > 0 else {
                fail("Kein Mikrofon verfügbar."); return
            }
            Self.connect(node, request, format)
            self.engine = engine
            do { try engine.start(); Self.usingMicrophone = true } catch { fail("Mikrofon konnte nicht starten."); return }
            message = "Hört zu …"
            job = recognizer.recognitionTask(with: request) { [weak self] result, error in
                let confidence = result?.bestTranscription.segments.last?.confidence ?? 0
                let sentence = confidence == 0 || confidence >= 0.3 ? result?.bestTranscription.formattedString : nil
                let ended = result?.isFinal == true || error != nil
                Task { @MainActor in
                    guard let self, self.generation == token else { return }
                    if let sentence {
                        self.progress = self.follower.follow(sentence)
                        self.message = "Hört zu · \(self.follower.position) Wörter"
                    }
                    guard ended, self.progress < 1 else { return }
                    guard attempt < 3 else { self.fail("Spracherkennung beendet. Mit Start fortsetzen."); return }
                    self.stop()
                    let retry = self.generation
                    self.message = "Verbinde erneut …"
                    try? await Task.sleep(for:.milliseconds(500 << attempt))
                    guard self.generation == retry else { return }
                    self.start(text,from:self.progress,language:language,attempt:attempt+1)
                }
            }
        }
    }

    nonisolated private static func connect(_ node: AVAudioInputNode, _ request: SFSpeechAudioBufferRecognitionRequest, _ format: AVAudioFormat) {
        node.installTap(onBus: 0, bufferSize: 1024, format: format) { buffer, _ in
            request.append(buffer)
        }
    }
}
