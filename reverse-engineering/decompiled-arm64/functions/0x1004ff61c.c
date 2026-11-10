// rea decompile_all
// name: FUN_1004ff61c
// address: 0x1004ff61c
// body: available
// range: 0x1004ff61c-0x1004ff90f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004ff61c(long param_1,long param_2,ulong param_3,uint param_4)

{
  undefined8 uVar1;
  bool bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  NSComparisonResult NVar7;
  Date DVar8;
  Date DVar9;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar10;
  long lVar11;
  long lVar12;
  Date DVar13;
  long lVar14;
  code *pcVar15;
  Date local_70;
  uint local_64;
  
  puVar3 = &DAT_10077a800;
  local_64 = param_4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar3 = (undefined *)((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_70.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar3 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(lVar12 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)DVar13.unknown - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar14 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12_03;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar6 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,uVar1);
  lVar5 = 8;
  if ((param_3 & 1) == 0) {
    lVar5 = 0x20;
  }
  (**(code **)(lVar6 + lVar5))(lVar11,uVar1,lVar6);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar6 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar6 + lVar5))(lVar10,uVar1,lVar6);
  lVar4 = 0;
  FUN_1004c74cc();
  pcVar15 = *(code **)(*(long *)(lVar4 + -8) + 0x30);
  lVar5 = lVar11;
  (*pcVar15)(lVar11,1,lVar4);
  lVar6 = lVar10;
  (*pcVar15)(lVar10,1,lVar4);
  bVar2 = (int)lVar6 != 1;
  if ((int)lVar5 == 1) {
    FUN_1004ba408(lVar11);
  }
  else if ((int)lVar6 == 1) {
    FUN_1004ba408(lVar11);
    bVar2 = false;
  }
  else {
    if ((local_64 & 1) == 0) {
      FUN_1004ba3c0(lVar10,lVar14);
      lVar5 = lVar14;
      (*pcVar15)(lVar14,1,lVar4);
      if ((int)lVar5 == 1) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1004ff904);
        (*pcVar15)();
      }
      FUN_1004ba3c0(lVar11,DVar13.unknown);
      DVar9.unknown = (undefined *)0x1;
      DVar8.unknown = DVar13.unknown;
      (*pcVar15)(DVar13.unknown,1,lVar4);
      if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1004ff90c);
        (*pcVar15)();
      }
      NVar7 = Foundation::Date::compare(DVar13,DVar9);
      FUN_1004ba408(lVar11);
      FUN_1004ad198(DVar13.unknown);
      lVar12 = lVar14;
    }
    else {
      FUN_1004ba3c0(lVar11,lVar12);
      lVar5 = lVar12;
      (*pcVar15)(lVar12,1,lVar4);
      DVar13.unknown = local_70.unknown;
      if ((int)lVar5 == 1) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1004ff908);
        (*pcVar15)();
      }
      FUN_1004ba3c0(lVar10,local_70.unknown);
      DVar9.unknown = (undefined *)0x1;
      DVar8.unknown = DVar13.unknown;
      (*pcVar15)(DVar13.unknown,1,lVar4);
      if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1004ff910);
        (*pcVar15)();
      }
      NVar7 = Foundation::Date::compare(DVar13,DVar9);
      FUN_1004ba408(lVar11);
      FUN_1004ad198(DVar13.unknown);
    }
    bVar2 = NVar7.unknown == (undefined *)0x1;
    FUN_1004ad198(lVar12);
  }
  FUN_1004ba408(lVar10);
  return bVar2;
}

