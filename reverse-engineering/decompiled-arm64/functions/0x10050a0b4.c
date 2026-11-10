// rea decompile_all
// name: FUN_10050a0b4
// address: 0x10050a0b4
// body: available
// range: 0x10050a0b4-0x10050a683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10050a0b4(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  NSComparisonResult NVar3;
  Date DVar4;
  Date DVar5;
  long extraout_x8;
  long lVar6;
  undefined *puVar7;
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
  long lVar8;
  Date DVar9;
  long lVar10;
  code *pcVar11;
  code *pcVar12;
  Date DVar13;
  long lVar14;
  undefined auStack_e0 [8];
  Date local_d8;
  long local_d0;
  Date local_c8;
  Date local_c0;
  long local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  code *pcStack_90;
  long local_88;
  undefined8 uStack_80;
  long local_78;
  
  puVar7 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  local_d8.unknown = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)(auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_d0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = (undefined *)(lVar6 - extraout_x12_00);
  local_a8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar7 - extraout_x12_01;
  local_b0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = (undefined *)(lVar6 - extraout_x12_02);
  local_c0.unknown = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar7 - extraout_x12_03;
  local_b8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(lVar6 - extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)DVar13.unknown - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_c8.unknown = (undefined *)(lVar14 - extraout_x12_06);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (lVar14 - extraout_x12_06) - extraout_x12_07;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar9.unknown = (undefined *)(lVar8 - extraout_x12_08);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)DVar9.unknown - extraout_x12_09;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar6 = *(long *)(param_1 + 0x20);
  local_a0 = param_1;
  FUN_10003655c(param_1,uVar1);
  pcStack_90 = *(code **)(lVar6 + 8);
  local_98 = param_1;
  local_88 = lVar6;
  uStack_80 = uVar1;
  (*pcStack_90)(lVar10,uVar1,lVar6);
  lVar2 = 0;
  FUN_1004c74cc();
  pcVar11 = *(code **)(*(long *)(lVar2 + -8) + 0x30);
  lVar6 = lVar10;
  (*pcVar11)(lVar10,1,lVar2);
  if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a658);
    (*pcVar11)();
  }
  pcVar12 = *(code **)(param_3 + 8);
  local_78 = param_3;
  (*pcVar12)(DVar9.unknown,param_2,param_3);
  DVar4.unknown = (undefined *)0x1;
  DVar5.unknown = DVar9.unknown;
  (*pcVar11)(DVar9.unknown,1,lVar2);
  if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a65c);
    (*pcVar11)();
  }
  NVar3 = Foundation::Date::compare(DVar9,DVar4);
  FUN_1004ad198(DVar9.unknown);
  FUN_1004ad198(lVar10);
  if (NVar3.unknown == (undefined *)0xffffffffffffffff) {
    uVar1 = *(undefined8 *)(local_a0 + 0x18);
    lVar6 = *(long *)(local_a0 + 0x20);
    FUN_10003655c(local_a0,uVar1);
    (**(code **)(lVar6 + 0x20))(lVar8,uVar1,lVar6);
    lVar6 = lVar8;
    (*pcVar11)(lVar8,1,lVar2);
    DVar9.unknown = local_c8.unknown;
    if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a678);
      (*pcVar11)();
    }
    (*pcVar12)(local_c8.unknown,param_2,local_78);
    DVar4.unknown = (undefined *)0x1;
    DVar5.unknown = DVar9.unknown;
    (*pcVar11)(DVar9.unknown,1,lVar2);
    if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a67c);
      (*pcVar11)();
    }
    NVar3 = Foundation::Date::compare(DVar9,DVar4);
    FUN_1004ad198(DVar9.unknown);
    FUN_1004ad198(lVar8);
    if (NVar3.unknown == (undefined *)0x1) {
      return 1;
    }
  }
  (*pcStack_90)(lVar14,uStack_80,local_88);
  lVar8 = lVar14;
  (*pcVar11)(lVar14,1,lVar2);
  lVar6 = local_78;
  if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a660);
    (*pcVar11)();
  }
  (*pcVar12)(DVar13.unknown,param_2,local_78);
  DVar5.unknown = (undefined *)0x1;
  DVar9.unknown = DVar13.unknown;
  (*pcVar11)(DVar13.unknown,1,lVar2);
  if ((int)DVar9.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a664);
    (*pcVar11)();
  }
  NVar3 = Foundation::Date::compare(DVar13,DVar5);
  if (NVar3.unknown == (undefined *)0x1) {
    FUN_1004ad198(DVar13.unknown);
    FUN_1004ad198(lVar14);
  }
  else {
    FUN_1004ad198(DVar13.unknown);
    FUN_1004ad198(lVar14);
    DVar9.unknown = local_a8;
    lVar8 = local_b0;
    if (NVar3.unknown != (undefined *)0x0) goto LAB_10050a500;
  }
  DVar9.unknown = local_a8;
  lVar8 = local_b0;
  uVar1 = *(undefined8 *)(local_a0 + 0x18);
  lVar10 = *(long *)(local_a0 + 0x20);
  FUN_10003655c(local_a0,uVar1);
  lVar14 = local_b8;
  (**(code **)(lVar10 + 0x20))(uVar1,lVar10);
  lVar10 = lVar14;
  (*pcVar11)(lVar14,1,lVar2);
  DVar13.unknown = local_c0.unknown;
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a668);
    (*pcVar11)();
  }
  (**(code **)(lVar6 + 0x20))(param_2,lVar6);
  DVar4.unknown = (undefined *)0x1;
  DVar5.unknown = DVar13.unknown;
  (*pcVar11)(DVar13.unknown,1,lVar2);
  if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a66c);
    (*pcVar11)();
  }
  NVar3 = Foundation::Date::compare(DVar13,DVar4);
  if (NVar3.unknown == (undefined *)0xffffffffffffffff) {
    FUN_1004ad198(DVar13.unknown);
    FUN_1004ad198(lVar14);
    return 1;
  }
  FUN_1004ad198(DVar13.unknown);
  FUN_1004ad198(lVar14);
  if (NVar3.unknown == (undefined *)0x0) {
    return 1;
  }
