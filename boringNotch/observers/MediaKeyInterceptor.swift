//
//  MediaKeyInterceptor.swift
//  boringNotch
//
//  Created by Alexander on 2025-11-23.

import Foundation
import AppKit
import Defaults
import AVFoundation

final class MediaKeyInterceptor: NSObject, ByteHUDClient, ObservableObject {
    static let shared = MediaKeyInterceptor()
    
    private enum NXKeyType: Int {
        case soundUp = 0
        case soundDown = 1
        case brightnessUp = 2
        case brightnessDown = 3
        case mute = 7
        case keyboardBrightnessUp = 21
        case keyboardBrightnessDown = 22
    }
    
    @Published private(set) var listening = false
    private let step: Float = 1.0 / 16.0
    private var audioPlayer: AVAudioPlayer?
    
    private let hold = ByteKeyHold()
    private var localTap: CFMachPort?
    private var localSource: CFRunLoopSource?
    private var displayAvailable = false
    private var observing: Task<Void,Never>?

    @MainActor private func fallbackTap() -> Bool {
        guard AXIsProcessTrusted() else { return false }
        if let localTap { CGEvent.tapEnable(tap:localTap,enable:true); return CGEvent.tapIsEnabled(tap:localTap) }
        func create(_ level:CGEventTapLocation) -> CFMachPort? {
            CGEvent.tapCreate(tap:level,place:.headInsertEventTap,options:.defaultTap,
            eventsOfInterest:CGEventMask(1 << 14),callback:{ _,kind,event,_ in
                let listener = MediaKeyInterceptor.shared
                if kind == .tapDisabledByTimeout || kind == .tapDisabledByUserInput {
                    listener.hold.stop()
                    if let tap = listener.localTap { CGEvent.tapEnable(tap:tap,enable:true) }
                    return Unmanaged.passUnretained(event)
                }
                guard let key = NSEvent(cgEvent:event), key.type == .systemDefined, key.subtype.rawValue == 8,
                      let type = NXKeyType(rawValue:(key.data1 >> 16) & 0xffff) else { return Unmanaged.passUnretained(event) }
                let flags = key.modifierFlags
                if (type == .brightnessUp || type == .brightnessDown) && !listener.displayAvailable && !flags.contains(.command) {
                    return Unmanaged.passUnretained(event)
                }
                let phase = key.data1 & 0xff00
                guard phase == 0x0a00 || phase == 0x0b00 else { return Unmanaged.passUnretained(event) }
                listener.hold.update(type.rawValue,down:phase == 0x0a00,repeatable:type != .mute && (!flags.contains(.option) || flags.contains(.shift))) {
                    listener.handleMediaKey(type.rawValue,option:flags.contains(.option),shift:flags.contains(.shift),command:flags.contains(.command))
                }
                return nil
            },userInfo:nil)
        }
        guard let tap = create(.cghidEventTap) ?? create(.cgSessionEventTap), let source = CFMachPortCreateRunLoopSource(nil,tap,0) else { return false }
        localTap = tap
        localSource = source
        CFRunLoopAddSource(CFRunLoopGetMain(),source,.commonModes)
        CGEvent.tapEnable(tap:tap,enable:true)
        return CGEvent.tapIsEnabled(tap:tap)
    }

    @MainActor private func clearLocal() {
        hold.stop()
        if let localSource { CFRunLoopRemoveSource(CFRunLoopGetMain(),localSource,.commonModes) }
        if let localTap { CFMachPortInvalidate(localTap) }
        localTap = nil
        localSource = nil
    }

    // Follow macOS changes even when the user has not granted event interception.
    @MainActor private func watchLevels() {
        guard observing == nil else { return }
        observing = Task {
            var previous: (Float, Float?)?
            while !Task.isCancelled {
                let volume = VolumeManager.shared
                if !listening { volume.refresh() }
                let light = await XPCHelperClient.shared.currentScreenBrightness()
                displayAvailable = light != nil
                let current: Float = volume.isMuted ? 0 : volume.rawVolume
                if let previous, !Task.isCancelled {
                    if !listening && abs(previous.0 - current) > 0.001 {
                        BoringViewCoordinator.shared.toggleSneakPeek(status:true,type:.volume,value:CGFloat(current))
                    } else if let light, let old = previous.1, abs(old-light) > 0.006,
                              Date().timeIntervalSince(BrightnessManager.shared.lastChangeAt) > 0.32 {
                        BoringViewCoordinator.shared.toggleSneakPeek(status:true,type:.brightness,value:CGFloat(light))
                    }
                }
                previous = (current,light)
                try? await Task.sleep(for:.milliseconds(listening ? 135 : 160))
            }
        }
    }

    @MainActor func start() async {
        guard Defaults[.hudReplacement] else { return }
        let ready = await XPCHelperClient.shared.setHUDEnabled(true)
        if Defaults[.hudReplacement] {
            if ready { clearLocal() }
            listening = ready || fallbackTap()
            watchLevels()
        }
        else { stop() }
    }

    @MainActor func stop() {
        listening = false
        observing?.cancel()
        observing = nil
        clearLocal()
        Task { _ = await XPCHelperClient.shared.setHUDEnabled(false) }
    }

    func handleMediaKey(_ key: Int, option: Bool, shift: Bool, command: Bool) {
        DispatchQueue.main.async {
            guard Defaults[.hudReplacement], let type = NXKeyType(rawValue: key) else { return }
            if ByteSpectrum.diagnostic {
                FileHandle.standardError.write(Data("NBHUD \(key) \(ProcessInfo.processInfo.systemUptime)\n".utf8))
            }
            if option && !shift && self.handleOptionAction(for: type, command: command) { return }
            self.handleKeyPress(keyType: type, option: option, shift: shift, command: command)
        }
    }

