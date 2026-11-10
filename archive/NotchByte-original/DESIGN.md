---
name: NotchByte
description: A warm, compact native macOS workspace at the camera notch.
colors:
  background: "rgb(7.5%, 7.2%, 6.8%)"
  cream: "rgb(97%, 94%, 88%)"
  muted: "rgb(97% 94% 88% / 68%)"
  apricot: "rgb(98%, 65%, 49%)"
  sage: "rgb(73%, 80%, 65%)"
  aqua: "rgb(48%, 77%, 77%)"
  notch: "#000000"
  anchor-overlay: "rgb(0 0 0 / 60%)"
  panel-overlay: "rgb(0 0 0 / 85%)"
typography:
  headline:
    fontFamily: "system-ui"
    fontSize: "25pt"
    fontWeight: 500
    letterSpacing: "-0.6pt"
  overview-heading:
    fontFamily: "system-ui"
    fontSize: "13pt"
    fontWeight: 600
  overview-label:
    fontFamily: "system-ui"
    fontSize: "11pt"
    fontWeight: 500
  section:
    fontFamily: "system-ui"
    fontSize: "14pt"
    fontWeight: 500
  body:
    fontFamily: "system-ui"
    fontSize: "12pt"
    fontWeight: 400
  detail:
    fontFamily: "system-ui"
    fontSize: "11pt"
    fontWeight: 400
  label:
    fontFamily: "system-ui"
    fontSize: "10pt"
    fontWeight: 500
rounded:
  sidebar-selection: "8pt"
  control: "9pt"
  editor: "10pt"
  task-group: "12pt"
  preview: "12pt"
  drop-zone: "16pt"
spacing:
  tight: "4pt"
  entry-content: "6pt"
  compact: "8pt"
  control: "12pt"
  group: "16pt"
  section: "24pt"
  detail-inset: "32pt"
components:
  quiet-button:
    textColor: "{colors.cream}"
    typography: "{typography.body}"
    rounded: "{rounded.control}"
    padding: "8pt 12pt"
  prominent-button:
    backgroundColor: "{colors.apricot}"
    textColor: "{colors.background}"
    rounded: "{rounded.control}"
    padding: "8pt 12pt"
  module-tab:
    textColor: "{colors.muted}"
    rounded: "{rounded.control}"
    height: "32pt"
  settings-navigation:
    textColor: "{colors.cream}"
    rounded: "{rounded.sidebar-selection}"
    height: "34pt"
  file-drop-zone-compact:
    rounded: "{rounded.drop-zone}"
    padding: "8pt"
    height: "90pt"
  file-drop-zone:
    rounded: "{rounded.drop-zone}"
    padding: "12pt"
    height: "164pt"
---

# Design System: NotchByte

## Overview

NotchByte is a quiet native utility with a warm, personal character. Byte is the signature identity asset; system typography, SF Symbols and restrained controls keep everyday actions legible. Cream text and selective apricot, sage and aqua accents sit on dark surfaces.

Density serves short tasks. Tonal changes establish hierarchy without decorative elevation. Motion explains selection, expansion and drag targeting, while reduced-motion preferences take precedence.

This is a code-derived record, not a rendered audit. Sources: `Views/DesignSystem.swift`, `NookDashboard.swift`, `NookOverview.swift`, `SettingsView.swift`, `NotchView.swift`, `ReorderHandle.swift`, `FileShelfView.swift`, `FileDragHandle.swift`, `System/NotchPanelController.swift`, `System/DisplayPanelCoordinator.swift`, and `Models/AppPreferences.swift`. Measurements are native logical points. The portable `system-ui` token represents SwiftUI `.system`, resolved to SF by macOS. Fractional sRGB channels are preserved in the frontmatter rather than rounded to hex. The sidecar’s HTML/CSS snippets are illustrative native-to-web translations, not production components or verified native focus/hover behavior. Its synthesized OKLCH ramps are documentation metadata, not application tokens. No named creative metaphor is asserted beyond the established product direction.

