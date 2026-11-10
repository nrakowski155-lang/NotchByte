// rea decompile_all
// name: FUN_1005008cc
// address: 0x1005008cc
// body: available
// range: 0x1005008cc-0x100501387 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005008cc(long *param_1,undefined8 param_2,ulong *param_3,long param_4,uint param_5,
                  uint param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  Date DVar5;
  long lVar6;
  long lVar7;
  NSComparisonResult NVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  Date DVar12;
  long extraout_x8;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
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
  undefined *extraout_x13;
  undefined *extraout_x14;
  undefined *extraout_x15;
  ulong uVar17;
  undefined8 *puVar18;
  long unaff_x21;
  code *pcVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  Date DVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined auStack_180 [12];
  uint local_174;
  Date local_170;
  Date local_168;
  long local_160;
  long local_158;
  long local_150;
  long *local_148;
  uint local_13c;
  long local_138;
  ulong *local_130;
  ulong local_128;
  ulong local_120;
  long local_118;
  long local_110;
  undefined8 *local_108;
  ulong local_100;
  long local_f8;
  Date local_f0;
  Date local_e8;
  long local_e0;
  long local_d8;
  uint local_cc;
  ulong local_c8;
  long local_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  long lStack_98;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lStack_70;
  undefined *local_58;
  
  puVar11 = &DAT_10077a800;
  local_148 = param_1;
  local_138 = param_4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_f0.unknown = auStack_180 + (-extraout_x12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(auStack_180 + (-extraout_x12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0))) -
           extraout_x12_00;
  local_d8 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  local_e0 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar14 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = ((lVar22 - extraout_x12_04) - extraout_x12_05) - extraout_x12_06;
  local_150 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_07;
  local_158 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_08;
  local_f8 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_09;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar27 = param_3[1];
  local_13c = param_5;
  if (0 < (long)uVar27) {
    uVar16 = 0;
    local_cc = param_6 & 1;
    local_c0 = 8;
    local_174 = param_6;
    local_170.unknown = extraout_x15;
    local_168.unknown = extraout_x14;
    local_130 = param_3;
    local_118 = lVar15;
    local_e8.unknown = extraout_x13;
    if ((param_5 & 1) == 0) {
      local_c0 = 0x20;
    }
    do {
      uVar26 = uVar16 + 1;
      lVar15 = local_138;
      local_160 = unaff_x21;
      local_128 = uVar16;
      if ((long)uVar26 < (long)uVar27) {
        uVar17 = *param_3;
        FUN_10009c0cc(uVar17 + uVar26 * 0x28,auStack_90);
        FUN_10009c0cc(uVar17 + uVar16 * 0x28,auStack_b8);
        puVar2 = auStack_90;
        FUN_1004ff61c(puVar2,auStack_b8,local_13c & 1,local_cc);
        local_c8 = CONCAT44(local_c8._4_4_,(int)puVar2);
        FUN_100009f08(auStack_b8);
        FUN_100009f08(auStack_90);
        uVar26 = uVar16 + 2;
        uVar25 = uVar26;
        if ((long)uVar26 < (long)uVar27) {
          lVar15 = uVar17 + uVar16 * 0x28;
          local_100 = uVar27;
          do {
            FUN_10009c0cc(lVar15 + 0x50,auStack_90);
            FUN_10009c0cc(lVar15 + 0x28,auStack_b8);
            lVar20 = lStack_70;
            uVar13 = local_78;
            FUN_10003655c(auStack_90,local_78);
            lVar24 = local_c0;
            lVar7 = local_118;
            (**(code **)(lVar20 + local_c0))(local_118,uVar13,lVar20);
            lVar20 = lStack_98;
            uVar13 = local_a0;
            FUN_10003655c(auStack_b8,local_a0);
            lVar4 = local_f8;
            (**(code **)(lVar20 + lVar24))(local_f8,uVar13,lVar20);
            lVar3 = 0;
            FUN_1004c74cc();
            pcVar19 = *(code **)(*(long *)(lVar3 + -8) + 0x30);
            lVar6 = lVar7;
            (*pcVar19)(lVar7,1,lVar3);
            (*pcVar19)(lVar4,1,lVar3);
            lVar20 = local_150;
            lVar24 = local_158;
            uVar23 = (uint)((int)lVar4 != 1);
            if ((int)lVar6 == 1) {
              FUN_1004ba408(lVar7);
              uVar27 = local_100;
            }
            else if ((int)lVar4 == 1) {
              FUN_1004ba408(local_118);
              uVar23 = 0;
              uVar27 = local_100;
            }
            else if (local_cc == 0) {
              FUN_1004ba3c0(local_f8,local_158);
              (*pcVar19)(lVar24,1,lVar3);
              lVar20 = local_118;
              DVar28.unknown = local_170.unknown;
              if ((int)lVar24 == 1) {
                    /* WARNING: Does not return */
                pcVar19 = (code *)SoftwareBreakpoint(1,0x100501378);
                (*pcVar19)();
              }
              FUN_1004ba3c0(local_118,local_170.unknown);
              DVar12.unknown = (undefined *)0x1;
              DVar5.unknown = DVar28.unknown;
              (*pcVar19)(DVar28.unknown,1,lVar3);
              lVar24 = local_158;
              if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
                pcVar19 = (code *)SoftwareBreakpoint(1,0x100501384);
                (*pcVar19)();
              }
              NVar8 = Foundation::Date::compare(DVar28,DVar12);
              uVar23 = (uint)(NVar8.unknown == (undefined *)0x1);
              FUN_1004ba408(lVar20);
              FUN_1004ad198(DVar28.unknown);
              FUN_1004ad198(lVar24);
              uVar27 = local_100;
            }
            else {
              FUN_1004ba3c0(local_118,local_150);
              (*pcVar19)(lVar20,1,lVar3);
              DVar28.unknown = local_168.unknown;
              if ((int)lVar20 == 1) {
                    /* WARNING: Does not return */
                pcVar19 = (code *)SoftwareBreakpoint(1,0x100501380);
                (*pcVar19)();
              }
              FUN_1004ba3c0(local_f8,local_168.unknown);
              DVar12.unknown = (undefined *)0x1;
              DVar5.unknown = DVar28.unknown;
              (*pcVar19)(DVar28.unknown,1,lVar3);
              uVar27 = local_100;
              lVar24 = local_150;
              if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
                pcVar19 = (code *)SoftwareBreakpoint(1,0x10050137c);
                (*pcVar19)();
              }
              NVar8 = Foundation::Date::compare(DVar28,DVar12);
              uVar23 = (uint)(NVar8.unknown == (undefined *)0x1);
              FUN_1004ba408(local_118);
              FUN_1004ad198(DVar28.unknown);
              FUN_1004ad198(lVar24);
            }
            FUN_1004ba408(local_f8);
            FUN_100009f08(auStack_b8);
            FUN_100009f08(auStack_90);
            unaff_x21 = local_160;
            uVar25 = uVar26;
            param_6 = local_174;
          } while (((((uint)local_c8 ^ uVar23) & 1) == 0) &&
                  (uVar26 = uVar26 + 1, uVar25 = uVar27, lVar15 = lVar15 + 0x28, uVar27 != uVar26));
        }
        lVar15 = local_138;
        param_3 = local_130;
        local_160 = unaff_x21;
        uVar26 = uVar25;
        if ((local_c8 & 1) != 0) {
          if ((long)uVar25 < (long)local_128) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x100501350);
            (*pcVar19)();
          }
          if ((long)local_128 < (long)uVar25) {
            uVar16 = *local_130;
            lVar20 = uVar25 * 0x28;
            lVar24 = local_128 * 0x28;
            uVar27 = local_128;
            local_100 = uVar25;
            do {
              lVar20 = lVar20 + -0x28;
              uVar25 = uVar25 - 1;
              if (uVar27 != uVar25) {
                if (uVar16 == 0) {
                    /* WARNING: Does not return */
                  pcVar19 = (code *)SoftwareBreakpoint(1,0x100501370);
                  (*pcVar19)();
                }
                puVar18 = (undefined8 *)(uVar16 + lVar24);
                puVar21 = (undefined8 *)(uVar16 + lVar20);
                FUN_10009c110(puVar18,auStack_90);
                uVar13 = puVar21[4];
                uVar31 = *puVar21;
                uVar30 = puVar21[3];
                uVar29 = puVar21[2];
                puVar18[1] = puVar21[1];
                *puVar18 = uVar31;
                puVar18[3] = uVar30;
                puVar18[2] = uVar29;
                puVar18[4] = uVar13;
                FUN_10009c110(auStack_90,puVar21);
                lVar15 = local_138;
                param_3 = local_130;
              }
              uVar27 = uVar27 + 1;
              lVar24 = lVar24 + 0x28;
              uVar26 = local_100;
              param_6 = local_174;
            } while ((long)uVar27 < (long)uVar25);
          }
        }
      }
      uVar27 = param_3[1];
      unaff_x21 = local_160;
      uVar16 = uVar26;
      if ((long)uVar26 < (long)uVar27) {
        if (SBORROW8(uVar26,local_128)) {
                    /* WARNING: Does not return */
          pcVar19 = (code *)SoftwareBreakpoint(1,0x10050134c);
          (*pcVar19)();
        }
        if ((long)(uVar26 - local_128) < lVar15) {
          if (SCARRY8(local_128,lVar15)) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x100501354);
            (*pcVar19)();
          }
          uVar25 = local_128 + lVar15;
          if ((long)uVar27 <= (long)(local_128 + lVar15)) {
            uVar25 = uVar27;
          }
          if ((long)uVar25 < (long)local_128) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x100501358);
            (*pcVar19)();
          }
          if (uVar26 != uVar25) {
            local_c8 = *param_3;
            puVar18 = (undefined8 *)(local_c8 + uVar26 * 0x28);
            lVar15 = local_128 - uVar26;
            local_120 = uVar25;
            lVar24 = lVar15;
            puVar21 = puVar18;
LAB_100500fac:
            do {
              local_100 = uVar26;
              local_108 = puVar21;
              local_110 = lVar24;
              FUN_10009c0cc(puVar18,auStack_90);
              puVar21 = puVar18 + -5;
              FUN_10009c0cc(puVar21,auStack_b8);
              lVar20 = lStack_70;
              uVar13 = local_78;
              FUN_10003655c(auStack_90,local_78);
              lVar24 = local_c0;
              (**(code **)(lVar20 + local_c0))(lVar22,uVar13,lVar20);
              lVar20 = lStack_98;
              uVar13 = local_a0;
              FUN_10003655c(auStack_b8,local_a0);
              (**(code **)(lVar20 + lVar24))(lVar14,uVar13,lVar20);
              lVar6 = 0;
              FUN_1004c74cc();
              pcVar19 = *(code **)(*(long *)(lVar6 + -8) + 0x30);
              lVar7 = lVar22;
              (*pcVar19)(lVar22,1,lVar6);
              lVar4 = lVar14;
              (*pcVar19)(lVar14,1,lVar6);
              lVar20 = local_d8;
              lVar24 = local_e0;
              DVar28.unknown = local_e8.unknown;
              if ((int)lVar7 == 1) {
                FUN_1004ba408(lVar22);
                if ((int)lVar4 == 1) {
LAB_100500f64:
                  FUN_1004ba408(lVar14);
                  FUN_100009f08(auStack_b8);
                  FUN_100009f08(auStack_90);
                }
                else {
                  FUN_1004ba408(lVar14);
                  FUN_100009f08(auStack_b8);
                  FUN_100009f08(auStack_90);
LAB_1005011a0:
                  if (local_c8 == 0) {
                    /* WARNING: Does not return */
                    pcVar19 = (code *)SoftwareBreakpoint(1,0x10050135c);
                    (*pcVar19)();
                  }
                  FUN_10009c110(puVar18,auStack_90);
                  puVar18[1] = puVar18[-4];
                  *puVar18 = *puVar21;
                  puVar18[3] = puVar18[-2];
                  puVar18[2] = puVar18[-3];
                  puVar18[4] = puVar18[-1];
                  FUN_10009c110(auStack_90,puVar21);
                  bVar1 = lVar15 != -1;
                  lVar15 = lVar15 + 1;
                  puVar18 = puVar21;
                  lVar24 = local_110;
                  puVar21 = local_108;
                  uVar26 = local_100;
                  if (bVar1) goto LAB_100500fac;
                }
              }
              else {
                if ((int)lVar4 == 1) {
                  FUN_1004ba408(lVar22);
                  goto LAB_100500f64;
                }
                if (local_cc == 0) {
                  FUN_1004ba3c0(lVar14,local_e0);
                  (*pcVar19)(lVar24,1,lVar6);
                  DVar28.unknown = local_f0.unknown;
                  if ((int)lVar24 == 1) {
                    /* WARNING: Does not return */
                    pcVar19 = (code *)SoftwareBreakpoint(1,0x10050136c);
                    (*pcVar19)();
                  }
                  FUN_1004ba3c0(lVar22,local_f0.unknown);
                  DVar12.unknown = (undefined *)0x1;
                  DVar5.unknown = DVar28.unknown;
                  (*pcVar19)(DVar28.unknown,1,lVar6);
                  lVar24 = local_e0;
                  if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
                    pcVar19 = (code *)SoftwareBreakpoint(1,0x100501368);
                    (*pcVar19)();
                  }
                  NVar8 = Foundation::Date::compare(DVar28,DVar12);
                }
                else {
                  FUN_1004ba3c0(lVar22,local_d8);
                  (*pcVar19)(lVar20,1,lVar6);
                  if ((int)lVar20 == 1) {
                    /* WARNING: Does not return */
                    pcVar19 = (code *)SoftwareBreakpoint(1,0x100501364);
                    (*pcVar19)();
                  }
                  FUN_1004ba3c0(lVar14,DVar28.unknown);
                  DVar12.unknown = (undefined *)0x1;
                  DVar5.unknown = DVar28.unknown;
                  (*pcVar19)(DVar28.unknown,1,lVar6);
                  lVar24 = local_d8;
                  if ((int)DVar5.unknown == 1) {
                    /* WARNING: Does not return */
                    pcVar19 = (code *)SoftwareBreakpoint(1,0x100501360);
                    (*pcVar19)();
                  }
                  NVar8 = Foundation::Date::compare(DVar28,DVar12);
                }
                FUN_1004ba408(lVar22);
                FUN_1004ad198(DVar28.unknown);
                FUN_1004ad198(lVar24);
                FUN_1004ba408(lVar14);
                FUN_100009f08(auStack_b8);
                FUN_100009f08(auStack_90);
                if (NVar8.unknown == (undefined *)0x1) goto LAB_1005011a0;
              }
              puVar18 = local_108 + 5;
              lVar15 = local_110 + -1;
              unaff_x21 = local_160;
              uVar16 = local_120;
              lVar24 = lVar15;
              puVar21 = puVar18;
              uVar26 = local_100 + 1;
              param_6 = local_174;
            } while (local_100 + 1 != local_120);
          }
        }
      }
      puVar11 = local_58;
      if ((long)uVar16 < (long)local_128) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x100501348);
        (*pcVar19)();
      }
      puVar9 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar11;
      if (((ulong)puVar9 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_1004b1c10(0,*(long *)(puVar11 + 0x10) + 1,1,puVar11);
      }
      uVar27 = *(ulong *)(puVar10 + 0x10);
      puVar11 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar27) {
        puVar11 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_1004b1c10(puVar11,uVar27 + 1,1,puVar10);
      }
      param_3 = local_130;
      *(ulong *)(puVar11 + 0x10) = uVar27 + 1;
      *(ulong *)(puVar11 + uVar27 * 0x10 + 0x20) = local_128;
      *(ulong *)(puVar11 + uVar27 * 0x10 + 0x28) = uVar16;
      local_58 = puVar11;
      if (*local_148 == 0) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x100501374);
        (*pcVar19)();
      }
      FUN_100501bd0(&local_58,*local_148,local_130,local_13c & 1,local_cc);
      if (unaff_x21 != 0) goto LAB_100501318;
      uVar27 = param_3[1];
    } while ((long)uVar16 < (long)uVar27);
  }
  if (*local_148 == 0) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x100501388);
    (*pcVar19)();
  }
  FUN_1005020d8(&local_58,*local_148,param_3,local_13c & 1,param_6 & 1);
LAB_100501318:
  _swift_bridgeObjectRelease(local_58);
  return;
}

