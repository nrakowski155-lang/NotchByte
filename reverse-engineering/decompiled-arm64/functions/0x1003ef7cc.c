// rea decompile_all
// name: FUN_1003ef7cc
// address: 0x1003ef7cc
// body: available
// range: 0x1003ef7cc-0x1003ef903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003ef7cc(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  code *pcVar5;
  long extraout_x8;
  long unaff_x20;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar3 = 0;
  FUN_100344010();
  pcVar5 = FUN_100344010;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  local_50 = 0;
  uStack_48 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x80,param_2);
  SVar6.bridgeObject = (void *)0x80000001005c0b90;
  SVar6.str = (char *)0xd000000000000069;
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar6,SVar8);
  lVar4 = 0;
  FUN_1003f25a8();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar4 + 0x14));
  local_60 = *puVar1;
  uStack_58 = puVar1[1];
  _swift_retain();
  SVar6 = Swift::String::_init(&local_60,&DAT_100737e48);
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar6,SVar9);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  SVar7.bridgeObject = (void *)0x80000001005c0c00;
  SVar7.str = (char *)0xd000000000000013;
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar7,SVar10);
  FUN_100009368();
  SVar6 = Swift::String::_init((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar3);
  SVar11.bridgeObject = param_4;
  SVar11.str = (char *)pcVar5;
  Swift::String::append(SVar6,SVar11);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  auVar2._8_8_ = uStack_48;
  auVar2._0_8_ = local_50;
  return auVar2;
}

