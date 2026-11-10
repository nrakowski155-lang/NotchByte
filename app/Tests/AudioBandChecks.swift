import Foundation

@main
struct AudioBandChecks {
    static func main() {
        func measure(_ frequency: Double, amplitude: Double = 0.2) -> [Double] {
            var analyzer = AudioBandAnalyzer()
            let samples = (0..<4800).map { Float(amplitude * sin(2 * .pi * frequency * Double($0) / 48000)) }
            return samples.withUnsafeBufferPointer { analyzer.process($0, sampleRate: 48000) }
        }
        var analyzer = AudioBandAnalyzer()
        let silence = [Float](repeating: 0, count: 4800)
        precondition(silence.withUnsafeBufferPointer { analyzer.process($0, sampleRate: 48000) } == [0, 0, 0, 0])
        let bass = measure(80), treble = measure(10000)
        precondition(bass[0] > bass[3] && treble[3] > treble[0], "Bands follow actual frequency")
        precondition(measure(80, amplitude: 0.02)[0] < bass[0], "Bars follow loudness")
        let invalid: [Float] = [.nan, .infinity, -.infinity]
        precondition(invalid.withUnsafeBufferPointer { analyzer.process($0, sampleRate: 48000) }.allSatisfy { $0.isFinite })
        for _ in 0..<10 { _ = silence.withUnsafeBufferPointer { analyzer.process($0, sampleRate: 48000) } }
        precondition(silence.withUnsafeBufferPointer { analyzer.process($0, sampleRate: 48000) } == [0, 0, 0, 0], "Silence settles at zero")
        print("Audio: silence, frequency, loudness, nonfinite samples, and return to silence passed.")
    }
}
