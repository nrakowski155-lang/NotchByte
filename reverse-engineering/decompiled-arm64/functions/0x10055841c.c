// rea decompile_all
// name: FUN_10055841c
// address: 0x10055841c
// body: available
// range: 0x10055841c-0x10055853f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10055841c(undefined8 param_1,undefined *param_2)

{
  bool bVar1;
  CharacterSet CVar2;
  CharacterSet CVar3;
  long extraout_x8;
  CharacterSet in;
  long lVar4;
  String SVar5;
  String SVar6;
  undefined1 auVar7 [16];
  undefined8 local_60;
  undefined *puStack_58;
  
  CVar2 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar4 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  in.unknown = (undefined *)((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar3.unknown = param_2;
  local_60 = param_1;
  puStack_58 = param_2;
  _swift_bridgeObjectRetain();
  Foundation::CharacterSet::get_whitespaces(CVar3);
  FUN_10053be08();
  SVar5 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  (**(code **)(lVar4 + 8))(in.unknown,CVar2.unknown);
  _swift_bridgeObjectRelease(param_2);
  SVar6.bridgeObject = (void *)0x80000001005c9490;
  SVar6.str = (char *)0xd000000000000012;
  bVar1 = Swift::String::hasPrefix(SVar6,SVar5);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  if (bVar1) {
    param_2 = (undefined *)0xe800000000000000;
    param_1 = 0x647261646e617453;
  }
  else {
    _swift_bridgeObjectRetain(param_2);
  }
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = param_1;
  return auVar7;
}

