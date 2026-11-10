// rea decompile_all
// name: /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::SwiftUI::Menu::$init
// address: 0x100599acc
// body: available
// range: 0x100599acc-0x100599ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* SwiftUI.Menu.init(content: () -> B, label: () -> A) -> SwiftUI.Menu<A, B> */

Menu<undefined,undefined> SwiftUI::Menu::_init(void)

{
  char *in_x0;
  void *in_x1;
  undefined8 in_x2;
  Menu<undefined,undefined> MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100599ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__init_100700470)();
  MVar1.title.bridgeObject = in_x1;
  MVar1.title.str = in_x0;
  MVar1._16_8_ = in_x2;
  return MVar1;
}

