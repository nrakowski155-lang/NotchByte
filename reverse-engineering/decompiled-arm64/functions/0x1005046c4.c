// rea decompile_all
// name: FUN_1005046c4
// address: 0x1005046c4
// body: available
// range: 0x1005046c4-0x100505157 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005046c4(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  Date DVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  Date DVar8;
  NSComparisonResult NVar9;
  undefined *puVar10;
  undefined *puVar11;
  Date DVar12;
  long extraout_x8;
  undefined8 uVar13;
  long lVar14;
  undefined *puVar15;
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
  undefined1 *puVar16;
  undefined *extraout_x13;
  long unaff_x21;
  long lVar17;
  code *pcVar18;
  uint uVar19;
  long lVar20;
  undefined1 *puVar21;
  code *pcVar22;
  long lVar23;
  code *pcVar24;
  undefined1 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auStack_1a0 [8];
  long local_198;
  Date local_190;
  long *local_188;
  long *local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  undefined1 *local_148;
  long local_140;
  long local_138;
  code *local_130;
  undefined1 *local_128;
  Date local_120;
  long local_118;
  long local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  code *local_e8;
  long local_e0;
  undefined1 *local_d8;
  code *local_d0;
  undefined1 *local_c8;
  code *pcStack_c0;
  undefined1 auStack_b8 [24];
  long local_a0;
  long lStack_98;
  undefined1 auStack_90 [24];
  code *local_78;
  undefined1 *puStack_70;
  undefined *local_58;
  
  puVar15 = &DAT_10077a800;
  local_188 = param_1;
  local_160 = param_4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_108 = auStack_1a0 + (-extraout_x12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(auStack_1a0 + (-extraout_x12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0))) -
           extraout_x12_00;
  local_118 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  local_f8 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_02;
  local_110 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_03;
  local_f0 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = (undefined *)(lVar14 - extraout_x12_04);
  local_190.unknown = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)puVar15 - extraout_x12_05;
  local_178 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_06;
  local_170 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_07;
  local_158 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_08;
  local_168 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_140 = lVar14 - extraout_x12_09;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar25 = (undefined1 *)param_3[1];
  if (0 < (long)puVar25) {
    puVar21 = (undefined1 *)0x0;
    local_180 = param_3;
    local_120.unknown = extraout_x13;
    do {
      puVar5 = puVar21 + 1;
      lVar14 = local_160;
      local_150 = puVar21;
      if ((long)puVar5 < (long)puVar25) {
        lVar14 = *param_3;
        FUN_10009c0cc(lVar14 + (long)puVar5 * 0x28,auStack_90);
        FUN_10009c0cc(lVar14 + (long)puVar21 * 0x28,auStack_b8);
        puVar5 = auStack_90;
        FUN_100503bd4(puVar5,auStack_b8);
        local_d0 = (code *)CONCAT44(local_d0._4_4_,(int)puVar5);
        FUN_100009f08(auStack_b8);
        FUN_100009f08(auStack_90);
        if (unaff_x21 != 0) goto LAB_1005050f8;
        puVar16 = puVar21 + 2;
        puVar5 = puVar16;
        if ((long)puVar16 < (long)puVar25) {
          lVar14 = lVar14 + (long)puVar21 * 0x28;
          local_198 = unaff_x21;
          local_d8 = puVar25;
          do {
            local_128 = puVar16;
            FUN_10009c0cc(lVar14 + 0x50,auStack_90);
            FUN_10009c0cc(lVar14 + 0x28,auStack_b8);
            puVar21 = puStack_70;
            pcVar18 = local_78;
            puVar5 = auStack_90;
            FUN_10003655c(puVar5,local_78);
            lVar23 = local_140;
            pcStack_c0 = *(code **)(puVar21 + 8);
            local_c8 = puVar5;
            (*pcStack_c0)(local_140,pcVar18,puVar21);
            lVar6 = 0;
            FUN_1004c74cc();
            pcVar22 = *(code **)(*(long *)(lVar6 + -8) + 0x30);
            lVar17 = lVar23;
            (*pcVar22)(lVar23,1,lVar6);
            FUN_1004ba408(lVar23);
            lVar20 = lStack_98;
            lVar23 = local_a0;
            if ((int)lVar17 == 1) {
              FUN_10003655c(auStack_b8,local_a0);
              lVar17 = local_168;
              (**(code **)(lVar20 + 8))(local_168,lVar23,lVar20);
              lVar23 = lVar17;
              (*pcVar22)(lVar17,1,lVar6);
              puVar25 = local_d8;
              FUN_1004ba408(lVar17);
              if ((int)lVar23 != 1) goto LAB_100504a4c;
              uVar19 = 0;
            }
            else {
LAB_100504a4c:
              lVar23 = local_158;
              (*pcStack_c0)(local_158,pcVar18,puVar21);
              uVar19 = 1;
              lVar17 = lVar23;
              (*pcVar22)(lVar23,1,lVar6);
              FUN_1004ba408(lVar23);
              lVar20 = lStack_98;
              lVar23 = local_a0;
              if ((int)lVar17 != 1) {
                FUN_10003655c(auStack_b8,local_a0);
                lVar17 = local_170;
                local_e8 = *(code **)(lVar20 + 8);
                local_e0 = lVar23;
                (*local_e8)(local_170,lVar23,lVar20);
                lVar7 = lVar17;
                (*pcVar22)(lVar17,1,lVar6);
                FUN_1004ba408(lVar17);
                lVar23 = local_178;
                if ((int)lVar7 == 1) {
                  uVar19 = 0;
                  puVar25 = local_d8;
                }
                else {
                  (*local_e8)(local_178,local_e0,lVar20);
                  (*pcVar22)(lVar23,1,lVar6);
                  DVar4.unknown = local_190.unknown;
                  if ((int)lVar23 == 1) {
                    /* WARNING: Does not return */
                    pcVar18 = (code *)SoftwareBreakpoint(1,0x100505150);
                    (*pcVar18)();
                  }
                  (*pcStack_c0)(pcVar18,puVar21);
                  DVar12.unknown = (undefined *)0x1;
                  DVar8.unknown = DVar4.unknown;
                  (*pcVar22)(DVar4.unknown,1,lVar6);
                  puVar25 = local_d8;
                  lVar23 = local_178;
                  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
                    pcVar18 = (code *)SoftwareBreakpoint(1,0x100505154);
                    (*pcVar18)();
                  }
                  NVar9 = Foundation::Date::compare(DVar4,DVar12);
                  uVar19 = (uint)(NVar9.unknown == (undefined *)0xffffffffffffffff);
                  FUN_1004ad198(DVar4.unknown);
                  FUN_1004ad198(lVar23);
                }
              }
            }
            FUN_100009f08(auStack_b8);
            FUN_100009f08(auStack_90);
            puVar5 = local_128;
            unaff_x21 = local_198;
            param_3 = local_180;
          } while (((((uint)local_d0 ^ uVar19) & 1) == 0) &&
                  (puVar16 = local_128 + 1, puVar5 = puVar25, lVar14 = lVar14 + 0x28,
                  puVar25 != puVar16));
        }
        lVar14 = local_160;
        if (((ulong)local_d0 & 1) != 0) {
          if ((long)puVar5 < (long)local_150) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1,0x100505138);
            (*pcVar18)();
          }
          if ((long)local_150 < (long)puVar5) {
            lVar17 = *param_3;
            lVar20 = (long)puVar5 * 0x28;
            lVar23 = (long)local_150 * 0x28;
            puVar21 = puVar5;
            puVar25 = local_150;
            do {
              lVar20 = lVar20 + -0x28;
              puVar21 = puVar21 + -1;
              if (puVar25 != puVar21) {
                if (lVar17 == 0) {
                    /* WARNING: Does not return */
                  pcVar18 = (code *)SoftwareBreakpoint(1,0x100505148);
                  (*pcVar18)();
                }
                puVar1 = (undefined8 *)(lVar17 + lVar23);
                puVar2 = (undefined8 *)(lVar17 + lVar20);
                FUN_10009c110(puVar1,auStack_90);
                uVar13 = puVar2[4];
                uVar28 = *puVar2;
                uVar27 = puVar2[3];
                uVar26 = puVar2[2];
                puVar1[1] = puVar2[1];
                *puVar1 = uVar28;
                puVar1[3] = uVar27;
                puVar1[2] = uVar26;
                puVar1[4] = uVar13;
                FUN_10009c110(auStack_90,puVar2);
                lVar14 = local_160;
              }
              puVar25 = puVar25 + 1;
              lVar23 = lVar23 + 0x28;
              param_3 = local_180;
            } while ((long)puVar25 < (long)puVar21);
          }
        }
      }
      puVar25 = (undefined1 *)param_3[1];
      puVar21 = puVar5;
      if ((long)puVar5 < (long)puVar25) {
        if (SBORROW8((long)puVar5,(long)local_150)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x10050512c);
          (*pcVar18)();
        }
        if ((long)puVar5 - (long)local_150 < lVar14) {
          if (SCARRY8((long)local_150,lVar14)) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1,0x100505130);
            (*pcVar18)();
          }
          puVar16 = local_150 + lVar14;
          if ((long)puVar25 <= (long)(local_150 + lVar14)) {
            puVar16 = puVar25;
          }
          if ((long)puVar16 < (long)local_150) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1,0x100505134);
            (*pcVar18)();
          }
          if (puVar5 != puVar16) {
            local_100 = *param_3;
            pcVar18 = (code *)(local_100 + (long)puVar5 * 0x28);
            lVar14 = (long)local_150 - (long)puVar5;
            local_198 = unaff_x21;
            local_148 = puVar16;
            lVar23 = lVar14;
            pcVar22 = pcVar18;
LAB_100504d8c:
            do {
              local_128 = puVar5;
              local_130 = pcVar22;
              local_138 = lVar23;
              local_e0 = lVar14;
              FUN_10009c0cc(pcVar18,auStack_90);
              local_e8 = pcVar18 + -0x28;
              FUN_10009c0cc(local_e8,auStack_b8);
              puVar25 = puStack_70;
              pcVar22 = local_78;
              puVar21 = auStack_90;
              FUN_10003655c(puVar21,local_78);
              lVar14 = local_f0;
              local_d0 = *(code **)(puVar25 + 8);
              local_c8 = puVar25;
              pcStack_c0 = pcVar22;
              local_d8 = puVar21;
              (*local_d0)(local_f0,pcVar22,puVar25);
              lVar17 = 0;
              FUN_1004c74cc();
              pcVar22 = *(code **)(*(long *)(lVar17 + -8) + 0x30);
              lVar20 = lVar14;
              (*pcVar22)(lVar14,1,lVar17);
              FUN_1004ba408(lVar14);
              lVar23 = lStack_98;
              lVar14 = local_a0;
              if ((int)lVar20 == 1) {
                FUN_10003655c(auStack_b8,local_a0);
                lVar20 = local_110;
                (**(code **)(lVar23 + 8))(local_110,lVar14,lVar23);
                lVar14 = lVar20;
                (*pcVar22)(lVar20,1,lVar17);
                FUN_1004ba408(lVar20);
                if ((int)lVar14 != 1) goto LAB_100504e68;
LAB_100504d2c:
                FUN_100009f08(auStack_b8);
                FUN_100009f08(auStack_90);
              }
              else {
LAB_100504e68:
                lVar14 = local_f8;
                (*local_d0)(local_f8,pcStack_c0,local_c8);
                lVar20 = lVar14;
                (*pcVar22)(lVar14,1,lVar17);
                FUN_1004ba408(lVar14);
                lVar23 = lStack_98;
                lVar14 = local_a0;
                if ((int)lVar20 == 1) {
                  FUN_100009f08(auStack_b8);
                  FUN_100009f08(auStack_90);
LAB_100504fa0:
                  lVar20 = local_e0;
                  if (local_100 == 0) {
                    /* WARNING: Does not return */
                    pcVar18 = (code *)SoftwareBreakpoint(1,0x10050513c);
                    (*pcVar18)();
                  }
                  FUN_10009c110(pcVar18,auStack_90);
                  pcVar22 = local_e8;
                  uVar13 = *(undefined8 *)local_e8;
                  uVar27 = *(undefined8 *)(local_e8 + 0x18);
                  uVar26 = *(undefined8 *)(local_e8 + 0x10);
                  *(undefined8 *)(pcVar18 + 8) = *(undefined8 *)(local_e8 + 8);
                  *(undefined8 *)pcVar18 = uVar13;
                  *(undefined8 *)(pcVar18 + 0x18) = uVar27;
                  *(undefined8 *)(pcVar18 + 0x10) = uVar26;
                  *(undefined8 *)(pcVar18 + 0x20) = *(undefined8 *)(local_e8 + 0x20);
                  FUN_10009c110(auStack_90,local_e8);
                  lVar14 = lVar20 + 1;
                  pcVar18 = pcVar22;
                  lVar23 = local_138;
                  pcVar22 = local_130;
                  puVar5 = local_128;
                  if (lVar20 != -1) goto LAB_100504d8c;
                }
                else {
                  FUN_10003655c(auStack_b8,local_a0);
                  lVar20 = local_118;
                  pcVar24 = *(code **)(lVar23 + 8);
                  (*pcVar24)(local_118,lVar14,lVar23);
                  lVar6 = lVar20;
                  (*pcVar22)(lVar20,1,lVar17);
                  FUN_1004ba408(lVar20);
                  puVar25 = local_108;
                  DVar4.unknown = local_120.unknown;
                  if ((int)lVar6 == 1) goto LAB_100504d2c;
                  (*pcVar24)(local_108,lVar14,lVar23);
                  (*pcVar22)(puVar25,1,lVar17);
                  if ((int)puVar25 == 1) {
                    /* WARNING: Does not return */
                    pcVar18 = (code *)SoftwareBreakpoint(1,0x100505144);
                    (*pcVar18)();
                  }
                  (*local_d0)(DVar4.unknown,pcStack_c0,local_c8);
                  DVar12.unknown = (undefined *)0x1;
                  DVar8.unknown = DVar4.unknown;
                  (*pcVar22)(DVar4.unknown,1,lVar17);
                  puVar25 = local_108;
                  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
                    pcVar18 = (code *)SoftwareBreakpoint(1,0x100505140);
                    (*pcVar18)();
                  }
                  NVar9 = Foundation::Date::compare(DVar4,DVar12);
                  FUN_1004ad198(DVar4.unknown);
                  FUN_1004ad198(puVar25);
                  FUN_100009f08(auStack_b8);
                  FUN_100009f08(auStack_90);
                  if (NVar9.unknown == (undefined *)0xffffffffffffffff) goto LAB_100504fa0;
                }
              }
              pcVar18 = local_130 + 0x28;
              lVar14 = local_138 + -1;
              puVar21 = local_148;
              unaff_x21 = local_198;
              lVar23 = lVar14;
              pcVar22 = pcVar18;
              puVar5 = local_128 + 1;
            } while (local_128 + 1 != local_148);
          }
        }
      }
      puVar15 = local_58;
      if ((long)puVar21 < (long)local_150) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x100505128);
        (*pcVar18)();
      }
      puVar10 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar11 = puVar15;
      if (((ulong)puVar10 & 1) == 0) {
        puVar11 = (undefined *)0x0;
        FUN_1004b1c10(0,*(long *)(puVar15 + 0x10) + 1,1,puVar15);
      }
      uVar3 = *(ulong *)(puVar11 + 0x10);
      if (*(ulong *)(puVar11 + 0x18) >> 1 <= uVar3) {
        puVar15 = (undefined *)(ulong)(1 < *(ulong *)(puVar11 + 0x18));
        FUN_1004b1c10(puVar15,uVar3 + 1,1,puVar11);
        puVar11 = puVar15;
      }
      param_3 = local_180;
      *(ulong *)(puVar11 + 0x10) = uVar3 + 1;
      *(undefined1 **)(puVar11 + uVar3 * 0x10 + 0x20) = local_150;
      *(undefined1 **)(puVar11 + uVar3 * 0x10 + 0x28) = puVar21;
      local_58 = puVar11;
      if (*local_188 == 0) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x10050514c);
        (*pcVar18)();
      }
      FUN_1005056c0(&local_58,*local_188,local_180);
      if (unaff_x21 != 0) goto LAB_1005050f8;
      puVar25 = (undefined1 *)param_3[1];
    } while ((long)puVar21 < (long)puVar25);
  }
  if (*local_188 == 0) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(1,0x100505158);
    (*pcVar18)();
  }
  FUN_100505938(&local_58,*local_188,param_3);
LAB_1005050f8:
  _swift_bridgeObjectRelease(local_58);
  return;
}

