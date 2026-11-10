// rea decompile_all
// name: FUN_1000c5e60
// address: 0x1000c5e60
// body: available
// range: 0x1000c5e60-0x1000c5f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000c5e60(long param_1)

{
  State SVar1;
  undefined *puVar2;
  Animation AVar3;
  ID local_40;
  
  AVar3.unknown = *(undefined **)(param_1 + 0x20);
  puVar2 = AVar3.unknown;
  _swift_retain();
  FUN_100186a0c();
  _swift_release();
  AVar3 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar3);
  SwiftUI::_withAnimation();
  _swift_release(puVar2);
  _swift_release(AVar3.unknown);
  SVar1.unfulfilled = 0xb0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar1);
  _objc_msgSend(local_40,"invalidate");
  return 0;
}

