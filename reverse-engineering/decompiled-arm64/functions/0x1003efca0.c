// rea decompile_all
// name: FUN_1003efca0
// address: 0x1003efca0
// body: available
// range: 0x1003efca0-0x1003efe1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003efca0(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  long extraout_x8;
  long unaff_x20;
  undefined8 uVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  code *pcStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  String separator;
  
  lVar2 = 0;
  FUN_100344010();
  pcVar6 = FUN_100344010;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  local_78 = 0;
  pcStack_70 = (code *)0xe000000000000000;
  Swift::_StringGuts::grow(0xce,param_2);
  local_60 = local_78;
  uStack_58 = pcStack_70;
  SVar8.bridgeObject = (void *)0x80000001005c0dd0;
  SVar8.str = (char *)0xd0000000000000c7;
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar8,SVar11);
  lVar3 = 0;
  FUN_1003f25d0();
  uVar7 = *(undefined8 *)(unaff_x20 + *(int *)(lVar3 + 0x14));
  pcStack_70 = thunk_FUN_1004059e8;
  local_68 = 0;
  local_78 = uVar7;
  _swift_bridgeObjectRetain(uVar7);
  pcVar4 = &DAT_100775f88;
  FUN_1001be828();
  pcVar5 = pcVar4;
  FUN_100404c1c();
  separator.bridgeObject = (void *)0xe200000000000000;
  separator.str = (char *)0x202c;
  SVar8 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
  _swift_bridgeObjectRelease(uVar7);
  SVar12.bridgeObject = pcVar5;
  SVar12.str = pcVar4;
  Swift::String::append(SVar8,SVar12);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  SVar9.bridgeObject = (void *)0xe200000000000000;
  SVar9.str = (char *)0x202c;
  SVar13.bridgeObject = pcVar5;
  SVar13.str = pcVar4;
  Swift::String::append(SVar9,SVar13);
  FUN_100009368();
  SVar8 = Swift::String::_init(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar2);
  SVar14.bridgeObject = pcVar5;
  SVar14.str = (char *)pcVar6;
  Swift::String::append(SVar8,SVar14);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  SVar10.bridgeObject = (void *)0xe100000000000000;
  SVar10.str = (char *)0x5d;
  SVar15.bridgeObject = pcVar5;
  SVar15.str = (char *)pcVar6;
  Swift::String::append(SVar10,SVar15);
  auVar1._8_8_ = uStack_58;
  auVar1._0_8_ = local_60;
  return auVar1;
}

