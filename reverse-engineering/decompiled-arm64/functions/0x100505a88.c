// rea decompile_all
// name: FUN_100505a88
// address: 0x100505a88
// body: available
// range: 0x100505a88-0x10050632b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100505a88(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined *puVar6;
  Date DVar7;
  NSComparisonResult NVar8;
  undefined8 *puVar9;
  long lVar10;
  Date DVar11;
  long extraout_x8;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  Date DVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  code *pcVar23;
  code *pcVar24;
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
  code *pcVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  long lStack_98;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lStack_70;
  
  puVar6 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  DVar7.unknown = &stack0xfffffffffffffeb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)DVar7.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar13 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar14 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar16 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar18.unknown = (undefined *)(lVar17 - extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)DVar18.unknown - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar19 - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar20 - extraout_x12_07;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar21 - extraout_x12_08;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar22 - extraout_x12_09;
  lVar10 = ((long)param_2 - (long)param_1) / 0x28;
  lVar1 = ((long)param_3 - (long)param_2) / 0x28;
  if (lVar10 < lVar1) {
    if ((param_4 != param_1) || (param_1 + lVar10 * 5 <= param_4)) {
      _memmove(param_4,param_1,lVar10 * 0x28);
    }
    puVar26 = param_4 + lVar10 * 5;
    puVar27 = param_1;
    if (0x27 < (long)param_2 - (long)param_1) {
      do {
        if (param_3 <= param_2) break;
        FUN_10009c0cc(param_2,auStack_90);
        FUN_10009c0cc(param_4,auStack_b8);
        lVar1 = lStack_70;
        uVar29 = local_78;
        FUN_10003655c(auStack_90,local_78);
        pcVar23 = *(code **)(lVar1 + 8);
        (*pcVar23)(lVar12,uVar29,lVar1);
        lVar14 = 0;
        FUN_1004c74cc();
        pcVar25 = *(code **)(*(long *)(lVar14 + -8) + 0x30);
        lVar13 = lVar12;
        (*pcVar25)(lVar12,1,lVar14);
        FUN_1004ba408(lVar12);
        lVar10 = lStack_98;
        uVar28 = local_a0;
        if ((int)lVar13 == 1) {
          FUN_10003655c(auStack_b8,local_a0);
          (**(code **)(lVar10 + 8))(lVar22,uVar28,lVar10);
          lVar10 = lVar22;
          (*pcVar25)(lVar22,1,lVar14);
          FUN_1004ba408(lVar22);
          if ((int)lVar10 != 1) goto LAB_100505dd8;
LAB_100505ea4:
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
LAB_100505f74:
          puVar4 = param_2;
          puVar2 = param_4 + 5;
          puVar9 = param_4;
        }
        else {
LAB_100505dd8:
          (*pcVar23)(lVar21,uVar29,lVar1);
          lVar13 = lVar21;
          (*pcVar25)(lVar21,1,lVar14);
          FUN_1004ba408(lVar21);
          lVar10 = lStack_98;
          uVar28 = local_a0;
          if ((int)lVar13 != 1) {
            FUN_10003655c(auStack_b8,local_a0);
            pcVar24 = *(code **)(lVar10 + 8);
            (*pcVar24)(lVar20,uVar28,lVar10);
            lVar13 = lVar20;
            (*pcVar25)(lVar20,1,lVar14);
            FUN_1004ba408(lVar20);
            if ((int)lVar13 == 1) goto LAB_100505ea4;
            (*pcVar24)(lVar19,uVar28,lVar10);
            lVar10 = lVar19;
            (*pcVar25)(lVar19,1,lVar14);
            if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
              pcVar23 = (code *)SoftwareBreakpoint(1,0x100506328);
              (*pcVar23)();
            }
            (*pcVar23)(DVar18.unknown,uVar29,lVar1);
            DVar11.unknown = (undefined *)0x1;
            DVar7.unknown = DVar18.unknown;
            (*pcVar25)(DVar18.unknown,1,lVar14);
            if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
              pcVar23 = (code *)SoftwareBreakpoint(1,0x100506320);
              (*pcVar23)();
            }
            NVar8 = Foundation::Date::compare(DVar18,DVar11);
            FUN_1004ad198(DVar18.unknown);
            FUN_1004ad198(lVar19);
            FUN_100009f08(auStack_b8);
            FUN_100009f08(auStack_90);
            if (NVar8.unknown == (undefined *)0xffffffffffffffff) goto LAB_100505e30;
            goto LAB_100505f74;
          }
          FUN_100009f08(auStack_b8);
          FUN_100009f08(auStack_90);
LAB_100505e30:
          puVar4 = param_2 + 5;
          puVar2 = param_4;
          puVar9 = param_2;
        }
        param_4 = puVar2;
        param_2 = puVar4;
        if (puVar27 != puVar9) {
          uVar29 = puVar9[1];
          uVar28 = *puVar9;
          uVar31 = puVar9[3];
          uVar30 = puVar9[2];
          puVar27[4] = puVar9[4];
          puVar27[1] = uVar29;
          *puVar27 = uVar28;
          puVar27[3] = uVar31;
          puVar27[2] = uVar30;
        }
        puVar27 = puVar27 + 5;
      } while (param_4 < puVar26);
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar1 * 5 <= param_4)) {
      _memmove(param_4,param_2,lVar1 * 0x28);
    }
    puVar26 = param_4 + lVar1 * 5;
    puVar27 = param_2;
    if (0x27 < (long)param_3 - (long)param_2) {
      do {
        puVar27 = param_2;
        if (param_2 <= param_1) break;
        puVar27 = puVar26 + -5;
        FUN_10009c0cc(puVar27,auStack_90);
        puVar9 = param_2 + -5;
        FUN_10009c0cc(puVar9,auStack_b8);
        lVar1 = lStack_70;
        uVar29 = local_78;
        FUN_10003655c(auStack_90,local_78);
        pcVar23 = *(code **)(lVar1 + 8);
        (*pcVar23)(lVar17,uVar29,lVar1);
        lVar19 = 0;
        FUN_1004c74cc();
        pcVar25 = *(code **)(*(long *)(lVar19 + -8) + 0x30);
        lVar12 = lVar17;
        (*pcVar25)(lVar17,1,lVar19);
        FUN_1004ba408(lVar17);
        lVar10 = lStack_98;
        uVar28 = local_a0;
        if ((int)lVar12 == 1) {
          FUN_10003655c(auStack_b8,local_a0);
          (**(code **)(lVar10 + 8))(lVar16,uVar28,lVar10);
          lVar10 = lVar16;
          (*pcVar25)(lVar16,1,lVar19);
          FUN_1004ba408(lVar16);
          if ((int)lVar10 != 1) goto LAB_1005060f4;
          bVar5 = false;
        }
        else {
LAB_1005060f4:
          (*pcVar23)(lVar15,uVar29,lVar1);
          bVar5 = true;
          lVar12 = lVar15;
          (*pcVar25)(lVar15,1,lVar19);
          FUN_1004ba408(lVar15);
          lVar10 = lStack_98;
          uVar28 = local_a0;
          if ((int)lVar12 != 1) {
            FUN_10003655c(auStack_b8,local_a0);
            pcVar24 = *(code **)(lVar10 + 8);
            (*pcVar24)(lVar14,uVar28,lVar10);
            lVar12 = lVar14;
            (*pcVar25)(lVar14,1,lVar19);
            FUN_1004ba408(lVar14);
            if ((int)lVar12 == 1) {
              bVar5 = false;
            }
            else {
              (*pcVar24)(lVar13,uVar28,lVar10);
              lVar10 = lVar13;
              (*pcVar25)(lVar13,1,lVar19);
              if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
                pcVar23 = (code *)SoftwareBreakpoint(1,0x10050632c);
                (*pcVar23)();
              }
              (*pcVar23)(DVar7.unknown,uVar29,lVar1);
              DVar11.unknown = (undefined *)0x1;
              DVar18.unknown = DVar7.unknown;
              (*pcVar25)(DVar7.unknown,1,lVar19);
              if ((int)DVar18.unknown == 1) {
                    /* WARNING: Does not return */
                pcVar23 = (code *)SoftwareBreakpoint(1,0x100506324);
                (*pcVar23)();
              }
              NVar8 = Foundation::Date::compare(DVar7,DVar11);
              bVar5 = NVar8.unknown == (undefined *)0xffffffffffffffff;
              FUN_1004ad198(DVar7.unknown);
              FUN_1004ad198(lVar13);
            }
          }
        }
        FUN_100009f08(auStack_b8);
        FUN_100009f08(auStack_90);
        puVar2 = puVar27;
        puVar3 = param_2;
        puVar4 = puVar26;
        if (bVar5) {
          puVar27 = puVar9;
          puVar2 = puVar26;
          puVar3 = puVar9;
          puVar4 = param_2;
        }
        param_2 = puVar3;
        puVar26 = puVar2;
        if (param_3 != puVar4) {
          uVar29 = puVar27[1];
          uVar28 = *puVar27;
          uVar31 = puVar27[3];
          uVar30 = puVar27[2];
          param_3[-1] = puVar27[4];
          param_3[-4] = uVar29;
          param_3[-5] = uVar28;
          param_3[-2] = uVar31;
          param_3[-3] = uVar30;
        }
        puVar27 = param_2;
        param_3 = param_3 + -5;
      } while (param_4 < puVar26);
    }
  }
  lVar10 = ((long)puVar26 - (long)param_4) / 0x28;
  if ((puVar27 != param_4) || (param_4 + lVar10 * 5 <= puVar27)) {
    _memmove(puVar27,param_4,lVar10 * 0x28);
  }
  return 1;
}

