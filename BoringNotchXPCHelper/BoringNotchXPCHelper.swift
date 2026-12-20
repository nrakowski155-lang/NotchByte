//
//  BoringNotchXPCHelper.swift
//  BoringNotchXPCHelper
//
//  Created by Alexander on 2025-11-16.
//

import Foundation
import AppKit
import ApplicationServices
import IOKit
import CoreGraphics

class BoringNotchXPCHelper: NSObject, BoringNotchXPCHelperProtocol {
    
    deinit { stopHUD() }
    weak var client: NSXPCConnection?
    private var tap: CFMachPort?
    private var source: CFRunLoopSource?
    private let hold = ByteKeyHold()
    private var canAdjustDisplay = false
    private var displayObserver: NSObjectProtocol?

    private func checkDisplay() {
        currentScreenBrightness { self.canAdjustDisplay = $0 != nil }
    }

    func stopHUD() {
        hold.stop()
        if let displayObserver { NotificationCenter.default.removeObserver(displayObserver) }
        displayObserver = nil
        if let source { CFRunLoopRemoveSource(CFRunLoopGetMain(), source, .commonModes) }
        if let tap { CFMachPortInvalidate(tap) }
        source = nil
        tap = nil
    }

    func setHUDEnabled(_ enabled: Bool, reply: @escaping (Bool) -> Void) {
        DispatchQueue.main.async { [self] in
            guard enabled && AXIsProcessTrusted() else {
                self.stopHUD()
                reply(!enabled)
                return
            }
            if self.tap == nil {
                self.checkDisplay()
                self.displayObserver = NotificationCenter.default.addObserver(
                    forName: NSApplication.didChangeScreenParametersNotification, object: nil, queue: .main
                ) { [weak self] _ in self?.checkDisplay() }
                let owner = Unmanaged.passUnretained(self).toOpaque()
                for level in [CGEventTapLocation.cghidEventTap, .cgSessionEventTap] where self.tap == nil {
                    self.tap = CGEvent.tapCreate(tap: level, place: .headInsertEventTap,
                        options: .defaultTap, eventsOfInterest: CGEventMask(1 << 14),
                        callback: { _, kind, event, context in
                            guard let context else { return Unmanaged.passUnretained(event) }
                            let helper = Unmanaged<BoringNotchXPCHelper>.fromOpaque(context).takeUnretainedValue()
                            if kind == .tapDisabledByTimeout || kind == .tapDisabledByUserInput {
                                helper.hold.stop()
                                if let tap = helper.tap { CGEvent.tapEnable(tap: tap, enable: true) }
                                return Unmanaged.passUnretained(event)
                            }
                            guard let key = NSEvent(cgEvent: event), key.type == .systemDefined,
                                  key.subtype.rawValue == 8,
                                  let proxy = helper.client?.remoteObjectProxy as? ByteHUDClient else {
                                return Unmanaged.passUnretained(event)
                            }
                            let code = (key.data1 >> 16) & 0xffff
                            guard [0,1,2,3,7,21,22].contains(code) else { return Unmanaged.passUnretained(event) }
                            let phase = key.data1 & 0xff00
                            guard phase == 0x0a00 || phase == 0x0b00 else { return Unmanaged.passUnretained(event) }
                            let flags = key.modifierFlags
                            if (code == 2 || code == 3) && !flags.contains(.command) && !helper.canAdjustDisplay {
                                helper.checkDisplay()
                                if !helper.canAdjustDisplay {
                                    helper.hold.stop()
                                    return Unmanaged.passUnretained(event)
                                }
                            }
                            helper.hold.update(code,down:phase == 0x0a00,repeatable:code != 7 && (!flags.contains(.option) || flags.contains(.shift))) {
                                proxy.handleMediaKey(code, option:flags.contains(.option), shift:flags.contains(.shift), command:flags.contains(.command))
                            }
                            return nil
                        }, userInfo: owner)
                }
                guard let tap = self.tap, let source = CFMachPortCreateRunLoopSource(nil, tap, 0) else {
                    self.stopHUD()
                    reply(false)
                    return
                }
                self.source = source
                CFRunLoopAddSource(CFRunLoopGetMain(), source, .commonModes)
                CGEvent.tapEnable(tap: tap, enable: true)
            }
            reply(self.tap.map { CGEvent.tapIsEnabled(tap: $0) } ?? false)
        }
    }

