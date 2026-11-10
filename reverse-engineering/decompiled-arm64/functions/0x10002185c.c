// rea decompile_all
// name: FUN_10002185c
// address: 0x10002185c
// body: available
// range: 0x10002185c-0x1000218bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000218bc to 0x100599f7c /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::SwiftUI::Color::get_clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Color FUN_10002185c(Color param_1,uint param_2)

{
  Color CVar1;
  Color CVar2;
  double dVar3;
  
  if ((param_2 & 1) == 0) {
    if (((ulong)param_1.unknown & 1) == 0) {
      CVar1 = SwiftUI::Color::get_clear(param_1);
      return (Color)CVar1.unknown;
    }
    CVar1 = SwiftUI::Color::get_gray(param_1);
    dVar3 = 0.1;
  }
  else {
    CVar1 = SwiftUI::Color::get_yellow(param_1);
    dVar3 = 0.2;
  }
  CVar2 = SwiftUI::Color::opacity(dVar3,CVar1);
  _swift_release(CVar1.unknown);
  return (Color)CVar2.unknown;
}

