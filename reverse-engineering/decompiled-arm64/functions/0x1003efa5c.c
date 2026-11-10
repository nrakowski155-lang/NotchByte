// rea decompile_all
// name: FUN_1003efa5c
// address: 0x1003efa5c
// body: available
// range: 0x1003efa5c-0x1003efc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003efa5c(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  long unaff_x20;
  undefined8 uVar8;
  undefined8 uVar9;
  String SVar10;
  String SVar11;
  String separator_00;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String separator;
  void *pvVar7;
  
  Swift::_StringGuts::grow(0x116,param_2);
  SVar10.bridgeObject = (void *)0x80000001005c0cb0;
  SVar10.str = (char *)0xd0000000000000ab;
  SVar15.bridgeObject = param_4;
  SVar15.str = param_3;
  Swift::String::append(SVar10,SVar15);
  lVar1 = 0;
  FUN_1004220ac();
  uVar9 = *(undefined8 *)(unaff_x20 + *(int *)(lVar1 + 0x34));
  lVar1 = 0;
  FUN_1003f25bc();
  uVar8 = *(undefined8 *)(unaff_x20 + *(int *)(lVar1 + 0x18));
  puVar2 = &DAT_100737868;
  _swift_allocObject(&DAT_100737868,0x18,7);
  *(undefined8 *)(puVar2 + 0x10) = uVar8;
  _swift_bridgeObjectRetain(uVar9);
  _swift_bridgeObjectRetain(uVar8);
  pcVar3 = &DAT_100775f68;
  FUN_1001be828();
  puVar4 = &DAT_100775f70;
  FUN_1001d7668(&DAT_100775f70,&DAT_100775f68,
                PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8);
  FUN_100390708();
  separator.bridgeObject = (void *)0xe200000000000000;
  separator.str = (char *)0x202c;
  SVar10 = (extension_Swift)::Swift::Sequence::_joined(separator);
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(uVar9);
  SVar16.bridgeObject = puVar4;
  SVar16.str = pcVar3;
  Swift::String::append(SVar10,SVar16);
  _swift_bridgeObjectRelease(SVar10.bridgeObject);
  SVar11.bridgeObject = (void *)0x80000001005c0d60;
  SVar11.str = (char *)0xd000000000000062;
  SVar17.bridgeObject = puVar4;
  SVar17.str = pcVar3;
  Swift::String::append(SVar11,SVar17);
  uVar8 = *(undefined8 *)(unaff_x20 + *(int *)(lVar1 + 0x14));
  _swift_bridgeObjectRetain(uVar8);
  pcVar3 = &DAT_100775f88;
  FUN_1001be828();
  pcVar5 = pcVar3;
  FUN_100404c1c();
  separator_00.bridgeObject = (void *)0xe200000000000000;
  separator_00.str = (char *)0x202c;
  SVar10 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator_00);
  _swift_bridgeObjectRelease(uVar8);
  SVar18.bridgeObject = pcVar5;
  SVar18.str = pcVar3;
  Swift::String::append(SVar10,SVar18);
  _swift_bridgeObjectRelease(SVar10.bridgeObject);
  SVar12.bridgeObject = (void *)0xe200000000000000;
  SVar12.str = (char *)0x202c;
  pvVar7 = (void *)0xe200000000000000;
  pcVar6 = (char *)0x202c;
  SVar19.bridgeObject = pcVar5;
  SVar19.str = pcVar3;
  Swift::String::append(SVar12,SVar19);
  FUN_100342abc();
  SVar13.bridgeObject = pvVar7;
  SVar13.str = pcVar6;
  SVar20.bridgeObject = pcVar5;
  SVar20.str = pcVar3;
  Swift::String::append(SVar13,SVar20);
  _swift_bridgeObjectRelease(pvVar7);
  SVar14.bridgeObject = (void *)0xe100000000000000;
  SVar14.str = (char *)0x5d;
  SVar21.bridgeObject = pcVar5;
  SVar21.str = pcVar3;
  Swift::String::append(SVar14,SVar21);
  return ZEXT816(0xe000000000000000) << 0x40;
}

