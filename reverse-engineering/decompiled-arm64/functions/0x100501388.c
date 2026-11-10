// rea decompile_all
// name: FUN_100501388
// address: 0x100501388
// body: available
// range: 0x100501388-0x1005017df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100501388(long *param_1,undefined8 param_2,long *param_3,code *param_4,undefined8 param_5,
                  long param_6)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [40];
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar11 = param_3[1];
  if (0 < lVar11) {
    lVar10 = 0;
    do {
      lVar14 = lVar10 + 1;
      if (lVar14 < lVar11) {
        lVar18 = *param_3;
        FUN_10009c0cc(lVar18 + lVar14 * 0x28,auStack_88);
        FUN_10009c0cc(lVar18 + lVar10 * 0x28,auStack_b0);
        puVar4 = auStack_88;
        (*param_4)(puVar4,auStack_b0);
        if (unaff_x21 != 0) {
          FUN_100009f08(auStack_b0);
          FUN_100009f08(auStack_88);
          goto LAB_10050177c;
        }
        FUN_100009f08(auStack_b0);
        FUN_100009f08(auStack_88);
        lVar12 = lVar10 + 2;
        lVar14 = lVar12;
        if (lVar12 < lVar11) {
          lVar18 = lVar18 + lVar10 * 0x28;
          do {
            FUN_10009c0cc(lVar18 + 0x50,auStack_88);
            FUN_10009c0cc(lVar18 + 0x28,auStack_b0);
            puVar5 = auStack_88;
            (*param_4)(puVar5,auStack_b0);
            FUN_100009f08(auStack_b0);
            FUN_100009f08(auStack_88);
            lVar14 = lVar12;
            if ((((uint)puVar4 ^ (uint)puVar5) & 1) != 0) break;
            lVar12 = lVar12 + 1;
            lVar18 = lVar18 + 0x28;
            lVar14 = lVar11;
          } while (lVar11 != lVar12);
        }
        if (((ulong)puVar4 & 1) != 0) {
          if (lVar14 < lVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017d0);
            (*pcVar2)();
          }
          if (lVar10 < lVar14) {
            lVar13 = *param_3;
            lVar12 = lVar14 * 0x28;
            lVar18 = lVar10 * 0x28;
            lVar11 = lVar10;
            lVar15 = lVar14;
            do {
              lVar12 = lVar12 + -0x28;
              lVar15 = lVar15 + -1;
              if (lVar11 != lVar15) {
                if (lVar13 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017d8);
                  (*pcVar2)();
                }
                puVar16 = (undefined8 *)(lVar13 + lVar18);
                puVar17 = (undefined8 *)(lVar13 + lVar12);
                FUN_10009c110(puVar16,auStack_88);
                uVar9 = puVar17[4];
                uVar22 = *puVar17;
                uVar21 = puVar17[3];
                uVar20 = puVar17[2];
                puVar16[1] = puVar17[1];
                *puVar16 = uVar22;
                puVar16[3] = uVar21;
                puVar16[2] = uVar20;
                puVar16[4] = uVar9;
                FUN_10009c110(auStack_88,puVar17);
              }
              lVar11 = lVar11 + 1;
              lVar18 = lVar18 + 0x28;
            } while (lVar11 < lVar15);
          }
        }
      }
      lVar11 = param_3[1];
      lVar18 = lVar14;
      puVar8 = local_58;
      if (lVar14 < lVar11) {
        if (SBORROW8(lVar14,lVar10)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017c4);
          (*pcVar2)();
        }
        if (lVar14 - lVar10 < param_6) {
          if (SCARRY8(lVar10,param_6)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017c8);
            (*pcVar2)();
          }
          lVar12 = lVar10 + param_6;
          if (lVar11 <= lVar10 + param_6) {
            lVar12 = lVar11;
          }
          if (lVar12 < lVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017cc);
            (*pcVar2)();
          }
          if (lVar14 != lVar12) {
            lVar13 = *param_3;
            puVar16 = (undefined8 *)(lVar13 + lVar14 * 0x28);
            lVar11 = lVar10 - lVar14;
            puVar17 = puVar16;
            lVar15 = lVar11;
LAB_100501658:
            do {
              FUN_10009c0cc(puVar16,auStack_88);
              puVar19 = puVar16 + -5;
              FUN_10009c0cc(puVar19,auStack_b0);
              puVar4 = auStack_88;
              (*param_4)(puVar4,auStack_b0);
              FUN_100009f08(auStack_b0);
              FUN_100009f08(auStack_88);
              if (unaff_x21 != 0) goto LAB_10050177c;
              if (((ulong)puVar4 & 1) != 0) {
                if (lVar13 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017d4);
                  (*pcVar2)();
                }
                FUN_10009c110(puVar16,auStack_88);
                puVar16[1] = puVar16[-4];
                *puVar16 = *puVar19;
                puVar16[3] = puVar16[-2];
                puVar16[2] = puVar16[-3];
                puVar16[4] = puVar16[-1];
                FUN_10009c110(auStack_88,puVar19);
                bVar3 = lVar11 != -1;
                lVar11 = lVar11 + 1;
                puVar16 = puVar19;
                if (bVar3) goto LAB_100501658;
              }
              lVar14 = lVar14 + 1;
              puVar16 = puVar17 + 5;
              lVar11 = lVar15 + -1;
              puVar17 = puVar16;
              lVar15 = lVar11;
              lVar18 = lVar12;
              puVar8 = local_58;
            } while (lVar14 != lVar12);
          }
        }
      }
      local_58 = puVar8;
      if (lVar18 < lVar10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017c0);
        (*pcVar2)();
      }
      puVar6 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_1004b1c10(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
      }
      uVar1 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_1004b1c10(puVar8,uVar1 + 1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar1 + 1;
      *(long *)(puVar8 + uVar1 * 0x10 + 0x20) = lVar10;
      *(long *)(puVar8 + uVar1 * 0x10 + 0x28) = lVar18;
      local_58 = puVar8;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017dc);
        (*pcVar2)();
      }
      FUN_100501e58(&local_58,*param_1,param_4,param_5);
      if (unaff_x21 != 0) goto LAB_10050177c;
      lVar11 = param_3[1];
      lVar10 = lVar18;
    } while (lVar18 < lVar11);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1005017e0);
    (*pcVar2)();
  }
  FUN_10050223c(&local_58,*param_1,param_4,param_5);
LAB_10050177c:
  _swift_bridgeObjectRelease(local_58);
  return;
}

