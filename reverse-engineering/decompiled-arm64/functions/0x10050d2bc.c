// rea decompile_all
// name: FUN_10050d2bc
// address: 0x10050d2bc
// body: available
// range: 0x10050d2bc-0x10050d707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10050d2bc(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  NSComparisonResult NVar5;
  Date DVar6;
  Date DVar7;
  long extraout_x8;
  long lVar8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  code *pcVar9;
  code *pcVar10;
  long lVar11;
  Date DVar12;
  Date DVar13;
  long lVar14;
  double dVar15;
  code *local_b0;
  long local_a8;
  long local_a0;
  Date local_98;
  long local_90;
  Date local_88;
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar2 = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)puVar2 - extraout_x12;
  local_90 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(lVar8 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)DVar13.unknown - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_88.unknown = (undefined *)(lVar14 - extraout_x12_02);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (lVar14 - extraout_x12_02) - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = (undefined *)(lVar11 - extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)DVar12.unknown - extraout_x12_05;
  uVar3 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((uVar3 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 0x18);
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    lVar4 = param_1;
    local_98.unknown = puVar2;
    FUN_10003655c(param_1,uVar3);
    FUN_10050acfc(uVar3,uVar1,lVar4);
    if ((uVar3 & 1) != 0) {
      local_b0 = *(code **)(param_3 + 0x20);
      local_a8 = lVar11;
      local_a0 = param_3;
      (*local_b0)(lVar8,param_2,param_3);
      lVar4 = 0;
      FUN_1004c74cc();
      pcVar9 = *(code **)(*(long *)(lVar4 + -8) + 0x30);
      lVar11 = lVar8;
      (*pcVar9)(lVar8,1,lVar4);
      if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d6ec);
        (*pcVar9)();
      }
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      lVar11 = *(long *)(param_1 + 0x20);
      FUN_10003655c(param_1,uVar1);
      (**(code **)(lVar11 + 8))(DVar12.unknown,uVar1,lVar11);
      DVar6.unknown = (undefined *)0x1;
      DVar7.unknown = DVar12.unknown;
      (*pcVar9)(DVar12.unknown,1,lVar4);
      if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d6f0);
        (*pcVar9)();
      }
      NVar5 = Foundation::Date::compare(DVar12,DVar6);
      FUN_1004ad198(DVar12.unknown);
      FUN_1004ad198(lVar8);
      DVar12.unknown = local_98.unknown;
      lVar8 = local_a8;
      if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
        (*local_b0)(local_a8,param_2,local_a0);
        (*pcVar9)(lVar8,1,lVar4);
        if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d6fc);
          (*pcVar9)();
        }
        uVar1 = *(undefined8 *)(param_1 + 0x18);
        lVar8 = *(long *)(param_1 + 0x20);
        FUN_10003655c(param_1,uVar1);
        DVar12.unknown = local_88.unknown;
        (**(code **)(lVar8 + 8))(local_88.unknown,uVar1,lVar8);
        DVar7.unknown = (undefined *)0x1;
        DVar13.unknown = DVar12.unknown;
        (*pcVar9)(DVar12.unknown,1,lVar4);
        lVar8 = local_a8;
        if ((int)DVar13.unknown == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d700);
          (*pcVar9)();
        }
        dVar15 = Foundation::Date::timeIntervalSince(DVar12,DVar7);
      }
      else {
        uVar1 = *(undefined8 *)(param_1 + 0x18);
        lVar8 = *(long *)(param_1 + 0x20);
        FUN_10003655c(param_1,uVar1);
        (**(code **)(lVar8 + 0x20))(lVar14,uVar1,lVar8);
        lVar8 = lVar14;
        (*pcVar9)(lVar14,1,lVar4);
        if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d6f4);
          (*pcVar9)();
        }
        pcVar10 = *(code **)(local_a0 + 8);
        (*pcVar10)(DVar13.unknown,param_2);
        DVar6.unknown = (undefined *)0x1;
        DVar7.unknown = DVar13.unknown;
        local_88.unknown = pcVar9;
        (*pcVar9)(DVar13.unknown,1,lVar4);
        if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d6f8);
          (*pcVar9)();
        }
        NVar5 = Foundation::Date::compare(DVar13,DVar6);
        FUN_1004ad198(DVar13.unknown);
        FUN_1004ad198(lVar14);
        lVar8 = local_90;
        lVar11 = local_a0;
        if (NVar5.unknown != (undefined *)0xffffffffffffffff) {
          return 0.0;
        }
        (*local_b0)(local_90,0,param_2,local_a0);
        DVar13.unknown = local_88.unknown;
        lVar14 = lVar8;
        (*(code *)local_88.unknown)(lVar8,1,lVar4);
        if ((int)lVar14 == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d704);
          (*pcVar9)();
        }
        (*pcVar10)(DVar12.unknown,param_2,lVar11);
        DVar6.unknown = (undefined *)0x1;
        DVar7.unknown = DVar12.unknown;
        (*(code *)DVar13.unknown)(DVar12.unknown,1,lVar4);
        if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10050d708);
          (*pcVar9)();
        }
        dVar15 = Foundation::Date::timeIntervalSince(DVar12,DVar6);
      }
      FUN_1004ad198(DVar12.unknown);
      FUN_1004ad198(lVar8);
      return ABS(dVar15);
    }
  }
  return 1.7976931348623157e+308;
}

