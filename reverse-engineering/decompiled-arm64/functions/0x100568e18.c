// rea decompile_all
// name: FUN_100568e18
// address: 0x100568e18
// body: available
// range: 0x100568e18-0x100568ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100568e18(Data param_1,ulong param_2,undefined8 param_3)

{
  NSString *pNVar1;
  ID IVar2;
  UTType UVar3;
  UTType unaff_x20;
  NSData *pNVar4;
  String SVar5;
  
  if (param_2 >> 0x3c < 0xf) {
    pNVar4 = Foundation::Data::_bridgeToObjectiveC(param_1);
  }
  else {
    pNVar4 = (NSData *)0x0;
  }
  _objc_allocWithZone();
  SVar5 = UniformTypeIdentifiers::UTType::get_identifier(unaff_x20);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  IVar2 = _objc_msgSend((ID)unaff_x20.unknown,"initWithData:ofType:",pNVar4,pNVar1);
  FUN_1000b5038(param_1.unknown,param_2);
  UVar3 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 8))(param_3,UVar3.unknown);
  return IVar2;
}