    private func handleOptionAction(for keyType: NXKeyType, command: Bool) -> Bool {
        let action = Defaults[.optionKeyAction]
        
        switch action {
        case .openSettings:
            openSystemSettings(for: keyType, command: command)
            return true
        case .showHUD:
            showHUD(for: keyType, command: command)
            return true
        case .none:
            return true
        }
    }
    
    private func prepareAudioPlayerIfNeeded() {
        guard audioPlayer == nil else { return }

        let defaultPath = "/System/Library/LoginPlugins/BezelServices.loginPlugin/Contents/Resources/volume.aiff"
        if FileManager.default.fileExists(atPath: defaultPath) {
            do {
                audioPlayer = try AVAudioPlayer(contentsOf: URL(fileURLWithPath: defaultPath))
                print("🔊 [MediaKeyInterceptor] Loaded default Bezel audio from: \(defaultPath)")
            } catch {
                print("⚠️ [MediaKeyInterceptor] Failed to init AVAudioPlayer with default path \(defaultPath): \(error.localizedDescription)")
            }
        } else {
            print("⚠️ [MediaKeyInterceptor] Default bezel audio not found at: \(defaultPath)")
        }

        if let player = audioPlayer {
            player.volume = 1.0
            player.numberOfLoops = 0
            player.prepareToPlay()
        }
    }

    private var lastSound = Date.distantPast
    private func playFeedbackSound() {
        let elapsed = Date().timeIntervalSince(lastSound)
        lastSound = Date()
        guard elapsed > 0.32 else { return }
        guard let feedback = UserDefaults.standard.persistentDomain(forName: "NSGlobalDomain")?["com.apple.sound.beep.feedback"] as? Int,
              feedback == 1 else { return }

        prepareAudioPlayerIfNeeded()
        guard let player = audioPlayer else {
            print("⚠️ [MediaKeyInterceptor] No audio player available to play feedback sound")
            return
        }
        if let url = player.url {
            print("🔊 [MediaKeyInterceptor] Playing feedback sound from: \(url.path)")
        } else {
            print("🔊 [MediaKeyInterceptor] Playing feedback sound (no url available for AVAudioPlayer)")
        }
        if player.isPlaying {
            player.stop()
            player.currentTime = 0
        }
        player.play()
    }

    private func handleKeyPress(keyType: NXKeyType, option: Bool, shift: Bool, command: Bool) {
        let stepDivisor: Float = (option && shift) ? 4.0 : 1.0
        
        switch keyType {
        case .soundUp:
            Task { @MainActor in
                self.playFeedbackSound()
                VolumeManager.shared.increase(stepDivisor: stepDivisor)
            }
        case .soundDown:
            Task { @MainActor in
                self.playFeedbackSound()
                VolumeManager.shared.decrease(stepDivisor: stepDivisor)
            }
        case .mute:
            Task { @MainActor in
                VolumeManager.shared.toggleMuteAction()
            }
        case .brightnessUp, .keyboardBrightnessUp:
            let delta = step / stepDivisor
            adjustBrightness(delta: delta, keyboard: keyType == .keyboardBrightnessUp || command)
        case .brightnessDown, .keyboardBrightnessDown:
            let delta = -(step / stepDivisor)
            adjustBrightness(delta: delta, keyboard: keyType == .keyboardBrightnessDown || command)
        }
    }
    
    private func adjustBrightness(delta: Float, keyboard: Bool) {
        Task { @MainActor in
            if keyboard {
                KeyboardBacklightManager.shared.setRelative(delta: delta)
            } else {
                BrightnessManager.shared.setRelative(delta: delta)
            }
        }
    }
    
    private func showHUD(for keyType: NXKeyType, command: Bool) {
        Task { @MainActor in
            switch keyType {
            case .soundUp, .soundDown, .mute:
                let v = VolumeManager.shared.rawVolume
                BoringViewCoordinator.shared.toggleSneakPeek(status: true, type: .volume, value: CGFloat(v))
            case .brightnessUp, .brightnessDown:
                if command {
                    let v = KeyboardBacklightManager.shared.rawBrightness
                    BoringViewCoordinator.shared.toggleSneakPeek(status: true, type: .backlight, value: CGFloat(v))
                } else {
                    let v = BrightnessManager.shared.rawBrightness
                    BoringViewCoordinator.shared.toggleSneakPeek(status: true, type: .brightness, value: CGFloat(v))
                }
            case .keyboardBrightnessUp, .keyboardBrightnessDown:
                let v = KeyboardBacklightManager.shared.rawBrightness
                BoringViewCoordinator.shared.toggleSneakPeek(status: true, type: .backlight, value: CGFloat(v))
            }
        }
    }
    
    private func openSystemSettings(for keyType: NXKeyType, command: Bool) {
        let urlString: String
        
        switch keyType {
        case .soundUp, .soundDown, .mute:
            urlString = "x-apple.systempreferences:com.apple.preference.sound"
        case .brightnessUp, .brightnessDown:
            if command {
                urlString = "x-apple.systempreferences:com.apple.preference.keyboard"
            } else {
                urlString = "x-apple.systempreferences:com.apple.preference.displays"
            }
        case .keyboardBrightnessUp, .keyboardBrightnessDown:
            urlString = "x-apple.systempreferences:com.apple.preference.keyboard"
        }
        
        guard let url = URL(string: urlString) else { return }
        NSWorkspace.shared.open(url)
    }
}
