// rea decompile_all
// name: FUN_100123214
// address: 0x100123214
// body: available
// range: 0x100123214-0x1001234e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100123214(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long unaff_x21;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar10 = param_3[1];
  if (0 < lVar10) {
    lVar20 = 0;
    do {
      puVar9 = local_58;
      lVar19 = lVar20 + 1;
      if (lVar19 < lVar10) {
        lVar11 = *param_3;
        lVar14 = *(long *)(lVar11 + lVar19 * 0x10);
        lVar12 = lVar20 * 0x10;
        lVar15 = lVar20 + 2;
        lVar19 = lVar15;
        if (lVar15 < lVar10) {
          plVar13 = (long *)(lVar11 + lVar20 * 0x10 + 0x20);
          lVar18 = lVar14;
          do {
            lVar17 = *plVar13;
            lVar19 = lVar15;
            if (lVar14 < *(long *)(lVar11 + lVar12) == lVar18 <= lVar17) break;
            lVar15 = lVar15 + 1;
            plVar13 = plVar13 + 2;
            lVar18 = lVar17;
            lVar19 = lVar10;
          } while (lVar10 != lVar15);
        }
        if (lVar14 < *(long *)(lVar11 + lVar12)) {
          if (lVar19 < lVar20) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234d0);
            (*pcVar5)();
          }
          if (lVar20 < lVar19) {
            lVar14 = lVar19 << 4;
            lVar15 = lVar19;
            lVar10 = lVar20;
            do {
              lVar15 = lVar15 + -1;
              if (lVar10 != lVar15) {
                if (lVar11 == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234e0);
                  (*pcVar5)();
                }
                puVar1 = (undefined8 *)(lVar11 + lVar12);
                lVar18 = lVar11 + lVar14;
                uVar2 = *puVar1;
                uVar4 = puVar1[1];
                uVar21 = *(undefined8 *)(lVar18 + -0x10);
                puVar1[1] = *(undefined8 *)(lVar18 + -8);
                *puVar1 = uVar21;
                *(undefined8 *)(lVar18 + -0x10) = uVar2;
                *(undefined8 *)(lVar18 + -8) = uVar4;
              }
              lVar10 = lVar10 + 1;
              lVar14 = lVar14 + -0x10;
              lVar12 = lVar12 + 0x10;
            } while (lVar10 < lVar15);
            lVar10 = param_3[1];
          }
        }
      }
      lVar15 = lVar19;
      if (lVar19 < lVar10) {
        if (SBORROW8(lVar19,lVar20)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234cc);
          (*pcVar5)();
        }
        if (lVar19 - lVar20 < param_4) {
          if (SCARRY8(lVar20,param_4)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234d4);
            (*pcVar5)();
          }
          lVar12 = lVar20 + param_4;
          if (lVar10 <= lVar20 + param_4) {
            lVar12 = lVar10;
          }
          if (lVar12 < lVar20) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234d8);
            (*pcVar5)();
          }
          if (lVar19 != lVar12) {
            lVar10 = *param_3;
            plVar13 = (long *)(lVar10 + lVar19 * 0x10 + -0x10);
            lVar11 = lVar20 - lVar19;
            do {
              lVar14 = *(long *)(lVar10 + lVar19 * 0x10);
              lVar15 = lVar11;
              plVar16 = plVar13;
              do {
                if (*plVar16 <= lVar14) break;
                if (lVar10 == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234dc);
                  (*pcVar5)();
                }
                lVar18 = plVar16[3];
                plVar16[3] = plVar16[1];
                plVar16[2] = *plVar16;
                *plVar16 = lVar14;
                plVar16[1] = lVar18;
                bVar6 = lVar15 != -1;
                lVar15 = lVar15 + 1;
                plVar16 = plVar16 + -2;
              } while (bVar6);
              lVar19 = lVar19 + 1;
              plVar13 = plVar13 + 2;
              lVar11 = lVar11 + -1;
              lVar15 = lVar12;
            } while (lVar19 != lVar12);
          }
        }
      }
      if (lVar15 < lVar20) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234c8);
        (*pcVar5)();
      }
      puVar7 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar7 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10016f094(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar3 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar3) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10016f094(puVar9,uVar3 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar3 + 1;
      *(long *)(puVar9 + uVar3 * 0x10 + 0x20) = lVar20;
      *(long *)(puVar9 + uVar3 * 0x10 + 0x28) = lVar15;
      local_58 = puVar9;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234e4);
        (*pcVar5)();
      }
      FUN_1001234e8(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_10012349c;
      lVar10 = param_3[1];
      lVar20 = lVar15;
    } while (lVar15 < lVar10);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1001234e8);
    (*pcVar5)();
  }
  FUN_10012375c(&local_58,*param_1,param_3);
LAB_10012349c:
  _swift_bridgeObjectRelease(local_58);
  return;
}