    func desktop(_ pid: Int32, action: String, title: String, artist: String, reply: @escaping (String) -> Void) {
        DispatchQueue.global(qos: .utility).async {
            reply(DesktopBridge.query(pid, action:action, title:title, artist:artist))
        }
    }

    func openStatusMenu(_ pid: Int32, reply: @escaping (Bool) -> Void) {
        desktop(pid, action:"open", title:"", artist:"") { reply($0 == "ok") }
    }

    @objc func isAccessibilityAuthorized(with reply: @escaping (Bool) -> Void) {
        reply(AXIsProcessTrusted())
    }

    @objc func requestAccessibilityAuthorization() {
        let options = [kAXTrustedCheckOptionPrompt.takeUnretainedValue() as String: true] as CFDictionary
        AXIsProcessTrustedWithOptions(options)
    }

    @objc func ensureAccessibilityAuthorization(_ promptIfNeeded: Bool, with reply: @escaping (Bool) -> Void) {
        if AXIsProcessTrusted() {
            reply(true)
            return
        }

        if promptIfNeeded {
            requestAccessibilityAuthorization()
        }

        DispatchQueue.main.asyncAfter(deadline: .now() + 0.5) {
            reply(AXIsProcessTrusted())
        }
    }
    
    private class KeyboardBrightnessClient {
        private static let keyboardID: UInt64 = 1
        private var clientInstance: NSObject?
        private let getSelector = NSSelectorFromString("brightnessForKeyboard:")
        private let setSelector = NSSelectorFromString("setBrightness:forKeyboard:")

        init() {
            var loaded = false
            let bundlePaths = [
                "/System/Library/PrivateFrameworks/CoreBrightness.framework",
                "/System/Library/PrivateFrameworks/CoreBrightness.framework/CoreBrightness"
            ]
            for path in bundlePaths where !loaded {
                if let bundle = Bundle(path: path) {
                    loaded = bundle.load()
                }
            }
            if loaded, let cls = NSClassFromString("KeyboardBrightnessClient") as? NSObject.Type {
                clientInstance = cls.init()
            }
        }

        var isAvailable: Bool { clientInstance != nil }

        func currentBrightness() -> Float? {
            guard let clientInstance,
                  let fn: BrightnessGetter = methodIMP(on: clientInstance, selector: getSelector, as: BrightnessGetter.self)
            else { return nil }
            return fn(clientInstance, getSelector, Self.keyboardID)
        }

        func setBrightness(_ value: Float) -> Bool {
            guard let clientInstance,
                  let fn: BrightnessSetter = methodIMP(on: clientInstance, selector: setSelector, as: BrightnessSetter.self)
            else { return false }
            return fn(clientInstance, setSelector, value, Self.keyboardID).boolValue
        }

        private typealias BrightnessGetter = @convention(c) (NSObject, Selector, UInt64) -> Float
        private typealias BrightnessSetter = @convention(c) (NSObject, Selector, Float, UInt64) -> ObjCBool

        private func methodIMP<T>(on object: NSObject, selector: Selector, as type: T.Type) -> T? {
            guard let cls = object_getClass(object),
                  let method = class_getInstanceMethod(cls, selector)
            else { return nil }
            let imp = method_getImplementation(method)
            return unsafeBitCast(imp, to: type)
        }
    }

    private static let keyboardClient = KeyboardBrightnessClient()

    @objc func isKeyboardBrightnessAvailable(with reply: @escaping (Bool) -> Void) {
        reply(Self.keyboardClient.isAvailable)
    }

    @objc func currentKeyboardBrightness(with reply: @escaping (NSNumber?) -> Void) {
        reply(Self.keyboardClient.currentBrightness().map { NSNumber(value: $0) })
    }

    @objc func setKeyboardBrightness(_ value: Float, with reply: @escaping (Bool) -> Void) {
        reply(Self.keyboardClient.setBrightness(value))
    }
    // MARK: - Screen Brightness (moved from client app into helper)

