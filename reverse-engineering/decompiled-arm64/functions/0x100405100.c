// rea decompile_all
// name: FUN_100405100
// address: 0x100405100
// body: available
// range: 0x100405100-0x10040537b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100405100(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;
  code *pcVar8;
  long extraout_x8;
  long unaff_x20;
  undefined8 uVar9;
  undefined8 uVar10;
  String SVar11;
  String SVar12;
  String separator_00;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  code *pcStack_90;
  undefined *local_88;
  code *pcStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  String separator;
  
  lVar2 = 0;
  FUN_100344010();
  pcVar8 = FUN_100344010;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  local_98 = 0;
  pcStack_90 = (code *)0xe000000000000000;
  Swift::_StringGuts::grow(0x113,param_2);
  local_70 = local_98;
  uStack_68 = pcStack_90;
  SVar11.bridgeObject = (void *)0x80000001005c14b0;
  SVar11.str = (char *)0xd0000000000000ab;
  SVar14.bridgeObject = param_4;
  SVar14.str = param_3;
  Swift::String::append(SVar11,SVar14);
  lVar3 = 0;
  FUN_1004220ac();
  uVar10 = *(undefined8 *)(unaff_x20 + *(int *)(lVar3 + 0x34));
  lVar3 = 0;
  FUN_1003f25bc();
  uVar9 = *(undefined8 *)(unaff_x20 + *(int *)(lVar3 + 0x18));
  puVar4 = &DAT_1007378b8;
  _swift_allocObject(&DAT_1007378b8,0x18,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar9;
  pcStack_90 = thunk_FUN_1003ef00c;
  pcStack_80 = thunk_FUN_100405948;
  local_78 = 0;
  local_98 = uVar10;
  local_88 = puVar4;
  _swift_bridgeObjectRetain(uVar10);
  _swift_bridgeObjectRetain(uVar9);
  pcVar5 = &DAT_100775f68;
  FUN_1001be828();
  puVar6 = &DAT_100775f70;
  FUN_1001d7668(&DAT_100775f70,&DAT_100775f68,
                PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8);
  FUN_100390708();
  separator.bridgeObject = (void *)0xe100000000000000;
  separator.str = (char *)0xa;
  SVar11 = (extension_Swift)::Swift::Sequence::_joined(separator);
  _swift_release(puVar4);
  _swift_bridgeObjectRelease(uVar10);
  SVar15.bridgeObject = puVar6;
  SVar15.str = pcVar5;
  Swift::String::append(SVar11,SVar15);
  _swift_bridgeObjectRelease(SVar11.bridgeObject);
  SVar12.bridgeObject = (void *)0x80000001005c1560;
  SVar12.str = (char *)0xd000000000000061;
  SVar16.bridgeObject = puVar6;
  SVar16.str = pcVar5;
  Swift::String::append(SVar12,SVar16);
  uVar9 = *(undefined8 *)(unaff_x20 + *(int *)(lVar3 + 0x14));
  pcStack_90 = thunk_FUN_1004059e8;
  local_88 = (undefined *)0x0;
  local_98 = uVar9;
  _swift_bridgeObjectRetain(uVar9);
  pcVar5 = &DAT_100775f88;
  FUN_1001be828();
  pcVar7 = pcVar5;
  FUN_100404c1c();
  separator_00.bridgeObject = (void *)0xe100000000000000;
  separator_00.str = (char *)0xa;
  SVar11 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator_00);
  _swift_bridgeObjectRelease(uVar9);
  SVar17.bridgeObject = pcVar7;
  SVar17.str = pcVar5;
  Swift::String::append(SVar11,SVar17);
  _swift_bridgeObjectRelease(SVar11.bridgeObject);
  SVar13.bridgeObject = (void *)0xe100000000000000;
  SVar13.str = (char *)0xa;
  SVar18.bridgeObject = pcVar7;
  SVar18.str = pcVar5;
  Swift::String::append(SVar13,SVar18);
  FUN_100009368();
  SVar11 = Swift::String::_init(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar2);
  SVar19.bridgeObject = pcVar7;
  SVar19.str = (char *)pcVar8;
  Swift::String::append(SVar11,SVar19);
  _swift_bridgeObjectRelease(SVar11.bridgeObject);
  auVar1._8_8_ = uStack_68;
  auVar1._0_8_ = local_70;
  return auVar1;
}

