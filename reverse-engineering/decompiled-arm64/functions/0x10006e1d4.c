// rea decompile_all
// name: FUN_10006e1d4
// address: 0x10006e1d4
// body: available
// range: 0x10006e1d4-0x10006e2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006e1d4(void)

{
  Animation AVar1;
  double local_38;
  
  FUN_10006d5ec();
  AVar1.unknown = &DAT_100760110;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar1.unknown);
  if (local_38 != 0.0) {
    AVar1 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar1);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    SwiftUI::_withAnimation();
    _swift_release(AVar1.unknown);
  }
  return;
}