    // External primary monitors often have no software brightness control.
    private var brightnessDisplay: CGDirectDisplayID {
        var displays = [CGDirectDisplayID](repeating: 0, count: 16)
        var count: UInt32 = 0
        if CGGetActiveDisplayList(16, &displays, &count) == .success,
           let panel = displays.prefix(Int(count)).first(where: { CGDisplayIsBuiltin($0) != 0 }) {
            return panel
        }
        return CGMainDisplayID()
    }

    @objc func isScreenBrightnessAvailable(with reply: @escaping (Bool) -> Void) {
        var b: Float = 0
        reply(displayServicesGetBrightness(displayID: brightnessDisplay, out: &b) || ioServiceFor(displayID: brightnessDisplay) != nil)
    }

    @objc func currentScreenBrightness(with reply: @escaping (NSNumber?) -> Void) {
        var b: Float = 0
        if displayServicesGetBrightness(displayID: brightnessDisplay, out: &b) {
            reply(NSNumber(value: b))
            return
        }
        if let io = ioServiceFor(displayID: brightnessDisplay) {
            var level: Float = 0
            if IODisplayGetFloatParameter(io, 0, kIODisplayBrightnessKey as CFString, &level) == kIOReturnSuccess {
                IOObjectRelease(io)
                reply(NSNumber(value: level))
                return
            }
            IOObjectRelease(io)
        }
        reply(nil)
    }

    @objc func setScreenBrightness(_ value: Float, with reply: @escaping (Bool) -> Void) {
        let clamped = max(0, min(1, value))
        if displayServicesSetBrightness(displayID: brightnessDisplay, value: clamped) {
            reply(true)
            return
        }
        if let io = ioServiceFor(displayID: brightnessDisplay) {
            let ok = IODisplaySetFloatParameter(io, 0, kIODisplayBrightnessKey as CFString, clamped) == kIOReturnSuccess
            IOObjectRelease(io)
            reply(ok)
            return
        }
        reply(false)
    }

    // MARK: - Private helpers for DisplayServices / IOKit access
    private func displayServicesGetBrightness(displayID: CGDirectDisplayID, out: inout Float) -> Bool {
        guard let sym = dlsym(DisplayServicesHandle.handle, "DisplayServicesGetBrightness") else { return false }
        typealias Fn = @convention(c) (CGDirectDisplayID, UnsafeMutablePointer<Float>) -> Int32
        let fn = unsafeBitCast(sym, to: Fn.self)
        var tmp: Float = 0
        let r = fn(displayID, &tmp)
        if r == 0 { out = tmp; return true }
        return false
    }

    private func displayServicesSetBrightness(displayID: CGDirectDisplayID, value: Float) -> Bool {
        guard let sym = dlsym(DisplayServicesHandle.handle, "DisplayServicesSetBrightness") else { return false }
        typealias Fn = @convention(c) (CGDirectDisplayID, Float) -> Int32
        let fn = unsafeBitCast(sym, to: Fn.self)
        return fn(displayID, value) == 0
    }

    private func ioServiceFor(displayID: CGDirectDisplayID) -> io_service_t? {
        var iterator: io_iterator_t = 0
        guard IOServiceGetMatchingServices(kIOMainPortDefault, IOServiceMatching("IODisplayConnect"), &iterator) == kIOReturnSuccess else { return nil }
        defer { IOObjectRelease(iterator) }

        while case let service = IOIteratorNext(iterator), service != 0 {
            let info = IODisplayCreateInfoDictionary(service, 0).takeRetainedValue() as NSDictionary
            if let vendorID = info[kDisplayVendorID] as? UInt32,
               let productID = info[kDisplayProductID] as? UInt32,
               vendorID == CGDisplayVendorNumber(displayID),
               productID == CGDisplayModelNumber(displayID) {
                return service
            }
            IOObjectRelease(service)
        }
        return nil
    }

    // MARK: - Helper handle for private framework
    private enum DisplayServicesHandle {
        static let handle: UnsafeMutableRawPointer? = {
            let paths = [
                "/System/Library/PrivateFrameworks/DisplayServices.framework/DisplayServices",
                "/System/Library/PrivateFrameworks/DisplayServices.framework/Versions/Current/DisplayServices"
            ]
            for p in paths {
                if let h = dlopen(p, RTLD_LAZY) { return h }
            }
            return nil
        }()
    }
}
