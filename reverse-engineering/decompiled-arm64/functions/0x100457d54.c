// rea decompile_all
// name: FUN_100457d54
// address: 0x100457d54
// body: available
// range: 0x100457d54-0x100457e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100457d54(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = 0;
  local_38 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x16,param_2);
  _swift_bridgeObjectRelease(local_38);
  local_40 = 0x6f727245314e5341;
  local_38 = 0xea00000000002e72;
  local_48 = CONCAT71(local_48._1_7_,*(undefined1 *)(param_1 + 0x10));
  SVar3 = Swift::String::_init(&local_48,&DAT_10073b200);
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar3,SVar6);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar3.bridgeObject = (void *)0xe200000000000000;
  SVar3.str = (char *)0x203a;
  SVar7.bridgeObject = param_4;
  SVar7.str = param_3;
  Swift::String::append(SVar3,SVar7);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  SVar3 = *(String *)(param_1 + 0x18);
  _swift_bridgeObjectRetain(uVar1);
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar3,SVar8);
  _swift_bridgeObjectRelease(uVar1);
  SVar4.bridgeObject = (void *)0xe100000000000000;
  SVar4.str = (char *)0x20;
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar4,SVar9);
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  SVar3 = *(String *)(param_1 + 0x28);
  _swift_bridgeObjectRetain(uVar1);
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar3,SVar10);
  _swift_bridgeObjectRelease(uVar1);
  SVar5.bridgeObject = (void *)0xe100000000000000;
  SVar5.str = (char *)0x3a;
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar5,SVar11);
  local_48 = *(undefined8 *)(param_1 + 0x38);
  SVar3 = Swift::CustomStringConvertible::get_description();
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar3,SVar12);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  auVar2._8_8_ = local_38;
  auVar2._0_8_ = local_40;
  return auVar2;
}

