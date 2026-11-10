// rea decompile_all
// name: FUN_10054dc50
// address: 0x10054dc50
// body: available
// range: 0x10054dc50-0x10054df3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10054dc50(void)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  UTType UVar7;
  long extraout_x8;
  long extraout_x12;
  long lVar8;
  undefined8 unaff_x20;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auStack_90 [16];
  undefined8 auStack_80 [2];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  
  lVar4 = 0;
  FUN_10054d770();
  lVar10 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar9 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)puVar9 - extraout_x12;
  FUN_10054bdb4();
  puVar5 = &DAT_100780be8;
  FUN_1001be828();
  lVar12 = *(long *)(puVar5 + -8);
  lVar11 = lVar8;
  (**(code **)(lVar12 + 0x30))(lVar8,3,puVar5);
  if ((int)lVar11 == 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar8 + 8));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar8 + 0x18));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar8 + 0x28));
    iVar3 = *(int *)(puVar5 + 0x50);
    puVar6 = &DAT_100780c60;
    FUN_1001be828();
    lVar11 = *(long *)(lVar10 + 0x48);
    bVar2 = *(byte *)(lVar10 + 0x50);
    _swift_allocObject();
    *(undefined8 *)(puVar6 + 0x18) = 6;
    *(undefined8 *)(puVar6 + 0x10) = 3;
    puVar1 = puVar6 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff));
    pcVar13 = *(code **)(lVar12 + 0x38);
    (*pcVar13)(puVar1,1,3,puVar5);
    (*pcVar13)(puVar1 + lVar11,2,3,puVar5);
    (*pcVar13)(puVar1 + lVar11 * 2,3,3,puVar5);
    (*pcVar13)(puVar9,1,3,puVar5);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined1 **)(lVar8 + -0x10) = puVar9;
    _swift_bridgeObjectRetain(puVar6);
    pcVar13 = FUN_10054f14c;
    FUN_10054e270(FUN_10054f14c,lVar8 + -0x20,puVar6);
    FUN_10009c128(puVar9);
    _swift_setDeallocating(puVar6);
    _swift_arrayDestroy(puVar1,*(undefined8 *)(puVar6 + 0x10),lVar4);
    _swift_deallocClassInstance(puVar6,0x20,7);
    UVar7 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar7.unknown + -8) + 8))(lVar8 + iVar3,UVar7.unknown);
  }
  else {
    puVar6 = &DAT_100780c60;
    FUN_1001be828();
    lVar11 = *(long *)(lVar10 + 0x48);
    bVar2 = *(byte *)(lVar10 + 0x50);
    _swift_allocObject();
    *(undefined8 *)(puVar6 + 0x18) = 6;
    *(undefined8 *)(puVar6 + 0x10) = 3;
    puVar1 = puVar6 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff));
    pcVar13 = *(code **)(lVar12 + 0x38);
    (*pcVar13)(puVar1,1,3,puVar5);
    (*pcVar13)(puVar1 + lVar11,2,3,puVar5);
    (*pcVar13)(puVar1 + lVar11 * 2,3,3,puVar5);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)(lVar8 + -0x10) = unaff_x20;
    pcVar13 = FUN_10054e874;
    FUN_10054e270(FUN_10054e874,lVar8 + -0x20,puVar6);
    FUN_10009c128(lVar8);
  }
  return pcVar13;
}

