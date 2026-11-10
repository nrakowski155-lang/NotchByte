// rea decompile_all
// name: FUN_1004c3570
// address: 0x1004c3570
// body: available
// range: 0x1004c3570-0x1004c3b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c3570(long *param_1,undefined8 param_2,long *param_3,long param_4)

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
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar14;
  long lVar15;
  long lVar16;
  long unaff_x21;
  long lVar17;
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
  lVar16 = (long)DVar26.unknown - extraout_x12_01;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar25 = param_3[1];
  if (0 < lVar25) {
    lVar17 = 0;
    local_d8 = param_1;
    local_d0 = param_4;
    local_c0 = param_3;
    do {
      lVar13 = lVar17 + 1;
      if (lVar13 < lVar25) {
        lVar15 = *param_3;
        lVar23 = *(long *)(local_c8 + 0x48);
        lVar20 = lVar15 + lVar23 * lVar13;
        FUN_100009368(lVar20,lVar16,FUN_1004c74cc);
        DVar10.unknown = DVar26.unknown;
        FUN_100009368(lVar15 + lVar23 * lVar17,DVar26.unknown,FUN_1004c74cc);
        NVar5 = Foundation::Date::compare(DVar26,DVar10);
        FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
        FUN_100014e90(lVar16,FUN_1004c74cc);
        lVar18 = lVar17 + 2;
        lVar13 = lVar18;
        if (lVar18 < lVar25) {
          lVar15 = lVar15 + lVar23 * lVar18;
          do {
            FUN_100009368(lVar15,lVar16,FUN_1004c74cc);
            DVar10.unknown = DVar26.unknown;
            FUN_100009368(lVar20,DVar26.unknown,FUN_1004c74cc);
            NVar6 = Foundation::Date::compare(DVar26,DVar10);
            FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
            FUN_100014e90(lVar16,FUN_1004c74cc);
            param_1 = local_d8;
            lVar13 = lVar18;
            if ((NVar5.unknown == (undefined *)0xffffffffffffffff) ==
                (NVar6.unknown != (undefined *)0xffffffffffffffff)) break;
            lVar18 = lVar18 + 1;
            lVar20 = lVar20 + lVar23;
            lVar15 = lVar15 + lVar23;
            lVar13 = lVar25;
          } while (lVar25 != lVar18);
        }
        param_3 = local_c0;
        if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
          if (lVar13 < lVar17) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b04);
            (*pcVar2)();
          }
          if (lVar17 < lVar13) {
            lVar15 = 0;
            lVar20 = *local_c0;
            lVar24 = lVar23 * (lVar13 + -1);
            lVar21 = lVar13 * lVar23;
            lVar18 = lVar17 * lVar23;
            lVar25 = lVar17;
            do {
              if (lVar25 != lVar13 + lVar15 + -1) {
                if (lVar20 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b0c);
                  (*pcVar2)();
                }
                uVar1 = lVar20 + lVar18;
                FUN_1004b3e30(uVar1,puVar11);
                if ((lVar18 < lVar24) || ((ulong)(lVar20 + lVar21) <= uVar1)) {
                  _swift_arrayInitWithTakeFrontToBack(uVar1,lVar20 + lVar24,1,lVar4);
                }
                else if (lVar18 != lVar24) {
                  _swift_arrayInitWithTakeBackToFront(uVar1,lVar20 + lVar24,1,lVar4);
                }
                FUN_1004b3e30(puVar11,lVar20 + lVar24);
              }
              lVar25 = lVar25 + 1;
              lVar15 = lVar15 + -1;
              lVar24 = lVar24 - lVar23;
              lVar21 = lVar21 - lVar23;
              lVar18 = lVar18 + lVar23;
              param_3 = local_c0;
              param_1 = local_d8;
            } while (lVar25 < lVar13 + lVar15);
          }
        }
      }
      lVar25 = param_3[1];
      lVar18 = lVar13;
      if (lVar13 < lVar25) {
        if (SBORROW8(lVar13,lVar17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3af8);
          (*pcVar2)();
        }
        if (lVar13 - lVar17 < local_d0) {
          if (SCARRY8(lVar17,local_d0)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3afc);
            (*pcVar2)();
          }
          lVar20 = lVar17 + local_d0;
          if (lVar25 <= lVar17 + local_d0) {
            lVar20 = lVar25;
          }
          if (lVar20 < lVar17) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b00);
            (*pcVar2)();
          }
          if (lVar13 != lVar20) {
            lVar19 = *param_3;
            lVar14 = *(long *)(local_c8 + 0x48);
            lVar15 = lVar19 + lVar14 * (lVar13 + -1);
            lVar25 = lVar17 - lVar13;
            lVar23 = lVar19 + lVar13 * lVar14;
            lVar21 = lVar25;
            lVar24 = lVar15;
            lVar22 = lVar23;
LAB_1004c3914:
            do {
              FUN_100009368(lVar23,lVar16,FUN_1004c74cc);
              DVar10.unknown = DVar26.unknown;
              FUN_100009368(lVar15,DVar26.unknown,FUN_1004c74cc);
              NVar5 = Foundation::Date::compare(DVar26,DVar10);
              FUN_100014e90(DVar26.unknown,FUN_1004c74cc);
              FUN_100014e90(lVar16,FUN_1004c74cc);
              if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
                if (lVar19 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b08);
                  (*pcVar2)();
                }
                FUN_1004b3e30(lVar23,lVar12);
                _swift_arrayInitWithTakeFrontToBack(lVar23,lVar15,1,lVar4);
                FUN_1004b3e30(lVar12,lVar15);
                lVar15 = lVar15 + -lVar14;
                lVar23 = lVar23 + -lVar14;
                bVar3 = lVar25 != -1;
                lVar25 = lVar25 + 1;
                if (bVar3) goto LAB_1004c3914;
              }
              lVar13 = lVar13 + 1;
              lVar15 = lVar24 + lVar14;
              lVar25 = lVar21 + -1;
              lVar23 = lVar22 + lVar14;
              lVar18 = lVar20;
              param_3 = local_c0;
              param_1 = local_d8;
              lVar21 = lVar25;
              lVar24 = lVar15;
              lVar22 = lVar23;
            } while (lVar13 != lVar20);
          }
        }
      }
      puVar9 = local_58;
      if (lVar18 < lVar17) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3af4);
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
      *(long *)(puVar8 + uVar1 * 0x10 + 0x20) = lVar17;
      *(long *)(puVar8 + uVar1 * 0x10 + 0x28) = lVar18;
      local_58 = puVar8;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b10);
        (*pcVar2)();
      }
      FUN_1004c4448(&local_58,*param_1,param_3,FUN_1004c4834);
      if (unaff_x21 != 0) goto LAB_1004c3ac8;
      lVar25 = param_3[1];
      lVar17 = lVar18;
    } while (lVar18 < lVar25);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c3b14);
    (*pcVar2)();
  }
  FUN_1004c46d0(&local_58,*param_1,param_3,FUN_1004c4834);
LAB_1004c3ac8:
  _swift_bridgeObjectRelease(local_58);
  return;
}