**Key Characteristics:**
- Native system typography and controls.
- Warm accents on dark, restrained surfaces.
- Byte remains the recognizable personality.
- Motion and haptics reinforce direct actions.

## Colors

### Primary

**Apricot** is the default accent: primary quiet actions, pins, favorites, file destinations and selected feedback. The source name `nbPeach` resolves dynamically to the user’s chosen apricot, sage, aqua or native system accent; frontmatter apricot records its default value, not a fixed binding for every runtime action.

### Secondary

**Sage** supports completion and task actions and can become the global accent.

### Tertiary

**Aqua** identifies AirDrop and shortcut execution and can become the global accent.

### Neutral

**Background** is the warm near-black settings canvas. **Notch** is the black base hue. The current anchor and panel combine native ultraThinMaterial with separate translucent black overlay tokens; the surface is no longer an opaque black fill. **Cream** is the primary foreground; **muted** is cream at reduced opacity. Secondary surfaces reuse cream with opacity rather than introducing unrelated grays. AppKit’s native reorder-target stroke uses `controlAccentColor`, so it may differ from the selected app accent.

**The Quiet Accent Rule.** Use accent color for actionable emphasis and meaningful state; keep continuous reading in cream.

## Typography

Use macOS system typography throughout. The settings headline, section heading, body, detail and label roles are recorded above. Overview columns use a semibold heading and medium label role; column body text keeps the shared system body size. Quiet buttons use medium weight at the body size. Module UI also uses contextual sizes; do not turn every observed one-off into a new role. Timer values use a light rounded system face with monospaced digits (22pt). Notes have a user-controlled size (11–18pt), defaulting to 13pt. Small shelf metadata and toolbar status use 9–10pt; assess their legibility in rendered native output before expanding this treatment elsewhere.

**The System Type Rule.** Use the macOS system font for controls and reading; preserve the rounded, monospaced-digit timer treatment where it is already used.

## Layout

Favor a compact content area with stable navigation, predictable alignment and clear spacing between groups. Align setting labels and explanations on the leading edge with controls trailing. Long content scrolls inside its assigned area. The overview uses one horizontal row in stored module order, with independent content columns and horizontal overflow; modules never wrap below other modules. Focused modules remain a compact second mode. Display choice supports a single selected screen or all connected screens, with shared data/services and per-screen presentation. Current notch composition and settings dimensions belong to `.impeccable/surfaces/notch.md`; they are surface decisions rather than universal window constraints.

## Elevation & Depth

The inspected shared components use tonal layering and fine borders, with no shared shadow token. Cream overlays are subtle: quiet buttons use 6.5% at rest and 12% while pressed; the selected module uses 11%; selected settings rows use 9%. File and AirDrop surfaces use their accent with stronger fill and stroke while targeted. The panel explicitly disables window shadows and uses ultraThinMaterial with the anchor/panel overlay tokens. Overview separators are vertical, use white at 8% opacity and a 0.5pt stroke, and distinguish columns without enclosing every module in a card.

**The Tonal Depth Rule.** Separate nested surfaces with low-opacity fills and fine borders before adding elevation.

## Shapes

Controls and selection markers are gently rounded; larger previews and drop zones use larger radii. Player controls are circular. The notch has its own custom silhouette with a flat top, inward shoulders (9pt), and configurable lower corners; do not approximate it with a generic rounded rectangle. Fine dividers separate settings groups without enclosing every option in a card.

## Components

### Buttons

`QuietButtonStyle` is a restrained text action: cream on a tonal fill, or dark text on the selected accent for prominence. Pressing lowers opacity and, outside reduced motion, slightly scales the control (0.98). Disabled opacity is 0.4. Its press animation is ease-out (0.12s). Player buttons are circular; secondary controls are 34pt and primary controls are 44pt compact or 52pt standard. Player hover increases foreground opacity and adds a subtle cream fill. Native focus behavior must remain operable and should be verified in the built app.

### Navigation

