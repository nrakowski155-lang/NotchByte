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
    @Binding var hoverAnimation: Bool
    @Binding var gestureProgress: CGFloat
    var body: some View {
        HStack(spacing: 0) {
            HStack(spacing: 7) {
                Image(systemName: icon.isEmpty ? symbol : icon).font(.system(size: 13, weight:.medium))
                if Defaults[.showClosedNotchHUDPercentage] || type == .mic {
                    Text(type == .mic ? (value == 0 ? "Aus" : "An") : "\(Int((value*100).rounded())) %")
                        .monospacedDigit().contentTransition(.numericText())
                }
            }.frame(width:104)
            Color.clear.frame(width:vm.closedNotchSize.width - 16)
            if type == .mic {
                Text("Mikrofon").frame(width:104)
            } else {
                DraggableProgressBar(value: $value, onChange: { v in
                    switch type {
                    case .volume: VolumeManager.shared.setAbsolute(Float(v))
                    case .brightness: BrightnessManager.shared.setAbsolute(value: Float(v))
                    case .backlight: KeyboardBacklightManager.shared.setAbsolute(value: Float(v))
                    default: break
                    }
                }).frame(width:80,height:6).frame(width:104)
            }
        }.font(.system(size:11,weight:.semibold)).foregroundStyle(.white)
         .frame(height:vm.effectiveClosedNotchHeight)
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
    
    func Type2Name(_ type: SneakContentType) -> String {
        switch(type) {
            case .volume:
                return "Volume"
            case .brightness:
                return "Brightness"
            case .backlight:
                return "Backlight"
            case .mic:
                return "Mic"
            default:
                return ""
        }
    }
}

#Preview {
    InlineHUD(type: .constant(.brightness), value: .constant(0.4), icon: .constant(""), hoverAnimation: .constant(false), gestureProgress: .constant(0))
        .padding(.horizontal, 8)
        .background(Color.black)
        .padding()
        .environmentObject(BoringViewModel())
}
