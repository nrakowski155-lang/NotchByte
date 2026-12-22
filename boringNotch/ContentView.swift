//
//  ContentView.swift
//  boringNotchApp
//
//  Created by Harsh Vardhan Goswami  on 02/08/24
//  Modified by Richard Kunkli on 24/08/2024.
//

import AVFoundation
import Combine
import Defaults
import KeyboardShortcuts
import SwiftUI
import SwiftUIIntrospect

@MainActor
struct ContentView: View {
    @EnvironmentObject var vm: BoringViewModel
    @ObservedObject var webcamManager = WebcamManager.shared

    @ObservedObject var coordinator = BoringViewCoordinator.shared
    @ObservedObject var musicManager = MusicManager.shared
    @ObservedObject var batteryModel = BatteryStatusViewModel.shared
    @ObservedObject var brightnessManager = BrightnessManager.shared
    @ObservedObject var volumeManager = VolumeManager.shared
    @ObservedObject private var byteApps = ByteApps.shared
    @ObservedObject private var agentMonitor = MatrixAgentMonitor.shared
    @ObservedObject private var microphone = MicrophoneActivity.shared
    @ObservedObject private var shelf = ShelfStateViewModel.shared
    @State private var inlineModule: InlineModule?
    @AppStorage("byteTabs") private var tabOrder = ""
    @AppStorage("byteMediaTab") private var mediaTab = true
    @AppStorage("bytePrompt") private var promptEnabled = true
    @AppStorage("byteChat") private var chatEnabled = false
    @AppStorage("byteShortcuts") private var shortcutsEnabled = false
    @AppStorage("byteAgents") private var agentsEnabled = true
    @AppStorage("byteMic") private var micEnabled = true
    @AppStorage("byteApps") private var appsEnabled = true
    @Default(.boringShelf) private var filesEnabled
    private var agentActivity: MatrixAgentEvent? { agentsEnabled ? agentMonitor.activity : nil }
    private var micActive: Bool { micEnabled && microphone.active }

    @ObservedObject private var planner = ByteAgenda.shared
    @AppStorage("homeCalendar") private var agendaEnabled = false
    @AppStorage("homeReminders") private var tasksEnabled = false
    @AppStorage("byteLead") private var lead = 5
    private var upcoming: EventModel? {
        guard agendaEnabled, lead > 0, agentActivity?.needsApproval != true else { return nil }
        return planner.notice
    }
    @ObservedObject private var clock = ByteTimer.shared
    @Environment(\.accessibilityReduceMotion) private var reduceHUDMotion
    @State private var agentsAtEnd = false
    @State private var mayCloseAgents = false
    @AppStorage("byteLaunchSpotify") private var launchSpotify = false
    @State private var statusApp: ByteApp?
    private var showClock: Bool { (clock.running || clock.finished) && agentActivity?.needsApproval != true }
    private enum InlineModule {
        case agents, prompter, media, editor, status, shortcuts, chat
    }

    private var inlineNotice: Bool {
        vm.notchState == .open && alert != nil && !systemHUD && !prompterIsPinned
    }

    private var expandedHeight: CGFloat { moduleHeight + (inlineNotice ? inlineNoticeHeight : 0) }

    private var moduleHeight: CGFloat {
        switch inlineModule {
        case .prompter: return expandedModuleHeight
        case .agents:
            let rows = agentMonitor.events.count
            return min(expandedModuleHeight, 102 + CGFloat(rows) * 60 + CGFloat(agentMonitor.history.count) * 22)
        case .media: return openNotchSize.height
        case .editor: return 315
        case .chat: return 354
        case .shortcuts: return 295
        case .status: return 318
        case nil: return coordinator.currentView == .home ? homeHeaderHeight + min(homeHeight,homeLimit) : openNotchSize.height
        }
    }

    private var homeHeaderHeight: CGFloat {
        60 + max(24,vm.effectiveClosedNotchHeight) + (Defaults[.showMirror] && vm.isCameraExpanded ? 118 : 0)
    }
    private var homeLimit: CGFloat { max(60,expandedModuleHeight-homeHeaderHeight) }
    @State private var homeHeight: CGFloat = 44
    private var prompterIsPinned: Bool { inlineModule == .prompter }

    private var liveMediaTitle: String? {
        guard coordinator.musicLiveActivityEnabled, musicManager.isPlaying else { return nil }
        return musicManager.songTitle.isEmpty ? "Wiedergabe" : musicManager.songTitle
    }

    private var hasFiles: Bool { filesEnabled && !shelf.items.isEmpty }
    private var charging: Bool { Defaults[.showPowerStatusNotifications] && batteryModel.isCharging }

    private var alert: ByteAlert? {
        guard !clock.finished, upcoming == nil, agentActivity?.needsApproval != true else { return nil }
        if Defaults[.showOnAllDisplays], byteApps.alert?.isDemo != true, let screen = vm.screenUUID, !coordinator.selectedScreenUUID.isEmpty,
           screen != coordinator.selectedScreenUUID, NSScreen.screen(withUUID:coordinator.selectedScreenUUID) != nil { return nil }
        return byteApps.alert
    }

    @AppStorage("byteAlertPreview") private var previewAlerts = true
    private var showingNotice: Bool {
        vm.notchState == .closed && !vm.hideOnClosed && !systemHUD && alert != nil
    }
    private var noticeWidth: CGFloat { max(342,vm.closedNotchSize.width + 90) }