The overview is the default entry surface; each column title opens a focused module. The same saved order drives the row and detail rail; each column offers a native reorder handle and left/right menu actions. Module tabs in the detail mode use SF Symbols and a tonal selected marker; help and accessibility labels name their destinations. A matched selection marker links module changes. Settings navigation uses a symbol plus text, with a selected trait and a tonal row. Context actions and settings arrows support reordering alongside drag handles. Keep at least one module enabled.

### Inputs / Fields

Use native SwiftUI text fields, switches, pickers, sliders and steppers rather than imitating browser inputs. Task text fields are plain and editable in place. The note editor is AppKit-backed, with a quiet tonal background and optional formatting controls. The overview adds a native rounded-border quick-entry field. Enter saves a note, while `[]` or `- [ ]` prefixes create a task; notes expand from three preview lines when editing. A successful explicit addition enables its notes/tasks destination even when that category was hidden, so its destination is available. A task entered through the separate Notes column opens the Tasks detail view. Enter and plain-text drop share that save-and-reveal helper. This adds to the formatted note rather than replacing it. Native focus, text selection and spelling behavior should remain intact. Task add, complete/reopen and favorite actions have explicit German accessibility labels; settings timer steppers use the contextual option title as their accessibility label.

### Containers and drop zones

Task groups use a low-opacity cream fill, increasing while text is targeted. The file tray uses a dashed accent border; AirDrop uses an aqua solid border. A target strengthens both fill and stroke and uses the shared motion response. File thumbnails and optional names maintain stable tile geometry. The inline shelf uses the compact drop-zone variant, 32pt thumbnails and single-line names; the standalone shelf retains its full variant. Retain an empty-state explanation and add/paste alternatives. AirDrop uses the supported SF Symbol `square.and.arrow.up` with its text label. Native file tiles accept keyboard focus and draw a system keyboard-focus-color outline (2pt, inset 2pt, corner radius 9pt). Return opens a focused file, Space opens its actions menu, Command-R reveals it in Finder, and Delete removes its shelf reference. Left/right arrows move through the native key-view loop; the panel automatically recalculates that loop. These are source-confirmed behaviors; live VoiceOver and the full keyboard matrix have not been verified by this documentation pass.

### Compact overview

Keep module content readable within its assigned fixed-width column. Retain horizontal scrolling and independent internal scrolling where needed; never wrap modules into a vertical list. Row width and per-display geometry are surface choices recorded in the surface brief. Use text-first empty and permission states. Media overview uses compact artwork (40pt, 4pt corners); the large-artwork preference affects focused media (56pt). Overview transport controls retain labeled actions (22pt). Timer choices are native small bordered buttons. System rows display actual local readings and open their relevant settings or explicit Bluetooth connection action. Do not fabricate device names, network names, battery time or calendar metadata. The inactive inline camera presents a muted status and explicit action without a large empty preview. A running inline preview is 16:9, capped at 148pt wide, with the preview radius token. Merely presenting it does not acquire camera capture: explicit activation owns a UUID lease, release is scoped to that owner, and the final release stops the shared session. Unrelated panel disappearance must not interrupt another owner; explicit camera-off remains global.

### Byte and motion

Keep Byte’s existing character artwork and appearance. Hide anchor artwork and audio wings while expanded to avoid a duplicate above the Nook navigation, preserving the physical safe-area gap. Decorative movement must not obscure control state. Shared selection/drop response is a spring (response 0.30s, damping fraction 0.94); reduced motion uses a short ease-out (0.10s). Module content enters with opacity and a small vertical offset (5pt), reduced to opacity when motion is reduced. Introduction choreography has separate staged timings and is skipped when reduced motion is active. Treat haptics as supplementary feedback on supported trackpads.

## Do's and Don'ts

### Do:
- Do use the system font and SF Symbols for native controls.
- Do retain Byte and the apricot, sage and aqua identity.
- Do expose meaningful labels and non-drag alternatives for reordering.
- Do respect macOS reduced motion and explicit permission actions.

### Don't:
- Don’t substitute a web dashboard visual language for the native utility.
- Don’t use color alone to communicate selection or a permission state.
- Don’t infer accessibility certification from the presence of accessibility modifiers.