LAB_10050a500:
  (*pcStack_90)(lVar8,uStack_80,local_88);
  lVar10 = lVar8;
  (*pcVar11)(lVar8,1,lVar2);
  if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a670);
    (*pcVar11)();
  }
  pcVar12 = *(code **)(lVar6 + 0x20);
  (*pcVar12)(DVar9.unknown,param_2,lVar6);
  DVar5.unknown = (undefined *)0x1;
  DVar13.unknown = DVar9.unknown;
  (*pcVar11)(DVar9.unknown,1,lVar2);
  if ((int)DVar13.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a674);
    (*pcVar11)();
  }
  NVar3 = Foundation::Date::compare(DVar9,DVar5);
  FUN_1004ad198(DVar9.unknown);
  FUN_1004ad198(lVar8);
  if (NVar3.unknown == (undefined *)0xffffffffffffffff) {
    uVar1 = *(undefined8 *)(local_a0 + 0x18);
    lVar6 = *(long *)(local_a0 + 0x20);
    FUN_10003655c(local_a0,uVar1);
    lVar8 = local_d0;
    (**(code **)(lVar6 + 0x20))(local_d0,uVar1,lVar6);
    (*pcVar11)(lVar8,1,lVar2);
    DVar9.unknown = local_d8.unknown;
    if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a680);
      (*pcVar11)();
    }
    (*pcVar12)(local_d8.unknown,param_2,local_78);
    DVar5.unknown = (undefined *)0x1;
    DVar13.unknown = DVar9.unknown;
    (*pcVar11)(DVar9.unknown,1,lVar2);
    lVar6 = local_d0;
    if ((int)DVar13.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10050a684);
      (*pcVar11)();
    }
    NVar3 = Foundation::Date::compare(DVar9,DVar5);
    FUN_1004ad198(DVar9.unknown);
    FUN_1004ad198(lVar6);
    if (NVar3.unknown == (undefined *)0x1) {
      return 1;
    }
  }
  return 0;
}

