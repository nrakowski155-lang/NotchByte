import Foundation

/// Four broad frequency bands, with a -60 dB floor. Silence maps to zero.
struct AudioBandAnalyzer {
    private var low = [Double](repeating: 0, count: 3)

    mutating func process(_ samples: UnsafeBufferPointer<Float>, sampleRate: Double) -> [Double] {
        guard !samples.isEmpty, sampleRate > 0 else { return [0, 0, 0, 0] }
        let coefficients = [200.0, 1000.0, 4000.0].map { 1 - exp(-2 * Double.pi * $0 / sampleRate) }
        var energy = [Double](repeating: 0, count: 4)
        for value in samples {
            let sample = value.isFinite ? Double(value) : 0
            for band in 0..<3 { low[band] += coefficients[band] * (sample - low[band]) }
            let bands = [low[0], low[1] - low[0], low[2] - low[1], sample - low[2]]
            for band in 0..<4 { energy[band] += bands[band] * bands[band] }
        }
        return energy.map {
            let rms = sqrt($0 / Double(samples.count))
            return rms > 0.0001 ? min(1, max(0, (20 * log10(rms) + 60) / 60)) : 0
        }
    }
}
