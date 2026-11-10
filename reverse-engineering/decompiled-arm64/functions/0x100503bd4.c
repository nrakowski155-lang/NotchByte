// rea decompile_all
// name: FUN_100503bd4
// address: 0x100503bd4
// body: available
// range: 0x100503bd4-0x100503ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100503bd4(long param_1,long param_2)

{
  undefined8 uVar1;
  Date DVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  Date DVar7;
  NSComparisonResult NVar8;
  Date DVar9;
  long extraout_x8;
  code *pcVar10;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long local_90;
  Date local_88;
  long local_80;
  long local_78;
  long local_70;
  code *pcStack_68;
  
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar3 = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_88.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar3 - extraout_x12;
  local_80 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_00;
  local_78 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar11 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar12 - extraout_x12_03;
  lVar6 = *(long *)(param_1 + 0x18);
  lVar13 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,lVar6);
  pcStack_68 = *(code **)(lVar13 + 8);
  local_70 = param_1;
  (*pcStack_68)(lVar14,lVar6,lVar13);
  lVar4 = 0;
  FUN_1004c74cc();
  pcVar10 = *(code **)(*(long *)(lVar4 + -8) + 0x30);
  lVar5 = lVar14;
  (*pcVar10)(lVar14,1,lVar4);
  FUN_1004ba408(lVar14);
  if ((int)lVar5 == 1) {
    uVar1 = *(undefined8 *)(param_2 + 0x18);
    lVar5 = *(long *)(param_2 + 0x20);
    local_90 = lVar13;
    FUN_10003655c(param_2,uVar1);
    lVar13 = local_90;
    (**(code **)(lVar5 + 8))(lVar12,uVar1,lVar5);
    lVar5 = lVar12;
    (*pcVar10)(lVar12,1,lVar4);
    FUN_1004ba408(lVar12);
    if ((int)lVar5 == 1) {
      return false;
    }
  }
  (*pcStack_68)(lVar11,lVar6,lVar13);
  lVar5 = lVar11;
  (*pcVar10)(lVar11,1,lVar4);
  FUN_1004ba408(lVar11);
  if ((int)lVar5 == 1) {
    return true;
  }
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x20);
  local_90 = lVar6;
  FUN_10003655c(param_2,uVar1);
  lVar6 = local_78;
  pcVar15 = *(code **)(lVar5 + 8);
  (*pcVar15)(local_78,uVar1,lVar5);
  lVar11 = lVar6;
  (*pcVar10)(lVar6,1,lVar4);
  FUN_1004ba408(lVar6);
  lVar6 = local_80;
  if ((int)lVar11 == 1) {
    return false;
  }
  (*pcVar15)(local_80,uVar1,lVar5);
  (*pcVar10)(lVar6,1,lVar4);
  DVar2.unknown = local_88.unknown;
  if ((int)lVar6 != 1) {
    (*pcStack_68)(local_88.unknown,local_90,lVar13);
    DVar9.unknown = (undefined *)0x1;
    DVar7.unknown = DVar2.unknown;
    (*pcVar10)(DVar2.unknown,1,lVar4);
    lVar6 = local_80;
    if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100503ef8);
      (*pcVar10)();
    }
    NVar8 = Foundation::Date::compare(DVar2,DVar9);
    FUN_1004ad198(DVar2.unknown);
    FUN_1004ad198(lVar6);
    return NVar8.unknown == (undefined *)0xffffffffffffffff;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x100503ef4);
  (*pcVar10)();
}

