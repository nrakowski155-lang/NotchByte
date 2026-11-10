// rea decompile_all
// name: FUN_10004b4fc
// address: 0x10004b4fc
// body: available
// range: 0x10004b4fc-0x10004b5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004b4fc(undefined8 param_1,byte *param_2,ulong param_3)

{
  undefined8 uVar1;
  
  if (((*param_2 & 1) != 0) || (uVar1 = 0, (param_3 & 1) == 0)) {
    if (DAT_100759d10 != -1) {
      _swift_once(&DAT_100759d10,FUN_1001ab2bc);
    }
    uVar1 = DAT_100782d18;
    _swift_retain(DAT_100782d18);
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  SwiftUI::_withAnimation();
  _swift_release(uVar1);
  return;
}

