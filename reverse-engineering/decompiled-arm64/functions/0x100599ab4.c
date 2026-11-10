// rea decompile_all
// name: /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::(extension_SwiftUI)::SwiftUI::List::$init
// address: 0x100599ab4
// body: available
// range: 0x100599ab4-0x100599abf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in SwiftUI):SwiftUI.List< where A == Swift.Never>.init(content: () -> B) ->
   SwiftUI.List<Swift.Never, B> */

List<Never,undefined> (extension_SwiftUI)::SwiftUI::List::_init(void)

{
  List<Never,undefined> in_x0;
  
                    /* WARNING: Could not recover jumptable at 0x000100599abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__init_100700450)();
  return (List<Never,undefined>)in_x0.unknown;
}