    private func noticeView(_ notice:ByteAlert) -> some View {
        let app = NSWorkspace.shared.runningApplications.first { $0.localizedName == notice.source }
        return VStack(spacing:0) {
            if vm.notchState == .closed { Color.clear.frame(height:vm.effectiveClosedNotchHeight) }
            HStack(spacing:11) {
                if let icon = app?.icon {
                    Image(nsImage:icon).resizable().frame(width:33,height:33)
                } else {
                    Image(systemName:notice.mail ? "envelope.fill" : "bell.fill")
                        .foregroundStyle(.mint).frame(width:33,height:33)
                        .background(.mint.opacity(0.13),in:RoundedRectangle(cornerRadius:10))
                }
                VStack(alignment:.leading,spacing:3) {
                    Text(notice.source).font(.system(size:13,weight:.semibold)).lineLimit(1)
                    Text(previewAlerts && !notice.preview.isEmpty ? notice.preview : notice.label)
                        .font(.system(size:12)).foregroundStyle(.white.opacity(0.78))
                        .multilineTextAlignment(.leading).lineLimit(2).privacySensitive()
                }
                Spacer(minLength:0)
            }.padding(.horizontal,12).padding(.bottom,inlineNotice ? 0 : 10).frame(height:inlineNotice ? 52 : 67)
        }.frame(width:inlineNotice ? nil : noticeWidth).contentShape(Rectangle())
    }

    private var showsLiveIsland: Bool {
        vm.notchState == .closed && !vm.hideOnClosed
            && (alert != nil || upcoming != nil || showClock || agentActivity != nil || micActive || liveMediaTitle != nil || charging || hasFiles)
    }

    private var liveWingWidth: CGFloat {
        if upcoming != nil || alert != nil { return 145 }
        if showClock { return 85 }
        if let agent = agentActivity {
            if liveMediaTitle != nil { return min(196, max(130, CGFloat(agent.source.count * 7 + (agent.needsApproval ? 126 : 92)))) }
            let width: CGFloat = agent.needsApproval || agent.source.count > 6 ? 114 : 90
            return width + (micActive ? 23 : 0) + (agentMonitor.activeCount > 1 ? 20 : 0)

        }
        if let title = liveMediaTitle {
            return min(148, max(86, 34 + CGFloat(title.count) * 6))
        }
        return micActive && !charging && !hasFiles ? 30 : 67
    }

    @State private var hoverTask: Task<Void, Never>?
    @State private var isHovering = false
    @State private var pointerInsideNotch = false
    private let pointerUpdates = Timer.publish(every: 0.05, on: .main, in: .common).autoconnect()
    @State private var anyDropDebounceTask: Task<Void, Never>?

    @State private var gestureProgress: CGFloat = .zero

    @State private var haptics: Bool = false

    @Namespace var albumArtNamespace

    @Default(.useMusicVisualizer) var useMusicVisualizer
    @Default(.selectedVisualizer) private var selectedVisualizer
    @Default(.coloredSpectrogram) private var coloredSpectrogram

    @Default(.showNotHumanFace) var showNotHumanFace

    // Shared interactive spring for movement/resizing to avoid conflicting animations
    private let animationSpring = Animation.interactiveSpring(response: 0.38, dampingFraction: 0.8, blendDuration: 0)

    private let extendedHoverPadding: CGFloat = 30
    private let zeroHeightHoverPadding: CGFloat = 10

    private var topCornerRadius: CGFloat {
       ((vm.notchState == .open) && Defaults[.cornerRadiusScaling])
                ? cornerRadiusInsets.opened.top
                : cornerRadiusInsets.closed.top
    }

    private var currentNotchShape: NotchShape {
        NotchShape(
            topCornerRadius: topCornerRadius,
            bottomCornerRadius: ((vm.notchState == .open) && Defaults[.cornerRadiusScaling])
                ? cornerRadiusInsets.opened.bottom
                : cornerRadiusInsets.closed.bottom
        )
    }

    private var systemHUD: Bool {
        coordinator.sneakPeek.show && Defaults[.inlineHUD] && (vm.notchState == .closed || Defaults[.showOpenNotchHUD]) &&
            coordinator.sneakPeek.type != .music && coordinator.sneakPeek.type != .battery
    }

    private var computedChinWidth: CGFloat {
        if showingNotice { return noticeWidth }
        var chinWidth: CGFloat = vm.closedNotchSize.width

        if coordinator.sneakPeek.show && Defaults[.inlineHUD] && vm.notchState == .closed && coordinator.sneakPeek.type != .music && coordinator.sneakPeek.type != .battery { return max(260, chinWidth) }
        if coordinator.expandingView.type == .battery && coordinator.expandingView.show
            && !micActive && agentActivity == nil
            && vm.notchState == .closed && Defaults[.showPowerStatusNotifications]
        {
            chinWidth += 200
        } else if showsLiveIsland {
            return chinWidth - 16 + liveWingWidth * 2
        } else if (!coordinator.expandingView.show || coordinator.expandingView.type == .music)
            && vm.notchState == .closed && (musicManager.isPlaying || !musicManager.isPlayerIdle)
            && coordinator.musicLiveActivityEnabled && !vm.hideOnClosed
        {
            chinWidth += (2 * max(0, vm.effectiveClosedNotchHeight - 12) + 20)
        } else if !coordinator.expandingView.show && vm.notchState == .closed
            && (!musicManager.isPlaying && musicManager.isPlayerIdle) && Defaults[.showNotHumanFace]
            && !vm.hideOnClosed
        {
            chinWidth += (2 * max(0, vm.effectiveClosedNotchHeight - 12) + 20)
        }

        return chinWidth
    }

