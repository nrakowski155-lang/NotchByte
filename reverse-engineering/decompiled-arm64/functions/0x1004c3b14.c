// rea decompile_all
// name: FUN_1004c3b14
// address: 0x1004c3b14
// body: available
// range: 0x1004c3b14-0x1004c40a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c3b14(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  NSComparisonResult NVar5;
  NSComparisonResult NVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  Date DVar10;
  long extraout_x8;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar15;
  long lVar16;
  long lVar17;
  long unaff_x21;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  Date DVar26;
  undefined1 auStack_e0 [8];
  long *local_d8;
  long local_d0;
  long local_c8;
  long *local_c0;
  undefined *local_58;
  
  lVar4 = 0;
  FUN_1004c74cc();
  local_c8 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar11 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar11 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar26.unknown = (undefined *)(lVar12 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)DVar26.unknown - extraout_x12_01;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar18 = param_3[1];
  if (0 < lVar18) {
    lVar14 = 0;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c0 = param_1;
    do {
      lVar15 = lVar14 + 1;
      if (lVar15 < lVar18) {
        lVar16 = *param_3;
        lVar25 = *(long *)(local_c8 + 0x48);
        lVar21 = lVar16 + lVar25 * lVar15;
        FUN_100009368(lVar21,lVar17,FUN_1004c74cc);
        DVar10.unknown = DVar26.unknown;
        FUN_100009368(lVar16 + lVar25 * lVar14,DVar26.unknown,FUN_1004c74cc);
        NVar5 = Foundation::Date::compare(DVar26,DVar10);
        FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
        FUN_100014e90(lVar17,FUN_1004c74cc);
        lVar19 = lVar14 + 2;
        lVar15 = lVar19;
        if (lVar19 < lVar18) {
          lVar16 = lVar16 + lVar25 * lVar19;
          do {
            FUN_100009368(lVar16,lVar17,FUN_1004c74cc);
            DVar10.unknown = DVar26.unknown;
            FUN_100009368(lVar21,DVar26.unknown,FUN_1004c74cc);
            NVar6 = Foundation::Date::compare(DVar26,DVar10);
            FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
            FUN_100014e90(lVar17,FUN_1004c74cc);
            lVar15 = lVar19;
            param_3 = local_d8;
            if ((NVar5.unknown == (undefined *)0x1) == (NVar6.unknown != (undefined *)0x1)) break;
            lVar19 = lVar19 + 1;
            lVar21 = lVar21 + lVar25;
            lVar16 = lVar16 + lVar25;
            lVar15 = lVar18;
          } while (lVar18 != lVar19);
        }
        param_1 = local_c0;
        if (NVar5.unknown == (undefined *)0x1) {
          if (lVar15 < lVar14) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4090);
            (*pcVar2)();
          }
          if (lVar14 < lVar15) {
            lVar16 = 0;
            lVar21 = *param_3;
            lVar22 = lVar25 * (lVar15 + -1);
            lVar23 = lVar15 * lVar25;
            lVar19 = lVar14 * lVar25;
            lVar18 = lVar14;
            do {
              if (lVar18 != lVar15 + lVar16 + -1) {
                if (lVar21 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c40a0);
                  (*pcVar2)();
                }
                uVar1 = lVar21 + lVar19;
                FUN_1004b3e30(uVar1,puVar11);
                if ((lVar19 < lVar22) || ((ulong)(lVar21 + lVar23) <= uVar1)) {
                  _swift_arrayInitWithTakeFrontToBack(uVar1,lVar21 + lVar22,1,lVar4);
                }
                else if (lVar19 != lVar22) {
                  _swift_arrayInitWithTakeBackToFront(uVar1,lVar21 + lVar22,1,lVar4);
                }
                FUN_1004b3e30(puVar11,lVar21 + lVar22);
              }
              lVar18 = lVar18 + 1;
              lVar16 = lVar16 + -1;
              lVar22 = lVar22 - lVar25;
              lVar23 = lVar23 - lVar25;
              lVar19 = lVar19 + lVar25;
              param_3 = local_d8;
              param_1 = local_c0;
            } while (lVar18 < lVar15 + lVar16);
          }
        }
      }
      lVar18 = param_3[1];
      lVar19 = lVar15;
      if (lVar15 < lVar18) {
        if (SBORROW8(lVar15,lVar14)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c408c);
          (*pcVar2)();
        }
        if (lVar15 - lVar14 < local_d0) {
          if (SCARRY8(lVar14,local_d0)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4094);
            (*pcVar2)();
          }
          lVar21 = lVar14 + local_d0;
          if (lVar18 <= lVar14 + local_d0) {
            lVar21 = lVar18;
          }
          if (lVar21 < lVar14) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4098);
            (*pcVar2)();
          }
          if (lVar15 != lVar21) {
            lVar24 = *param_3;
            lVar13 = *(long *)(local_c8 + 0x48);
            lVar16 = lVar24 + lVar13 * (lVar15 + -1);
            lVar18 = lVar14 - lVar15;
            lVar25 = lVar24 + lVar15 * lVar13;
            lVar22 = lVar18;
            lVar23 = lVar16;
            lVar20 = lVar25;
LAB_1004c3ebc:
            do {
              FUN_100009368(lVar25,lVar17,FUN_1004c74cc);
              DVar10.unknown = DVar26.unknown;
              FUN_100009368(lVar16,DVar26.unknown,FUN_1004c74cc);
              NVar5 = Foundation::Date::compare(DVar26,DVar10);
              FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
              FUN_100014e90(lVar17,FUN_1004c74cc);
              if (NVar5.unknown == (undefined *)0x1) {
                if (lVar24 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c409c);
                  (*pcVar2)();
                }
                FUN_1004b3e30(lVar25,lVar12);
                _swift_arrayInitWithTakeFrontToBack(lVar25,lVar16,1,lVar4);
                FUN_1004b3e30(lVar12,lVar16);
                lVar16 = lVar16 + -lVar13;
                lVar25 = lVar25 + -lVar13;
                bVar3 = lVar18 != -1;
                lVar18 = lVar18 + 1;
                if (bVar3) goto LAB_1004c3ebc;
              }
              lVar15 = lVar15 + 1;
              lVar16 = lVar23 + lVar13;
              lVar18 = lVar22 + -1;
              lVar25 = lVar20 + lVar13;
              lVar19 = lVar21;
              param_3 = local_d8;
              param_1 = local_c0;
              lVar22 = lVar18;
              lVar23 = lVar16;
              lVar20 = lVar25;
            } while (lVar15 != lVar21);
          }
        }
      }
      puVar9 = local_58;
      if (lVar19 < lVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4088);
        (*pcVar2)();
      }
      puVar7 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar7 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_1004b1c10(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar1 = *(ulong *)(puVar8 + 0x10);
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_1004b1c10(puVar9,uVar1 + 1,1,puVar8);
        puVar8 = puVar9;
      }
      *(ulong *)(puVar8 + 0x10) = uVar1 + 1;
      *(long *)(puVar8 + uVar1 * 0x10 + 0x20) = lVar14;
      *(long *)(puVar8 + uVar1 * 0x10 + 0x28) = lVar19;
      local_58 = puVar8;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c40a4);
        (*pcVar2)();
      }
      FUN_1004c4448(&local_58,*param_1,param_3,FUN_1004c4c90);
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(local_58);
        return;
      }
      lVar18 = param_3[1];
      lVar14 = lVar19;
    } while (lVar19 < lVar18);
  }
  if (*param_1 != 0) {
    FUN_1004c46d0(&local_58,*param_1,param_3,FUN_1004c4c90);
    _swift_bridgeObjectRelease(local_58);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c40a8);
  (*pcVar2)();
}

