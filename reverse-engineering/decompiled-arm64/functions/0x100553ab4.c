// rea decompile_all
// name: FUN_100553ab4
// address: 0x100553ab4
// body: available
// range: 0x100553ab4-0x100553bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100553ab4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  CharacterSet CVar2;
  Binding BVar3;
  CharacterSet CVar4;
  long extraout_x8;
  undefined *puVar5;
  undefined8 uVar6;
  CharacterSet in;
  long lVar7;
  String SVar8;
  String SVar9;
  undefined8 local_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined *puStack_58;
  
  CVar2 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar7 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  in.unknown = (undefined *)((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_78 = (undefined *)param_4[1];
  local_80 = *param_4;
  uStack_68 = param_4[3];
  uStack_70 = param_4[2];
  BVar3.unknown = &DAT_100780e80;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar3);
  local_80 = local_60;
  puStack_78 = puStack_58;
  CVar4.unknown = puStack_58;
  _swift_bridgeObjectRetain();
  Foundation::CharacterSet::get_whitespaces(CVar4);
  FUN_10053be08();
  SVar8 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  (**(code **)(lVar7 + 8))(in.unknown,CVar2.unknown);
  SVar9.bridgeObject = (void *)0x80000001005c9490;
  SVar9.str = (char *)0xd000000000000012;
  bVar1 = Swift::String::hasPrefix(SVar9,SVar8);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  puVar5 = puStack_58;
  uVar6 = local_60;
  if (bVar1) {
    _swift_bridgeObjectRelease(puStack_58);
    puVar5 = (undefined *)0xe800000000000000;
    uVar6 = 0x647261646e617453;
  }
  *param_1 = local_60;
  param_1[1] = puStack_58;
  param_1[2] = uVar6;
  param_1[3] = puVar5;
  return;
}

