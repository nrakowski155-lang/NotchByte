// rea decompile_all
// name: FUN_10051b3f4
// address: 0x10051b3f4
// body: available
// range: 0x10051b3f4-0x10051b477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10051b3f4(Data param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  NSData *pNVar1;
  ID IVar2;
  ID unaff_x20;
  
  _objc_allocWithZone();
  pNVar1 = Foundation::Data::_bridgeToObjectiveC(param_1);
  IVar2 = _objc_msgSend(unaff_x20,(SEL)*param_4,pNVar1,param_3);
  FUN_1000863a4(param_1.unknown,param_2);
  return IVar2;
}

