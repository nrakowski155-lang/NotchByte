// rea decompile_all
// name: FUN_10051c430
// address: 0x10051c430
// body: available
// range: 0x10051c430-0x10051c4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10051c430(undefined8 param_1,undefined8 param_2,long param_3)

{
  NSString *pNVar1;
  NSDictionary *pNVar2;
  ID IVar3;
  ID unaff_x20;
  
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  if (param_3 == 0) {
    pNVar2 = (NSDictionary *)0x0;
  }
  else {
    FUN_100518f28(0);
    FUN_100002a04(&DAT_10077e1a0,FUN_100518f28,&TargetProtocolConformanceDescriptor_10067be30);
    pNVar2 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(param_3);
  }
  _objc_allocWithZone();
  IVar3 = _objc_msgSend(unaff_x20,"initWithString:attributes:",pNVar1,pNVar2);
  return IVar3;
}

