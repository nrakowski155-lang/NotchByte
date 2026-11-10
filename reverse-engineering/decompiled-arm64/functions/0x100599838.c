// rea decompile_all
// name: /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::(extension_SwiftUI)::SwiftUI::CoordinateSpaceProtocol::$get_local
// address: 0x100599838
// body: available
// range: 0x100599838-0x100599843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* static (extension in SwiftUI):SwiftUI.CoordinateSpaceProtocol< where A ==
   SwiftUI.LocalCoordinateSpace>.local.getter : SwiftUI.LocalCoordinateSpace */

LocalCoordinateSpace (extension_SwiftUI)::SwiftUI::CoordinateSpaceProtocol::_get_local(void)

{
  LocalCoordinateSpace in_x0;
  
                    /* WARNING: Could not recover jumptable at 0x000100599840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__get_local_100700128)();
  return (LocalCoordinateSpace)in_x0.unknown;
}

