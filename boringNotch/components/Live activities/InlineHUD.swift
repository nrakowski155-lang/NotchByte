//
//  InlineHUDs.swift
//  boringNotch
//
//  Created by Richard Kunkli on 14/09/2024.
//

import SwiftUI
import Defaults

struct InlineHUD: View {
    @EnvironmentObject var vm: BoringViewModel
    @Binding var type: SneakContentType
    @Binding var value: CGFloat
    @Binding var icon: String
    @Environment(\.accessibilityReduceMotion) private var reduced
    var body: some View {
        HStack(spacing: 10) {
            Image(systemName: icon.isEmpty ? symbol : icon)
                .font(.system(size: 13, weight: .medium)).frame(width: 19)
                .contentTransition(.opacity)
            if type == .mic {
                Text(value == 0 ? "Mikrofon aus" : "Mikrofon an")
                Spacer()
            } else {
                DraggableProgressBar(value: $value, onChange: { v in
                    switch type {
                    case .volume: VolumeManager.shared.setAbsolute(Float(v))
                    case .brightness: BrightnessManager.shared.setAbsolute(value: Float(v))
                    case .backlight: KeyboardBacklightManager.shared.setAbsolute(value: Float(v))
                    default: break
                    }
                }).frame(height: 6)
                    .animation(reduced ? nil : .spring(response: 0.29, dampingFraction: 0.98, blendDuration: 0.10), value: value)
                if vm.notchState == .open ? Defaults[.showOpenNotchHUDPercentage] : Defaults[.showClosedNotchHUDPercentage] {
                    Text("\(Int((value*100).rounded())) %").monospacedDigit()
                        .contentTransition(.numericText(value:Double(value))).frame(width: 42, alignment: .trailing)
                        .animation(reduced ? nil : .smooth(duration:0.19),value:value)
                }
            }
        }
        .font(.system(size: 11, weight: .semibold)).foregroundStyle(.white)
        .padding(.horizontal, 10).frame(height: 25).padding(.bottom, 5)
    }

    private var symbol: String {
        switch type {
        case .volume: return value == 0 ? "speaker.slash.fill" : SpeakerSymbol(value)
        case .brightness: return BrightnessSymbol(value)
        case .backlight: return "light.max"
        default: return "mic.fill"
        }
    }

    func SpeakerSymbol(_ value: CGFloat) -> String {
        switch(value) {
            case 0:
                return "speaker"
            case 0...0.3:
                return "speaker.wave.1"
            case 0.3...0.8:
                return "speaker.wave.2"
            case 0.8...1:
                return "speaker.wave.3"
            default:
                return "speaker.wave.2"
        }
    }
    
    func BrightnessSymbol(_ value: CGFloat) -> String {
        switch(value) {
            case 0...0.6:
                return "sun.min"
            case 0.6...1:
                return "sun.max"
            default:
                return "sun.min"
        }
    }
    
}
