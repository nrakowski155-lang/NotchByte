// rea decompile_all
// name: FUN_1005017e0
// address: 0x1005017e0
// body: available
// range: 0x1005017e0-0x100501bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005017e0(long param_1,long param_2,long param_3,long *param_4,ulong param_5,uint param_6)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  NSComparisonResult NVar9;
  Date DVar10;
  long extraout_x8;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  Date DVar22;
  code *pcVar23;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  long lStack_98;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lStack_70;
  
  puVar4 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar11 = &stack0xfffffffffffffef0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = puVar11 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)puVar12 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar13 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar14 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar17 - extraout_x12_03;
  if (param_3 != param_2) {
    lVar16 = *param_4;
    lVar1 = 8;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x20;
    }
    puVar18 = (undefined8 *)(lVar16 + param_3 * 0x28);
    param_1 = param_1 - param_3;
    puVar19 = puVar18;
    lVar15 = param_1;
LAB_100501994:
    do {
      FUN_10009c0cc(puVar18,auStack_90);
      puVar20 = puVar18 + -5;
      FUN_10009c0cc(puVar20,auStack_b8);
      lVar6 = lStack_70;
      uVar2 = local_78;
      FUN_10003655c(auStack_90,local_78);
      (**(code **)(lVar6 + lVar1))(lVar21,uVar2,lVar6);
      lVar6 = lStack_98;
      uVar2 = local_a0;
      FUN_10003655c(auStack_b8,local_a0);
      (**(code **)(lVar6 + lVar1))(lVar17,uVar2,lVar6);
      lVar5 = 0;
      FUN_1004c74cc();
      pcVar23 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
      lVar6 = lVar21;
      (*pcVar23)(lVar21,1,lVar5);
      lVar7 = lVar17;
      (*pcVar23)(lVar17,1,lVar5);
      if ((int)lVar6 == 1) {
        FUN_1004ba408(lVar21);
        if ((int)lVar7 == 1) {
LAB_100501954:
          FUN_1004ba408(lVar17);
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
        }
        else {
          FUN_1004ba408(lVar17);
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
LAB_100501b7c:
          if (lVar16 == 0) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x100501bc0);
            (*pcVar23)();
          }
          FUN_10009c110(puVar18,auStack_90);
          puVar18[1] = puVar18[-4];
          *puVar18 = *puVar20;
          puVar18[3] = puVar18[-2];
          puVar18[2] = puVar18[-3];
          puVar18[4] = puVar18[-1];
          FUN_10009c110(auStack_90,puVar20);
          bVar3 = param_1 != -1;
          param_1 = param_1 + 1;
          puVar18 = puVar20;
          if (bVar3) goto LAB_100501994;
        }
      }
      else {
        if ((int)lVar7 == 1) {
          FUN_1004ba408(lVar21);
          goto LAB_100501954;
        }
        if ((param_6 & 1) == 0) {
          FUN_1004ba3c0(lVar17,lVar14);
          lVar6 = lVar14;
          (*pcVar23)(lVar14,1,lVar5);
          if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x100501bd0);
            (*pcVar23)();
          }
          FUN_1004ba3c0(lVar21,puVar12);
          DVar10.unknown = (undefined *)0x1;
          puVar8 = puVar12;
          (*pcVar23)(puVar12,1,lVar5);
          DVar22.unknown = puVar12;
          lVar6 = lVar14;
          if ((int)puVar8 == 1) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x100501bcc);
            (*pcVar23)();
          }
        }
        else {
          FUN_1004ba3c0(lVar21,lVar13);
          lVar6 = lVar13;
          (*pcVar23)(lVar13,1,lVar5);
          if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x100501bc8);
            (*pcVar23)();
          }
          FUN_1004ba3c0(lVar17,puVar11);
          DVar10.unknown = (undefined *)0x1;
          puVar8 = puVar11;
          (*pcVar23)(puVar11,1,lVar5);
          DVar22.unknown = puVar11;
          lVar6 = lVar13;
          if ((int)puVar8 == 1) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x100501bc4);
            (*pcVar23)();
          }
        }
        NVar9 = Foundation::Date::compare(DVar22,DVar10);
        FUN_1004ba408(lVar21);
        FUN_1004ad198(DVar22.unknown);
        FUN_1004ad198(lVar6);
        FUN_1004ba408(lVar17);
        FUN_100009f08(auStack_b8);
        FUN_100009f08(auStack_90);
        if (NVar9.unknown == (undefined *)0x1) goto LAB_100501b7c;
      }
      param_3 = param_3 + 1;
      puVar18 = puVar19 + 5;
      param_1 = lVar15 + -1;
      puVar19 = puVar18;
      lVar15 = param_1;
    } while (param_3 != param_2);
  }
  return;
}

