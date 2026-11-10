// rea decompile_all
// name: FUN_1003ef628
// address: 0x1003ef628
// body: available
// range: 0x1003ef628-0x1003ef7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003ef628(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  void *pvVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined8 uVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String separator;
  
  Swift::_StringGuts::grow(0x9d,param_2);
  SVar9.bridgeObject = (void *)0x80000001005c0ae0;
  SVar9.str = (char *)0xd000000000000085;
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar9,SVar12);
  lVar1 = 0;
  FUN_1004220ac();
  uVar8 = *(undefined8 *)(unaff_x20 + *(int *)(lVar1 + 0x34));
  lVar1 = 0;
  FUN_1003f2594();
  uVar7 = *(undefined8 *)(unaff_x20 + *(int *)(lVar1 + 0x14));
  puVar2 = &DAT_100737840;
  _swift_allocObject(&DAT_100737840,0x18,7);
  *(undefined8 *)(puVar2 + 0x10) = uVar7;
  _swift_bridgeObjectRetain(uVar8);
  _swift_bridgeObjectRetain(uVar7);
  pcVar3 = &DAT_100775f68;
  FUN_1001be828();
  puVar4 = &DAT_100775f70;
  FUN_1001d7668(&DAT_100775f70,&DAT_100775f68,
                PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8);
  FUN_100390708();
  separator.bridgeObject = (void *)0xe200000000000000;
  separator.str = (char *)0x202c;
  SVar9 = (extension_Swift)::Swift::Sequence::_joined(separator);
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(uVar8);
  SVar13.bridgeObject = puVar4;
  SVar13.str = pcVar3;
  Swift::String::append(SVar9,SVar13);
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  pvVar6 = (void *)0x80000001005c0b70;
  pcVar5 = (char *)0xd000000000000014;
  SVar10.bridgeObject = (void *)0x80000001005c0b70;
  SVar10.str = (char *)0xd000000000000014;
  SVar14.bridgeObject = puVar4;
  SVar14.str = pcVar3;
  Swift::String::append(SVar10,SVar14);
  FUN_100342abc();
  SVar11.bridgeObject = pvVar6;
  SVar11.str = pcVar5;
  SVar15.bridgeObject = puVar4;
  SVar15.str = pcVar3;
  Swift::String::append(SVar11,SVar15);
  _swift_bridgeObjectRelease(pvVar6);
  return ZEXT816(0xe000000000000000) << 0x40;
}