    var body: some View {
        // Calculate scale based on gesture progress only
        let gestureScale: CGFloat = {
            guard gestureProgress != 0 else { return 1.0 }
            let scaleFactor = 1.0 + gestureProgress * 0.01
            return max(0.6, scaleFactor)
        }()
        
        ZStack(alignment: .top) {
            VStack(spacing: 0) {
                let mainLayout = NotchLayout()
                    .frame(alignment: .top)
                    .padding(
                        .horizontal,
                        vm.notchState == .open
                        ? Defaults[.cornerRadiusScaling]
                        ? (cornerRadiusInsets.opened.top) : (cornerRadiusInsets.opened.bottom)
                        : cornerRadiusInsets.closed.bottom
                    )
                    .padding([.horizontal, .bottom], vm.notchState == .open ? 12 : 0)
                    .background(.black)
                    .clipShape(currentNotchShape)
                    .overlay(alignment: .top) {
                        Rectangle()
                            .fill(.black)
                            .frame(height: 1)
                            .padding(.horizontal, topCornerRadius)
                    }
                    .shadow(
                        color: ((vm.notchState == .open || isHovering) && Defaults[.enableShadow])
                            ? .black.opacity(0.7) : .clear, radius: Defaults[.cornerRadiusScaling] ? 6 : 4
                    )
                    .padding(
                        .bottom,
                        vm.effectiveClosedNotchHeight == 0 ? 10 : 0
                    )
                
                mainLayout
                    .frame(height: vm.notchState == .open ? expandedHeight : nil, alignment:.top)
                    .animation(.smooth(duration: 0.3), value: expandedHeight)
                    .conditionalModifier(true) { view in
                        let openAnimation = Animation.spring(response: 0.32, dampingFraction: 0.8, blendDuration: 0)
                        let closeAnimation = Animation.spring(response: 0.27, dampingFraction: 1.0, blendDuration: 0)
                        
                        return view
                            .animation(vm.notchState == .open ? openAnimation : closeAnimation, value: vm.notchState)
                            .animation(.smooth, value: gestureProgress)
                    }
                    .contentShape(Rectangle())
                    .onTapGesture {
                        if vm.notchState == .closed { openActivity() }
                    }
                    .conditionalModifier(Defaults[.enableGestures]) { view in
                        view
                            .panGesture(direction: .down) { translation, phase in
                                handleDownGesture(translation: translation, phase: phase)
                            }
                    }
                    .conditionalModifier(Defaults[.closeGestureEnabled] && Defaults[.enableGestures]) { view in
                        view
                            .panGesture(direction: .up) { translation, phase in
                                handleUpGesture(translation: translation, phase: phase)
                            }
                    }
                    .onReceive(NotificationCenter.default.publisher(for: .sharingDidFinish)) { _ in
                        if vm.notchState == .open && !prompterIsPinned && inlineModule != .chat && !isHovering && !vm.isBatteryPopoverActive {
                            hoverTask?.cancel()
                            hoverTask = Task {
                                try? await Task.sleep(for: .milliseconds(100))
                                guard !Task.isCancelled else { return }
                                await MainActor.run {
                                    if self.vm.notchState == .open && !self.prompterIsPinned && self.inlineModule != .chat && !self.isHovering && !self.vm.isBatteryPopoverActive && !SharingStateManager.shared.preventNotchClose {
                                        self.vm.close()
                                    }
                                }
                            }
                        }
                    }
                    .onChange(of: vm.notchState) { _, newState in
                        if newState == .closed {
                            selectInlineModule(nil)
                            withAnimation { isHovering = false }
                        }
                    }
                    .onChange(of: vm.isBatteryPopoverActive) {
                        if !vm.isBatteryPopoverActive && !prompterIsPinned && inlineModule != .chat && !isHovering && vm.notchState == .open && !SharingStateManager.shared.preventNotchClose {
                            hoverTask?.cancel()
                            hoverTask = Task {
                                try? await Task.sleep(for: .milliseconds(100))
                                guard !Task.isCancelled else { return }
                                await MainActor.run {
                                    if !self.vm.isBatteryPopoverActive && !self.isHovering && self.vm.notchState == .open && !SharingStateManager.shared.preventNotchClose {
                                        self.vm.close()
                                    }
                                }
                            }
                        }
                    }
                    .sensoryFeedback(.alignment, trigger: haptics)
                    .contextMenu {
                        Button("Settings") {
                            DispatchQueue.main.async {
                                SettingsWindowController.shared.showWindow()
                            }
                        }
                        .keyboardShortcut(KeyEquivalent(","), modifiers: .command)
                        //                    Button("Edit") { // Doesnt work....
                        //                        let dn = DynamicNotch(content: EditPanelView())
                        //                        dn.toggle()
                        //                    }
                        //                    .keyboardShortcut("E", modifiers: .command)
                    }
                if vm.chinHeight > 0 {
                    Rectangle()
                        .fill(Color.black.opacity(0.01))
                        .frame(width: computedChinWidth, height: vm.chinHeight)
                }
            }
        }
        .padding(.bottom, 8)
        .frame(maxWidth: windowSize.width, maxHeight: windowSize.height, alignment: .top)
        .compositingGroup()
        .scaleEffect(
            x: gestureScale,
            y: gestureScale,
            anchor: .top
        )
        .animation(.smooth, value: gestureProgress)
        .background(dragDetector)
        .preferredColorScheme(.dark)
        .onChange(of: promptEnabled) { if !promptEnabled && prompterIsPinned { dismissPrompt() } }
        .onChange(of: agendaEnabled) { planner.reload() }
        .onChange(of: tasksEnabled) { planner.reload() }
        .onChange(of: lead) { planner.reload() }
        .onChange(of: agentActivity == nil) { _, empty in
            if empty && inlineModule == .agents { selectInlineModule(nil); coordinator.currentView = .home }
        }
        .onChange(of: chatEnabled) {
            if !chatEnabled {
                if inlineModule == .chat { selectInlineModule(nil) }
                if #available(macOS 26, *) { NotchChats.shared.reset() }
            }
        }
        .onChange(of: shortcutsEnabled) { if !shortcutsEnabled && inlineModule == .shortcuts { selectInlineModule(nil) } }
        .onChange(of: agentsEnabled) { if !agentsEnabled && inlineModule == .agents { selectInlineModule(nil) } }
        .onChange(of: filesEnabled, initial: true) { if !filesEnabled { coordinator.currentView = .home } }
        .onReceive(NotificationCenter.default.publisher(for: .dismissNotchPrompt)) { _ in
            if prompterIsPinned { dismissPrompt() }
        }
        .onReceive(pointerUpdates) { _ in
            updatePointerLocation()
        }
        .onDisappear {
            hoverTask?.cancel()
            pointerInsideNotch = false
        }
        .environmentObject(vm)
        .onChange(of: vm.anyDropZoneTargeting) { _, isTargeted in
            anyDropDebounceTask?.cancel()
            guard inlineModule != .editor, !ShelfSelectionModel.shared.isDragging else { return }

            if isTargeted {
                if !prompterIsPinned {
                    selectInlineModule(nil)
                    coordinator.currentView = .shelf
                    doOpen()
                }
                return
            }

            anyDropDebounceTask = Task { @MainActor in
                try? await Task.sleep(for: .milliseconds(500))
                guard !Task.isCancelled else { return }

                if vm.dropEvent {
                    vm.dropEvent = false
                    return
                }

                vm.dropEvent = false
                if !prompterIsPinned && inlineModule != .chat && !pointerInsideNotch && !SharingStateManager.shared.preventNotchClose {
                    vm.close()
                }
            }
        }
    }

