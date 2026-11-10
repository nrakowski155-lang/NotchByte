// rea decompile_all
// name: FUN_100568cf0
// address: 0x100568cf0
// body: available
// range: 0x100568cf0-0x100568e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100568cf0(Data param_1,ulong param_2,code *param_3)

{
  UTType UVar1;
  UTType UVar2;
  NSString *pNVar3;
  ID IVar4;
  long extraout_x8;
  undefined *unaff_x20;
  NSData *pNVar5;
  long lVar6;
  String SVar7;
  
  UVar1 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  lVar6 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  pNVar5 = (NSData *)0x0;
  if (param_2 >> 0x3c < 0xf) {
    pNVar5 = Foundation::Data::_bridgeToObjectiveC(param_1);
  }
  _objc_allocWithZone();
  UVar2.unknown = unaff_x20;
  (*param_3)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  SVar7 = UniformTypeIdentifiers::UTType::get_identifier(UVar2);
  (**(code **)(lVar6 + 8))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar7.bridgeObject);
  IVar4 = _objc_msgSend((ID)unaff_x20,"initWithData:ofType:",pNVar5,pNVar3);
  FUN_1000b5038(param_1.unknown,param_2);
  return IVar4;
}

