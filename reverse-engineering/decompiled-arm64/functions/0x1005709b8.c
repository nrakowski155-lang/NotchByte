// rea decompile_all
// name: FUN_1005709b8
// address: 0x1005709b8
// body: available
// range: 0x1005709b8-0x100570c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005709b8(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  double *pdVar14;
  long unaff_x21;
  long lVar15;
  long lVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar7 = param_3[1];
  if (0 < lVar7) {
    lVar16 = 0;
    do {
      puVar6 = local_58;
      lVar15 = lVar16 + 1;
      if (lVar15 < lVar7) {
        lVar9 = *param_3;
        dVar17 = *(double *)(lVar9 + lVar15 * 8);
        dVar20 = *(double *)(lVar9 + lVar16 * 8);
        lVar12 = lVar16 + 2;
        lVar15 = lVar12;
        dVar19 = dVar17;
        if (lVar12 < lVar7) {
          do {
            dVar21 = *(double *)(lVar9 + lVar12 * 8);
            lVar15 = lVar12;
            if (dVar17 < dVar20 == dVar19 <= dVar21) break;
            lVar12 = lVar12 + 1;
            lVar15 = lVar7;
            dVar19 = dVar21;
          } while (lVar7 != lVar12);
        }
        if (dVar17 < dVar20) {
          if (lVar15 < lVar16) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c50);
            (*pcVar2)();
          }
          if (lVar16 < lVar15) {
            puVar8 = (undefined8 *)(lVar9 + lVar15 * 8);
            puVar10 = (undefined8 *)(lVar9 + lVar16 * 8);
            lVar12 = lVar15;
            lVar7 = lVar16;
            do {
              puVar8 = puVar8 + -1;
              lVar12 = lVar12 + -1;
              if (lVar7 != lVar12) {
                if (lVar9 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c60);
                  (*pcVar2)();
                }
                uVar18 = *puVar10;
                *puVar10 = *puVar8;
                *puVar8 = uVar18;
              }
              lVar7 = lVar7 + 1;
              puVar10 = puVar10 + 1;
            } while (lVar7 < lVar12);
            lVar7 = param_3[1];
          }
        }
      }
      lVar12 = lVar15;
      if (lVar15 < lVar7) {
        if (SBORROW8(lVar15,lVar16)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c4c);
          (*pcVar2)();
        }
        if (lVar15 - lVar16 < param_4) {
          if (SCARRY8(lVar16,param_4)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c54);
            (*pcVar2)();
          }
          lVar9 = lVar16 + param_4;
          if (lVar7 <= lVar16 + param_4) {
            lVar9 = lVar7;
          }
          if (lVar9 < lVar16) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c58);
            (*pcVar2)();
          }
          if (lVar15 != lVar9) {
            lVar7 = *param_3;
            pdVar11 = (double *)(lVar7 + lVar15 * 8 + -8);
            lVar13 = lVar16 - lVar15;
            do {
              dVar19 = *(double *)(lVar7 + lVar15 * 8);
              lVar12 = lVar13;
              pdVar14 = pdVar11;
              do {
                dVar17 = *pdVar14;
                if (dVar17 <= dVar19) break;
                if (lVar7 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c5c);
                  (*pcVar2)();
                }
                *pdVar14 = dVar19;
                pdVar14[1] = dVar17;
                bVar3 = lVar12 != -1;
                lVar12 = lVar12 + 1;
                pdVar14 = pdVar14 + -1;
              } while (bVar3);
              lVar15 = lVar15 + 1;
              pdVar11 = pdVar11 + 1;
              lVar13 = lVar13 + -1;
              lVar12 = lVar9;
            } while (lVar15 != lVar9);
          }
        }
      }
      if (lVar12 < lVar16) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c48);
        (*pcVar2)();
      }
      puVar4 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar5 = puVar6;
      if (((ulong)puVar4 & 1) == 0) {
        puVar5 = (undefined *)0x0;
        FUN_10054b204(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
      }
      uVar1 = *(ulong *)(puVar5 + 0x10);
      puVar6 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar1) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
        FUN_10054b204(puVar6,uVar1 + 1,1,puVar5);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(long *)(puVar6 + uVar1 * 0x10 + 0x20) = lVar16;
      *(long *)(puVar6 + uVar1 * 0x10 + 0x28) = lVar12;
      local_58 = puVar6;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c64);
        (*pcVar2)();
      }
      FUN_100570c68(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_100570c1c;
      lVar7 = param_3[1];
      lVar16 = lVar12;
    } while (lVar12 < lVar7);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100570c68);
    (*pcVar2)();
  }
  FUN_100570edc(&local_58,*param_1,param_3);
LAB_100570c1c:
  _swift_bridgeObjectRelease(local_58);
  return;
}

