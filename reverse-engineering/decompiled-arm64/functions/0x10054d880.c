// rea decompile_all
// name: FUN_10054d880
// address: 0x10054d880
// body: available
// range: 0x10054d880-0x10054d9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10054d880(void)

{
  int iVar1;
  UTType UVar2;
  long lVar3;
  undefined *puVar4;
  Locale LVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  UVar2.unknown = (undefined *)Foundation::Locale::typeMetadataAccessor();
  lVar11 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar7 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar10 = puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10054bdb4();
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
  LVar5.unknown = puVar10;
  (**(code **)(*(long *)(puVar4 + -8) + 0x30))(puVar10,3,puVar4);
  iVar1 = (int)LVar5.unknown;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)(puVar10 + 8));
      _swift_bridgeObjectRelease(*(undefined8 *)(puVar10 + 0x18));
      puVar6 = *(undefined1 **)(puVar10 + 0x20);
      uVar8 = *(undefined8 *)(puVar10 + 0x28);
      iVar1 = *(int *)(puVar4 + 0x50);
      UVar2 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      pcVar9 = *(code **)(*(long *)(UVar2.unknown + -8) + 8);
      puVar7 = puVar10 + iVar1;
      goto LAB_10054d9d0;
    }
    Foundation::Locale::get_current(LVar5);
    uVar8 = 0x13;
  }
  else if (iVar1 == 2) {
    Foundation::Locale::get_current(LVar5);
    uVar8 = 0x16;
  }
  else {
    Foundation::Locale::get_current(LVar5);
    uVar8 = 0x15;
  }
  puVar6 = puVar7;
  FUN_100573b7c(puVar7,uVar8);
  pcVar9 = *(code **)(lVar11 + 8);
LAB_10054d9d0:
  (*pcVar9)(puVar7,UVar2.unknown);
  auVar12._8_8_ = uVar8;
  auVar12._0_8_ = puVar6;
  return auVar12;
}