    @ViewBuilder
    func NotchLayout() -> some View {
        VStack(alignment: .leading) {
            VStack(alignment: .leading) {
                if showingNotice, let alert {
                    noticeView(alert).transition(.opacity.combined(with:.scale(scale:0.94,anchor:.top)))
                } else if !systemHUD && coordinator.expandingView.type == .battery && coordinator.expandingView.show
                    && !micActive && agentActivity == nil && vm.notchState == .closed && Defaults[.showPowerStatusNotifications]
                {
                    HStack(spacing: 0) {
                        HStack {
                            Text(batteryModel.statusText)
                                .font(.subheadline)
                                .foregroundStyle(.white)
                        }

                        Rectangle()
                            .fill(.black)
                            .frame(width: vm.closedNotchSize.width + 10)

                        HStack {
                            BoringBatteryView(
                                batteryWidth: 30,
                                isCharging: batteryModel.isCharging,
                                isInLowPowerMode: batteryModel.isInLowPowerMode,
                                isPluggedIn: batteryModel.isPluggedIn,
                                levelBattery: batteryModel.levelBattery,
                                isForNotification: true
                            )
                        }
                        .frame(width: 76, alignment: .trailing)
                    }
                    .frame(height: vm.effectiveClosedNotchHeight, alignment: .center)
                  } else if systemHUD && vm.notchState == .closed {
                      Color.clear.frame(width: max(260, vm.closedNotchSize.width), height: vm.effectiveClosedNotchHeight)
                  } else if showsLiveIsland {
                      liveIsland
                          .transition(.opacity)
                  } else if (!coordinator.expandingView.show || coordinator.expandingView.type == .music) && vm.notchState == .closed && (musicManager.isPlaying || !musicManager.isPlayerIdle) && coordinator.musicLiveActivityEnabled && !vm.hideOnClosed {
                      MusicLiveActivity()
                          .frame(alignment: .center)
                  } else if !coordinator.expandingView.show && vm.notchState == .closed && (!musicManager.isPlaying && musicManager.isPlayerIdle) && Defaults[.showNotHumanFace] && !vm.hideOnClosed  {
                      BoringFaceAnimation()
                   } else if vm.notchState == .open {
                       BoringHeader(showTransport: inlineModule != .media && (inlineModule != nil || coordinator.currentView == .shelf),
                                    showingAgents: inlineModule == .agents || (inlineModule == nil && coordinator.currentView == .home)) {
                           selectInlineModule(.agents)
                       }
                           .frame(height: max(24, vm.effectiveClosedNotchHeight))
                           .opacity(gestureProgress != 0 ? 1.0 - min(abs(gestureProgress) * 0.1, 0.3) : 1.0)
                   } else {
                       Rectangle().fill(.clear).frame(width: vm.closedNotchSize.width - 20, height: vm.effectiveClosedNotchHeight)
                   }

                  if systemHUD {
                      InlineHUD(type: $coordinator.sneakPeek.type, value: $coordinator.sneakPeek.value,
                                icon: $coordinator.sneakPeek.icon)
                          .frame(width: vm.notchState == .open ? nil : max(260, vm.closedNotchSize.width))
                          .transition(.opacity.combined(with: .scale(scale:0.96, anchor:.top)))
                  } else if coordinator.sneakPeek.show && !showingNotice {
                      if (coordinator.sneakPeek.type != .music) && (coordinator.sneakPeek.type != .battery) && !Defaults[.inlineHUD] && vm.notchState == .closed {
                          SystemEventIndicatorModifier(
                              eventType: $coordinator.sneakPeek.type,
                              value: $coordinator.sneakPeek.value,
                              icon: $coordinator.sneakPeek.icon,
                              sendEventBack: { newVal in
                                  switch coordinator.sneakPeek.type {
                                  case .volume:
                                      VolumeManager.shared.setAbsolute(Float32(newVal))
                                  case .brightness:
                                      BrightnessManager.shared.setAbsolute(value: Float32(newVal))
                                  default:
                                      break
                                  }
                              }
                          )
                          .padding(.bottom, 10)
                          .padding(.leading, 4)
                          .padding(.trailing, 8)
                      }
                      // Old sneak peek music
                      else if coordinator.sneakPeek.type == .music {
                          if vm.notchState == .closed && !showsLiveIsland && !vm.hideOnClosed && Defaults[.sneakPeekStyles] == .standard {
                              HStack(alignment: .center) {
                                  Image(systemName: "music.note")
                                  GeometryReader { geo in
                                      MarqueeText(.constant(musicManager.songTitle + " - " + musicManager.artistName),  textColor: Defaults[.playerColorTinting] ? Color(nsColor: musicManager.avgColor).ensureMinimumBrightness(factor: 0.6) : .gray, minDuration: 1, frameWidth: geo.size.width)
                                  }
                              }
                              .foregroundStyle(.gray)
                              .padding(.bottom, 10)
                          }
                      }
                  }
              }
              .conditionalModifier((coordinator.sneakPeek.show && (coordinator.sneakPeek.type == .music) && vm.notchState == .closed && !vm.hideOnClosed && Defaults[.sneakPeekStyles] == .standard) || (coordinator.sneakPeek.show && (coordinator.sneakPeek.type != .music) && (vm.notchState == .closed))) { view in
                  view
                      .fixedSize()
              }
              .zIndex(2)
            if vm.notchState == .open {
                VStack(spacing: 10) {
                    if inlineNotice, let alert {
                        noticeView(alert)
                            .onTapGesture {
                                NSWorkspace.shared.runningApplications.first { $0.localizedName == alert.source && $0.activationPolicy == .regular }?.activate()
                            }
                            .transition(.opacity.combined(with:.move(edge:.top)))
                    }
                    if !systemHUD {
                        navigation
                            .contextMenu { if !prompterIsPinned { Button("Home bearbeiten") { selectInlineModule(.editor) } } }
                    }
                    switch inlineModule {
                    case .prompter:
                        MatrixPrompter(close: dismissPrompt)
                    case .chat:
                        if #available(macOS 26, *) {
                            NotchChatPanel { selectInlineModule(nil); coordinator.currentView = .home }
                        } else {
                            Text("Der lokale KI-Chat benötigt macOS 26 und Apple Intelligence.")
                        }
                    case .shortcuts:
                        AppleShortcutPanel(editing:false)
                    case .agents:
                        MatrixAgentView(atEnd: $agentsAtEnd)
                    case .media:
                        NotchHomeView(albumArtNamespace: albumArtNamespace)
                    case .editor:
                        ByteEditor { selectInlineModule(nil); coordinator.currentView = .home }
                    case .status:
                        if let statusApp { ByteStatusPanel(app:statusApp).id(statusApp.id) }
                    case nil:
                        switch coordinator.currentView {
                        case .home:
                            if Defaults[.showMirror] && vm.isCameraExpanded {
                                CameraPreviewView(webcamManager:WebcamManager.shared).scaledToFit().frame(height:108)
                            }
                            ScrollView(.vertical) {
                                ByteHome(agentsEnabled:agentsEnabled,media:{ selectInlineModule(.media) },
                                         agents:{ selectInlineModule(.agents) },
                                         files:filesEnabled ? { coordinator.currentView = .shelf } : nil)
                                    .fixedSize(horizontal:false,vertical:true)
                                    .onGeometryChange(for:CGFloat.self) { $0.size.height } action: { homeHeight = $0 }
                            }
                            .frame(height:min(homeHeight,homeLimit))
                            .scrollDisabled(homeHeight <= homeLimit)
                        case .shelf:
                            ShelfView()
                        }
                    }
                }
                .transition(
                    .scale(scale: 0.8, anchor: .top)
                    .combined(with: .opacity)
                    .animation(.smooth(duration: 0.23))
                )
                .zIndex(1)
                .allowsHitTesting(vm.notchState == .open)
                .opacity(gestureProgress != 0 ? 1.0 - min(abs(gestureProgress) * 0.1, 0.3) : 1.0)
            }
        }
        .animation(reduceHUDMotion ? nil : .smooth(duration: systemHUD ? 0.25 : 0.34), value: systemHUD)
        .animation(reduceHUDMotion ? nil : .smooth(duration:0.28),value:showingNotice)
        .animation(.smooth(duration: 0.3), value: showsLiveIsland)
        .animation(.smooth(duration: 0.3), value: liveWingWidth)
        .animation(.smooth(duration: 0.3), value: inlineModule)
        .onDrop(of: inlineModule == .editor ? [] : [.fileURL, .url, .utf8PlainText, .plainText, .data], delegate: GeneralDropTargetDelegate(isTargeted: $vm.generalDropTargeting))
    }

    private var navigation: some View {
        HStack(spacing: 2) {
            ForEach(NotchSlot.sorted(tabOrder),id:\.self) { slot in
                switch slot {
                case .home:
                    IslandTab(title: "Home", symbol: "house.fill", selected: inlineModule == nil && coordinator.currentView == .home,
                              edit: prompterIsPinned ? nil : { selectInlineModule(.editor) }) {
                        selectInlineModule(nil)
                        coordinator.currentView = .home
                    }
                case .media:
                    if mediaTab {
                        IslandTab(title: "Medien", symbol: "waveform", selected: inlineModule == .media) {
                            selectInlineModule(.media)
                            if launchSpotify && !musicManager.isPlaying { MediaLaunch.spotify.open() }
                        }
                    }
                case .files:
                    if filesEnabled {
                        IslandTab(title: "Dateien", symbol: "tray", selected: inlineModule == nil && coordinator.currentView == .shelf,
                                  count: shelf.items.count) {
                            selectInlineModule(nil)
                            coordinator.currentView = .shelf
                        }
                    }
                case .prompt:
                    if promptEnabled {
                        IslandTab(title: "Teleprompter", symbol: "text.alignleft", selected: prompterIsPinned) {
                            selectInlineModule(.prompter)
                        }
                    }
                case .agents:
                    if agentsEnabled && agentActivity != nil {
                        IslandTab(title: "Agenten", symbol: "terminal", selected: inlineModule == .agents,
                                  count: agentMonitor.activeCount, attention: agentActivity?.needsApproval == true) {
                            selectInlineModule(.agents)
                        }
                    }
                case .chat:
                    if chatEnabled && !prompterIsPinned {
                        IslandTab(title:"KI-Chat",symbol:"sparkles",selected:inlineModule == .chat) {
                            selectInlineModule(.chat)
                        }
                    }
                case .shortcuts:
                    if shortcutsEnabled && !prompterIsPinned {
                        IslandTab(title:"Kurzbefehle",symbol:"square.stack.3d.up.fill",selected:inlineModule == .shortcuts) {
                            selectInlineModule(.shortcuts)
                        }
                    }
                case .apps:
                    if appsEnabled && !prompterIsPinned {
                        ByteShortcuts { app in statusApp = app; selectInlineModule(.status) }
                    }
                }
            }
            if prompterIsPinned {
                Button(action: dismissPrompt) {
                    Image(systemName: "xmark").font(.system(size: 12, weight: .semibold))
                        .frame(width: 30, height: 30).contentShape(Circle())
                }
                .buttonStyle(.plain)
                .accessibilityLabel("Teleprompter schließen")
                .keyboardShortcut(.cancelAction)
            }
        }
        .padding(3)
        .background(.white.opacity(0.075), in: Capsule())
    }

    @ViewBuilder private func compactWave(_ width:CGFloat) -> some View {
        if !useMusicVisualizer,let animation = selectedVisualizer {
            LottieView(url:animation.url,speed:animation.speed,loopMode:.loop)
                .id(animation.UUID).frame(width:width,height:19).clipped().allowsHitTesting(false)
        } else {
            let tint = musicManager.avgColor.blended(withFraction:0.5,of:.white) ?? .white
            ByteWave(playing:true,width:width,tint:coloredSpectrogram ? Color(nsColor:tint) : .white)
        }
    }

    private var liveIsland: some View {
        HStack(spacing: 0) {
            HStack(spacing: 5) {
                if micActive {
                    MicrophoneButton()
                }
                if let alert {
                    Image(systemName:alert.mail ? "envelope.fill" : "bell.fill").foregroundStyle(.mint)
                    Text(alert.source)
                } else if let upcoming {
                    Image(systemName:"calendar").foregroundStyle(.mint)
                    Text(upcoming.title)
                } else if showClock {
                    ByteTimerRing()
                    if !micActive { Text("Timer").foregroundStyle(.orange) }
                } else if let event = agentActivity {
                    if liveMediaTitle != nil {
                        Button { musicManager.openMusicApp() } label: {
                            HStack(spacing: 8) {
                                Image(nsImage: musicManager.albumArt).resizable().scaledToFill()
                                    .frame(width: 19, height: 19).clipShape(RoundedRectangle(cornerRadius: 4))
                                compactWave(32)
                            }
                        }.buttonStyle(.plain).help(musicManager.songTitle)
                    } else {
                        Text(event.source)
                        if agentMonitor.activeCount > 1 { Text("+\(agentMonitor.activeCount - 1)").foregroundStyle(.secondary) }
                    }
                } else if let title = liveMediaTitle {
                    Image(nsImage: musicManager.albumArt)
                        .resizable().aspectRatio(contentMode: .fill)
                        .frame(width: 17, height: 17).clipShape(RoundedRectangle(cornerRadius: 4))
                    Text(title).truncationMode(.tail)
                } else if charging {
                    Image(systemName: "bolt.fill").foregroundStyle(.mint)
                } else if hasFiles {
                    Image(systemName: "tray.fill")
                }
            }
            .frame(width: liveWingWidth)
            Color.clear.frame(width: vm.closedNotchSize.width - 16)
                .accessibilityHidden(true)
            HStack(spacing: 6) {
                if let alert {
                    Text(alert.label)
                } else if let upcoming {
                    Text(upcoming.start, style:.relative).foregroundStyle(.mint)
                    Text(upcoming.start, style:.time)
                } else if showClock {
                    Text(clock.label).font(.system(size:14,weight:.semibold,design:.rounded)).monospacedDigit()
                        .foregroundStyle(.orange).contentTransition(.numericText(countsDown:true))
                        .animation(reduceHUDMotion ? nil : .smooth(duration:0.2),value:clock.seconds)
                } else if let event = agentActivity {
                    Button { selectInlineModule(.agents); doOpen() } label: {
                        HStack(spacing:6) {
                            if liveMediaTitle != nil { Text(event.source).fontWeight(.semibold).truncationMode(.tail) }
                            AgentIndicator(event:event)
                        }
                    }.buttonStyle(.plain)
                } else if liveMediaTitle != nil {
                    compactWave(30)
                    IslandTransport(compact: true)
                } else if charging {
                    Text("\(Int(batteryModel.levelBattery)) %")
                } else if hasFiles {
                    Text(shelf.items.count == 1 ? "1 Datei" : "\(shelf.items.count) Dateien")
                }
            }
            .frame(width: liveWingWidth)
        }
        .font(.system(size: 11, weight: .semibold))
        .lineLimit(1)
        .frame(height: vm.effectiveClosedNotchHeight)
        .animation(.smooth(duration: 0.25), value: agentActivity?.status)
    }

    private func dismissPrompt() {
        hoverTask?.cancel()
        selectInlineModule(nil)
        vm.close()
    }

    private func openActivity() {
        if vm.notchState == .closed, let alert, let app = NSWorkspace.shared.runningApplications.first(where: { $0.localizedName == alert.source && $0.activationPolicy == .regular }) {
            app.activate()
            return
        }
        if upcoming != nil || showClock { selectInlineModule(nil); coordinator.currentView = .home } else if let event = agentActivity, !vm.hideOnClosed,
           event.needsApproval || liveMediaTitle == nil || inlineModule == .agents {
            selectInlineModule(.agents)
        } else if liveMediaTitle != nil {
            selectInlineModule(.media)
        }
        doOpen()
    }

    private func selectInlineModule(_ module: InlineModule?) {
        mayCloseAgents = false
        inlineModule = module
        guard let window = vm.notchWindow as? BoringNotchSkyLightWindow else { return }
        window.acceptsNotchKeyboardInput = module == .prompter || module == .chat
        if window.acceptsNotchKeyboardInput {
            window.makeKeyAndOrderFront(nil)
        } else if window.isKeyWindow {
            window.resignKey()
        }
    }

    @ViewBuilder
    func BoringFaceAnimation() -> some View {
        HStack {
            HStack {
                Rectangle()
                    .fill(.clear)
                    .frame(
                        width: max(0, vm.effectiveClosedNotchHeight - 12),
                        height: max(0, vm.effectiveClosedNotchHeight - 12)
                    )
                Rectangle()
                    .fill(.black)
                    .frame(width: vm.closedNotchSize.width - 20)
                MinimalFaceFeatures()
            }
        }.frame(
            height: vm.effectiveClosedNotchHeight,
            alignment: .center
        )
    }

    @ViewBuilder
    func MusicLiveActivity() -> some View {
        HStack {
            Image(nsImage: musicManager.albumArt)
                .resizable()
                .clipped()
                .clipShape(
                    RoundedRectangle(
                        cornerRadius: MusicPlayerImageSizes.cornerRadiusInset.closed)
                )
                .matchedGeometryEffect(id: "albumArt", in: albumArtNamespace)
                .frame(
                    width: max(0, vm.effectiveClosedNotchHeight - 12),
                    height: max(0, vm.effectiveClosedNotchHeight - 12)
                )

            Rectangle()
                .fill(.black)
                .overlay(
                    HStack(alignment: .top) {
                        if coordinator.expandingView.show
                            && coordinator.expandingView.type == .music
                        {
                            MarqueeText(
                                .constant(musicManager.songTitle),
                                textColor: Defaults[.coloredSpectrogram]
                                    ? Color(nsColor: musicManager.avgColor) : Color.gray,
                                minDuration: 0.4,
                                frameWidth: 100
                            )
                            .opacity(
                                (coordinator.expandingView.show
                                    && Defaults[.sneakPeekStyles] == .inline)
                                    ? 1 : 0
                            )
                            Spacer(minLength: vm.closedNotchSize.width)
                            // Song Artist
                            Text(musicManager.artistName)
                                .lineLimit(1)
                                .truncationMode(.tail)
                                .foregroundStyle(
                                    Defaults[.coloredSpectrogram]
                                        ? Color(nsColor: musicManager.avgColor)
                                        : Color.gray
                                )
                                .opacity(
                                    (coordinator.expandingView.show
                                        && coordinator.expandingView.type == .music
                                        && Defaults[.sneakPeekStyles] == .inline)
                                        ? 1 : 0
                                )
                        }
                    }
                )
                .frame(
                    width: (coordinator.expandingView.show
                        && coordinator.expandingView.type == .music
                        && Defaults[.sneakPeekStyles] == .inline)
                        ? 380
                        : vm.closedNotchSize.width
                            + -cornerRadiusInsets.closed.top
                )

            HStack {
                if useMusicVisualizer {
                    Rectangle()
                        .fill(
                            Defaults[.coloredSpectrogram]
                                ? Color(nsColor: musicManager.avgColor).gradient
                                : Color.gray.gradient
                        )
                        .frame(width: 50, alignment: .center)
                        .matchedGeometryEffect(id: "spectrum", in: albumArtNamespace)
                        .mask {
                            ByteWave(playing: musicManager.isPlaying, width: 16, tint: Color(nsColor: musicManager.avgColor.blended(withFraction: 0.48, of: .white) ?? .white))
                                .frame(width: 16, height: 12)
                        }
                } else {
                    LottieAnimationContainer()
                        .frame(maxWidth: .infinity, maxHeight: .infinity)
                }
            }
            .frame(
                width: max(
                    0,
                    vm.effectiveClosedNotchHeight - 12
                        + gestureProgress / 2
                ),
                height: max(
                    0,
                    vm.effectiveClosedNotchHeight - 12
                ),
                alignment: .center
            )
        }
        .frame(
            height: vm.effectiveClosedNotchHeight,
            alignment: .center
        )
    }

    @ViewBuilder
    var dragDetector: some View {
        if filesEnabled && vm.notchState == .closed {
            Color.clear
                .frame(maxWidth: .infinity, maxHeight: .infinity)
                .contentShape(Rectangle())
        .onDrop(of: [.fileURL, .url, .utf8PlainText, .plainText, .data], isTargeted: $vm.dragDetectorTargeting) { providers in
            vm.dropEvent = true
            ShelfStateViewModel.shared.load(providers)
            return true
        }
        } else {
            EmptyView()
        }
    }

    private func doOpen() {
        withAnimation(animationSpring) {
            vm.open()
        }
    }

    // MARK: - Hover Management

    private func updatePointerLocation() {
        let inside: Bool
        if let window = vm.notchWindow, window.isVisible, window.alphaValue > 0 {
            let frame = window.frame
            let open = vm.notchState == .open
            // The camera cutout and menu bar can consume AppKit hover events.
            let width = open ? frame.width : min(frame.width, computedChinWidth + 2 * cornerRadiusInsets.closed.bottom)
            let height = open ? expandedHeight : max(vm.effectiveClosedNotchHeight, 10) + (systemHUD ? 38 : showingNotice ? 67 : 0)
            let pointer = NSEvent.mouseLocation
            inside = abs(pointer.x - frame.midX) <= width / 2
                && pointer.y <= frame.maxY && pointer.y >= frame.maxY - height
        } else {
            inside = false
        }

        // The transparent panel also spans the app menus and the document below.
        if let window = vm.notchWindow, window.ignoresMouseEvents == inside {
            window.ignoresMouseEvents = !inside
        }
        guard inside != pointerInsideNotch else { return }
        pointerInsideNotch = inside
        handleHover(inside)
    }

    private func handleHover(_ hovering: Bool) {
        hoverTask?.cancel()
        
        if hovering {
            withAnimation(animationSpring) {
                isHovering = true
            }
            
            if vm.notchState == .closed && Defaults[.enableHaptics] {
                haptics.toggle()
            }
            
            guard vm.notchState == .closed, !systemHUD, !showingNotice,
                  Defaults[.openNotchOnHover] else { return }
            
            hoverTask = Task {
                try? await Task.sleep(for: .seconds(Defaults[.minimumHoverDuration]))
                guard !Task.isCancelled else { return }
                
                await MainActor.run {
                    guard self.vm.notchState == .closed, !self.systemHUD, !self.showingNotice,
                          self.pointerInsideNotch,
                          Defaults[.openNotchOnHover] else { return }
                    
                    self.selectInlineModule(nil)
                    self.coordinator.currentView = .home
                    self.doOpen()
                }
            }
        } else {
            hoverTask = Task {
                try? await Task.sleep(for: .milliseconds(100))
                guard !Task.isCancelled else { return }
                
                await MainActor.run {
                    withAnimation(animationSpring) {
                        self.isHovering = false
                    }
                    
                    if self.vm.notchState == .open && !self.prompterIsPinned && self.inlineModule != .chat && !self.vm.isBatteryPopoverActive && !SharingStateManager.shared.preventNotchClose {
                        self.vm.close()
                    }
                }
            }
        }
    }

    // MARK: - Gesture Handling

    private func handleDownGesture(translation: CGFloat, phase: NSEvent.Phase) {
        guard vm.notchState == .closed else { return }

        if phase == .ended {
            withAnimation(animationSpring) { gestureProgress = .zero }
            return
        }

        withAnimation(animationSpring) {
            gestureProgress = (translation / Defaults[.gestureSensitivity]) * 20
        }

        if translation > Defaults[.gestureSensitivity] {
            if Defaults[.enableHaptics] {
                haptics.toggle()
            }
            withAnimation(animationSpring) {
                gestureProgress = .zero
            }
            doOpen()
        }
    }

    private func handleUpGesture(translation: CGFloat, phase: NSEvent.Phase) {
        guard !(inlineModule == nil && coordinator.currentView == .home && homeHeight > homeLimit), vm.notchState == .open && !vm.isHoveringCalendar && inlineModule != .prompter && inlineModule != .editor && inlineModule != .status && inlineModule != .shortcuts && inlineModule != .chat else { return }
        if inlineModule == .agents {
            if phase == .ended || phase == .cancelled { mayCloseAgents = false; gestureProgress = 0; return }
            if phase == .began { mayCloseAgents = agentsAtEnd }
            guard agentsAtEnd && mayCloseAgents && translation > max(95, Defaults[.gestureSensitivity]) else { return }
        }

        withAnimation(animationSpring) {
            gestureProgress = (translation / Defaults[.gestureSensitivity]) * -20
        }

        if phase == .ended {
            withAnimation(animationSpring) {
                gestureProgress = .zero
            }
        }

        if translation > Defaults[.gestureSensitivity] {
            withAnimation(animationSpring) {
                isHovering = false
            }
            if !SharingStateManager.shared.preventNotchClose { 
                gestureProgress = .zero
                vm.close()
            }

            if Defaults[.enableHaptics] {
                haptics.toggle()
            }
        }
    }
}

struct FullScreenDropDelegate: DropDelegate {
    @Binding var isTargeted: Bool
    let onDrop: () -> Void

    func dropEntered(info _: DropInfo) {
        isTargeted = true
    }

    func dropExited(info _: DropInfo) {
        isTargeted = false
    }

    func performDrop(info _: DropInfo) -> Bool {
        isTargeted = false
        onDrop()
        return true
    }

}

struct GeneralDropTargetDelegate: DropDelegate {
    @Binding var isTargeted: Bool

    func dropEntered(info: DropInfo) {
        isTargeted = true
    }

    func dropExited(info: DropInfo) {
        isTargeted = false
    }

    func dropUpdated(info: DropInfo) -> DropProposal? {
        return DropProposal(operation: .cancel)
    }

    func performDrop(info: DropInfo) -> Bool {
        return false
    }
}

#Preview {
    let vm = BoringViewModel()
    vm.open()
    return ContentView()
        .environmentObject(vm)
        .frame(width: vm.notchSize.width, height: vm.notchSize.height)
}
