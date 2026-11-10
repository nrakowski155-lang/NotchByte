// rea decompile_all
// name: FUN_1003f0250
// address: 0x1003f0250
// body: available
// range: 0x1003f0250-0x1003f038b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003f0250(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined *puVar3;
  long lVar4;
  code *pcVar5;
  long extraout_x8;
  undefined8 *unaff_x20;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar2 = 0;
  FUN_100344010();
  pcVar5 = FUN_100344010;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  local_50 = 0;
  uStack_48 = 0xe000000000000000;
  Swift::_StringGuts::grow(0xe9,param_2);
  SVar6.bridgeObject = (void *)0x80000001005c10b0;
  SVar6.str = (char *)0xd0000000000000ae;
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar6,SVar8);
  local_58 = *unaff_x20;
  _swift_bridgeObjectRetain();
  puVar3 = &DAT_100775fa0;
  FUN_1001be828(&DAT_100775fa0);
  SVar6 = Swift::String::_init(&local_58,puVar3);
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar6,SVar9);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  SVar7.bridgeObject = (void *)0x80000001005c1160;
  SVar7.str = (char *)0xd000000000000037;
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar7,SVar10);
  lVar4 = 0;
  FUN_1003f25e4();
  FUN_100009368((long)unaff_x20 + (long)*(int *)(lVar4 + 0x14),
                auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  SVar6 = Swift::String::_init(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar2);
  SVar11.bridgeObject = param_4;
  SVar11.str = (char *)pcVar5;
  Swift::String::append(SVar6,SVar11);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = local_50;
  return auVar1;
}

