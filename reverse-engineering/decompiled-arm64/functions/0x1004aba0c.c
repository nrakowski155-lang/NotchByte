// rea decompile_all
// name: FUN_1004aba0c
// address: 0x1004aba0c
// body: available
// range: 0x1004aba0c-0x1004abc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004aba0c(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  Date DVar4;
  undefined8 uVar5;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long lVar6;
  Date DVar7;
  long lVar8;
  code *pcVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined8 auStack_90 [4];
  
  lVar3 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar6 = (long)auStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar7.unknown = (undefined *)(lVar6 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)DVar7.unknown - extraout_x12_00;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  pcVar9 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x10);
  (*pcVar9)(lVar8);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar5 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_1004ad154(uVar5,lVar8 + *(int *)(lVar3 + 0x14));
  *(undefined8 *)(lVar8 + *(int *)(lVar3 + 0x18)) = 0;
  (*pcVar9)(DVar7.unknown,param_1,DVar4.unknown);
  FUN_1004ad154(uVar5,DVar7.unknown + *(int *)(lVar3 + 0x14));
  *(undefined8 *)(DVar7.unknown + *(int *)(lVar3 + 0x18)) = 0;
  (*pcVar9)(lVar6,param_2,DVar4.unknown);
  DVar4.unknown = (undefined *)(lVar6 + *(int *)(lVar3 + 0x14));
  FUN_1004ad154(uVar5);
  *(undefined8 *)(lVar6 + *(int *)(lVar3 + 0x18)) = 0;
  dVar10 = Foundation::Date::timeIntervalSince(DVar7,DVar4);
  if (0.0 <= dVar10) {
    dVar11 = Foundation::Date::timeIntervalSince(DVar7,DVar4);
    bVar1 = false;
    bVar2 = true;
    if (0.0 < dVar11) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(dVar10) && !NAN(dVar11)) {
        bVar1 = dVar10 == dVar11;
        bVar2 = dVar11 <= dVar10;
      }
    }
    if (!bVar2 || bVar1) {
      uVar5 = 0;
      dVar10 = dVar10 / dVar11;
      goto LAB_1004abbb8;
    }
  }
  dVar10 = 0.0;
  uVar5 = 1;
LAB_1004abbb8:
  FUN_1004ad198(lVar6);
  FUN_1004ad198(DVar7.unknown);
  FUN_1004ad198(lVar8);
  auVar12._8_8_ = uVar5;
  auVar12._0_8_ = dVar10;
  return auVar12;
}

