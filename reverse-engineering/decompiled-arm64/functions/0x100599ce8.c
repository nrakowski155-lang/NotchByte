// rea decompile_all
// name: /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::(extension_SwiftUI)::SwiftUI::View::accessibility
// address: 0x100599ce8
// body: available
// range: 0x100599ce8-0x100599cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in SwiftUI):SwiftUI.View.accessibility(hidden: Swift.Bool) ->
   SwiftUI.ModifiedContent<A, SwiftUI.AccessibilityAttachmentModifier> */

ModifiedContent<undefined,AccessibilityAttachmentModifier>
(extension_SwiftUI)::SwiftUI::View::accessibility(bool hidden)

{
  ModifiedContent<undefined,AccessibilityAttachmentModifier> MVar1;
  
  MVar1.unknown = (undefined *)(ulong)hidden;
                    /* WARNING: Could not recover jumptable at 0x000100599cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_accessibility_100700660)();
  return (ModifiedContent<undefined,AccessibilityAttachmentModifier>)MVar1.unknown;
}

