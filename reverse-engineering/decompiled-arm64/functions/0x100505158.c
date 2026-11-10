// rea decompile_all
// name: FUN_100505158
// address: 0x100505158
// body: available
// range: 0x100505158-0x10050559b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100505158(long param_1,long param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  Date DVar10;
  NSComparisonResult NVar11;
  Date DVar12;
  long extraout_x8;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  code *pcVar20;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  undefined8 *puVar21;
  undefined8 *puVar22;
  Date DVar23;
  long lVar24;
  code *pcVar25;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  long lStack_98;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lStack_70;
  
  puVar5 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  DVar23.unknown = &stack0xfffffffffffffec0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)DVar23.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = lVar16 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar24 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar17 - extraout_x12_03;
  if (param_3 != param_2) {
    lVar18 = *param_4;
    puVar21 = (undefined8 *)(lVar18 + param_3 * 0x28);
    param_1 = param_1 - param_3;
    puVar22 = puVar21;
    lVar19 = param_1;
LAB_10050531c:
    do {
      FUN_10009c0cc(puVar21,auStack_90);
      puVar6 = puVar21 + -5;
      FUN_10009c0cc(puVar6,auStack_b8);
      lVar3 = lStack_70;
      uVar2 = local_78;
      FUN_10003655c(auStack_90,local_78);
      pcVar20 = *(code **)(lVar3 + 8);
      (*pcVar20)(lVar13,uVar2,lVar3);
      lVar7 = 0;
      FUN_1004c74cc();
      pcVar14 = *(code **)(*(long *)(lVar7 + -8) + 0x30);
      lVar8 = lVar13;
      (*pcVar14)(lVar13,1,lVar7);
      FUN_1004ba408(lVar13);
      lVar9 = lStack_98;
      uVar1 = local_a0;
      if ((int)lVar8 == 1) {
        FUN_10003655c(auStack_b8,local_a0);
        (**(code **)(lVar9 + 8))(lVar17,uVar1,lVar9);
        lVar9 = lVar17;
        (*pcVar14)(lVar17,1,lVar7);
        FUN_1004ba408(lVar17);
        if ((int)lVar9 != 1) goto LAB_100505400;
LAB_1005052bc:
        FUN_100009f08(auStack_b8);
        FUN_100009f08(auStack_90);
      }
      else {
LAB_100505400:
        (*pcVar20)(lVar24,uVar2,lVar3);
        lVar8 = lVar24;
        (*pcVar14)(lVar24,1,lVar7);
        FUN_1004ba408(lVar24);
        lVar9 = lStack_98;
        uVar1 = local_a0;
        if ((int)lVar8 == 1) {
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
LAB_10050554c:
          if (lVar18 == 0) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100505594);
            (*pcVar14)();
          }
          FUN_10009c110(puVar21,auStack_90);
          puVar21[1] = puVar21[-4];
          *puVar21 = *puVar6;
          puVar21[3] = puVar21[-2];
          puVar21[2] = puVar21[-3];
          puVar21[4] = puVar21[-1];
          FUN_10009c110(auStack_90,puVar6);
          bVar4 = param_1 != -1;
          param_1 = param_1 + 1;
          puVar21 = puVar6;
          if (bVar4) goto LAB_10050531c;
        }
        else {
          FUN_10003655c(auStack_b8,local_a0);
          pcVar25 = *(code **)(lVar9 + 8);
          (*pcVar25)(lVar16,uVar1,lVar9);
          lVar8 = lVar16;
          (*pcVar14)(lVar16,1,lVar7);
          FUN_1004ba408(lVar16);
          if ((int)lVar8 == 1) goto LAB_1005052bc;
          (*pcVar25)(lVar15,uVar1,lVar9);
          lVar9 = lVar15;
          (*pcVar14)(lVar15,1,lVar7);
          if ((int)lVar9 == 1) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x10050559c);
            (*pcVar14)();
          }
          (*pcVar20)(DVar23.unknown,uVar2,lVar3);
          DVar12.unknown = (undefined *)0x1;
          DVar10.unknown = DVar23.unknown;
          (*pcVar14)(DVar23.unknown,1,lVar7);
          if ((int)DVar10.unknown == 1) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100505598);
            (*pcVar14)();
          }
          NVar11 = Foundation::Date::compare(DVar23,DVar12);
          FUN_1004ad198(DVar23.unknown);
          FUN_1004ad198(lVar15);
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
          if (NVar11.unknown == (undefined *)0xffffffffffffffff) goto LAB_10050554c;
        }
      }
      param_3 = param_3 + 1;
      puVar21 = puVar22 + 5;
      param_1 = lVar19 + -1;
      puVar22 = puVar21;
      lVar19 = param_1;
    } while (param_3 != param_2);
  }
  return;
}

