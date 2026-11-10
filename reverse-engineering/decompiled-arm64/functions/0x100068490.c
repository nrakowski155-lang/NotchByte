// rea decompile_all
// name: FUN_100068490
// address: 0x100068490
// body: available
// range: 0x100068490-0x100068547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100068490(byte *param_1)

{
  State SVar1;
  char *pcVar2;
  ID in_x3;
  String SVar3;
  undefined8 local_48;
  
  SVar1.unfulfilled = 0xa8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar1);
  _objc_msgSend(in_x3,"calendarIdentifier");
  SVar3 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pcVar2 = SVar3.str;
  FUN_1001ab640(pcVar2,SVar3.bridgeObject,local_48);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  _swift_bridgeObjectRelease(local_48);
  *param_1 = (byte)pcVar2 & 1;
  return;
}

