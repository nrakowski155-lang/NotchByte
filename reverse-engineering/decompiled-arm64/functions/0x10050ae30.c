// rea decompile_all
// name: FUN_10050ae30
// address: 0x10050ae30
// body: available
// range: 0x10050ae30-0x10050b4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10050ae30(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  Date DVar4;
  NSComparisonResult NVar5;
  long lVar6;
  Date DVar7;
  long extraout_x8;
  undefined *puVar8;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long lVar10;
  code *pcVar11;
  undefined *puVar12;
  code *pcVar13;
  Date DVar14;
  long local_c0;
  Date local_b8;
  long local_b0;
  code *local_a8;
  Date local_a0;
  Date local_98;
  Date local_90;
  long local_88;
  Date local_80;
  long local_78;
  long local_70;
  long local_68;
  
  puVar8 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  puVar12 = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar12 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined *)(lVar10 - extraout_x12_00);
  local_98.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar8 - extraout_x12_01;
  local_70 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined *)(lVar9 - extraout_x12_02);
  local_90.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar8 - extraout_x12_03;
  local_68 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined *)(lVar9 - extraout_x12_04);
  local_80.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar8 - extraout_x12_05;
  local_78 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined *)(lVar9 - extraout_x12_06);
  local_a0.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar8 - extraout_x12_07;
  local_88 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar14.unknown = (undefined *)(lVar9 - extraout_x12_08);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)DVar14.unknown - extraout_x12_09;
  uVar2 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  uVar2 = *(ulong *)(param_1 + 0x18);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  lVar3 = param_1;
  local_b0 = lVar10;
  FUN_10003655c(param_1,uVar2);
  FUN_10050acfc(uVar2,uVar1,lVar3);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
  local_b8.unknown = puVar12;
  FUN_10003655c(param_1,uVar1);
  (**(code **)(lVar10 + 8))(lVar9,uVar1,lVar10);
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar11 = *(code **)(*(long *)(lVar3 + -8) + 0x30);
  lVar10 = lVar9;
  (*pcVar11)(lVar9,1,lVar3);
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b48c);
    (*pcVar11)();
  }
  local_a8 = *(code **)(param_3 + 8);
  (*local_a8)(DVar14.unknown,param_2,param_3);
  DVar7.unknown = (undefined *)0x1;
  DVar4.unknown = DVar14.unknown;
  (*pcVar11)(DVar14.unknown,1,lVar3);
  if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b490);
    (*pcVar11)();
  }
  NVar5 = Foundation::Date::compare(DVar14,DVar7);
  FUN_1004ad198(DVar14.unknown);
  FUN_1004ad198(lVar9);
  lVar9 = local_68;
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar10 = *(long *)(param_1 + 0x20);
    local_c0 = param_3;
    FUN_10003655c(param_1,uVar1);
    lVar6 = local_88;
    (**(code **)(lVar10 + 0x20))(local_88,uVar1,lVar10);
    (*pcVar11)(lVar6,1,lVar3);
    DVar14.unknown = local_a0.unknown;
    param_3 = local_c0;
    if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4ac);
      (*pcVar11)();
    }
    (*local_a8)(local_a0.unknown,param_2,local_c0);
    DVar7.unknown = (undefined *)0x1;
    DVar4.unknown = DVar14.unknown;
    (*pcVar11)(DVar14.unknown,1,lVar3);
    lVar10 = local_88;
    if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4b0);
      (*pcVar11)();
    }
    NVar5 = Foundation::Date::compare(DVar14,DVar7);
    FUN_1004ad198(DVar14.unknown);
    FUN_1004ad198(lVar10);
    if (NVar5.unknown == (undefined *)0x1) {
      return 1;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,uVar1);
  lVar6 = local_78;
  (**(code **)(lVar10 + 8))(uVar1,lVar10);
  lVar10 = lVar6;
  (*pcVar11)(lVar6,1,lVar3);
  DVar14.unknown = local_80.unknown;
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b494);
    (*pcVar11)();
  }
  (*local_a8)(local_80.unknown,param_2,param_3);
  DVar7.unknown = (undefined *)0x1;
  DVar4.unknown = DVar14.unknown;
  (*pcVar11)(DVar14.unknown,1,lVar3);
  if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b498);
    (*pcVar11)();
  }
  NVar5 = Foundation::Date::compare(DVar14,DVar7);
  if (NVar5.unknown == (undefined *)0x1) {
    FUN_1004ad198(DVar14.unknown);
    FUN_1004ad198(lVar6);
  }
  else {
    FUN_1004ad198(DVar14.unknown);
    FUN_1004ad198(lVar6);
    if (NVar5.unknown != (undefined *)0x0) goto LAB_10050b310;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,uVar1);
  (**(code **)(lVar10 + 0x20))(lVar9,uVar1,lVar10);
  lVar10 = lVar9;
  (*pcVar11)(lVar9,1,lVar3);
  DVar14.unknown = local_90.unknown;
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b49c);
    (*pcVar11)();
  }
  (**(code **)(param_3 + 0x20))(local_90.unknown,param_2,param_3);
  DVar7.unknown = (undefined *)0x1;
  DVar4.unknown = DVar14.unknown;
  (*pcVar11)(DVar14.unknown,1,lVar3);
  if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4a0);
    (*pcVar11)();
  }
  NVar5 = Foundation::Date::compare(DVar14,DVar7);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    FUN_1004ad198(DVar14.unknown);
    FUN_1004ad198(lVar9);
    return 1;
  }
  FUN_1004ad198(DVar14.unknown);
  FUN_1004ad198(lVar9);
  if (NVar5.unknown == (undefined *)0x0) {
    return 1;
  }
LAB_10050b310:
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar9 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,uVar1);
  lVar10 = local_70;
  (**(code **)(lVar9 + 8))(local_70,uVar1,lVar9);
  (*pcVar11)(lVar10,1,lVar3);
  DVar14.unknown = local_98.unknown;
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4a4);
    (*pcVar11)();
  }
  pcVar13 = *(code **)(param_3 + 0x20);
  (*pcVar13)(local_98.unknown,param_2,param_3);
  DVar7.unknown = (undefined *)0x1;
  DVar4.unknown = DVar14.unknown;
  (*pcVar11)(DVar14.unknown,1,lVar3);
  lVar9 = local_70;
  if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4a8);
    (*pcVar11)();
  }
  NVar5 = Foundation::Date::compare(DVar14,DVar7);
  FUN_1004ad198(DVar14.unknown);
  FUN_1004ad198(lVar9);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar9 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    lVar10 = local_b0;
    (**(code **)(lVar9 + 0x20))(uVar1,lVar9);
    lVar9 = lVar10;
    (*pcVar11)(lVar10,1,lVar3);
    DVar14.unknown = local_b8.unknown;
    if ((int)lVar9 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4b4);
      (*pcVar11)();
    }
    (*pcVar13)(local_b8.unknown,param_2,param_3);
    DVar7.unknown = (undefined *)0x1;
    DVar4.unknown = DVar14.unknown;
    (*pcVar11)(DVar14.unknown,1,lVar3);
    if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050b4b8);
      (*pcVar11)();
    }
    NVar5 = Foundation::Date::compare(DVar14,DVar7);
    FUN_1004ad198(DVar14.unknown);
    FUN_1004ad198(lVar10);
    if (NVar5.unknown == (undefined *)0x1) {
      return 1;
    }
  }
  return 0;
}

