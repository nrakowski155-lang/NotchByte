// rea decompile_all
// name: FUN_1000c5908
// address: 0x1000c5908
// body: available
// range: 0x1000c5908-0x1000c5a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c5968 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000c5908(ulong param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  Animation AVar4;
  
  if ((*param_2 & 1) == 0) {
    if ((param_1 & 1) != 0) {
      return;
    }
  }
  else if ((param_1 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar1 = uVar3;
    _swift_retain(uVar3);
    FUN_100186a0c();
    _swift_release(uVar3);
    FUN_1000c63e0();
    FUN_1000d4318();
    _swift_release(uVar1);
    return;
  }
  AVar4.unknown = *(undefined **)(param_2 + 0x20);
  puVar2 = AVar4.unknown;
  _swift_retain();
  FUN_100186a0c();
  _swift_release();
  AVar4 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar4);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  SwiftUI::_withAnimation();
  _swift_release(puVar2);
  _swift_release(AVar4.unknown);
  return;
}

