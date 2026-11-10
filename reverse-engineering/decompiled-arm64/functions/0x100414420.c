// rea decompile_all
// name: FUN_100414420
// address: 0x100414420
// body: available
// range: 0x100414420-0x100414717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100414420(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long unaff_x21;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar14 = *param_1;
  if (1 < *(ulong *)(uVar14 + 0x10)) {
    FUN_10037f808(param_4);
    uVar11 = uVar14;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar11 & 1) == 0) {
      FUN_10035c82c();
    }
    *param_1 = uVar14;
    lVar1 = uVar14 + 0x20;
    uVar11 = *(ulong *)(uVar14 + 0x10);
    do {
      uVar9 = uVar11 - 1;
      if (uVar11 < 4) {
        if (uVar11 == 3) {
          bVar5 = SBORROW8(*(long *)(uVar14 + 0x28),*(long *)(uVar14 + 0x20));
          lVar7 = *(long *)(uVar14 + 0x28) - *(long *)(uVar14 + 0x20);
LAB_1004144f0:
          if (bVar5) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146cc);
            (*pcVar4)();
          }
          plVar2 = (long *)(uVar14 + uVar11 * 0x10);
          lVar12 = *plVar2;
          lVar6 = plVar2[1];
          lVar8 = lVar6 - lVar12;
          if (SBORROW8(lVar6,lVar12)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146d4);
            (*pcVar4)();
          }
          plVar2 = (long *)(lVar1 + uVar9 * 0x10);
          lVar12 = *plVar2;
          lVar6 = plVar2[1];
          lVar13 = lVar6 - lVar12;
          if (SBORROW8(lVar6,lVar12)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146e0);
            (*pcVar4)();
          }
          if (SCARRY8(lVar8,lVar13)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146e8);
            (*pcVar4)();
          }
          bVar5 = false;
          if (lVar7 <= lVar8 + lVar13) {
            uVar10 = uVar11 - 2;
            if (lVar13 <= lVar7) {
              uVar10 = uVar9;
            }
            goto LAB_10041458c;
          }
        }
        else {
          if (uVar11 < 2) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146ec);
            (*pcVar4)();
          }
          plVar2 = (long *)(uVar14 + uVar11 * 0x10);
          lVar12 = *plVar2;
          lVar8 = plVar2[1];
          bVar5 = SBORROW8(lVar8,lVar12);
          lVar8 = lVar8 - lVar12;
        }
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146dc);
          (*pcVar4)();
        }
        plVar2 = (long *)(lVar1 + uVar9 * 0x10);
        lVar12 = *plVar2;
        lVar7 = plVar2[1];
        if (SBORROW8(lVar7,lVar12)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146e4);
          (*pcVar4)();
        }
        uVar10 = uVar9;
        if (lVar7 - lVar12 < lVar8) break;
      }
      else {
        lVar12 = lVar1 + uVar11 * 0x10;
        if (SBORROW8(*(long *)(lVar12 + -0x38),*(long *)(lVar12 + -0x40))) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146c4);
          (*pcVar4)();
        }
        lVar7 = *(long *)(lVar12 + -0x28) - *(long *)(lVar12 + -0x30);
        if (SBORROW8(*(long *)(lVar12 + -0x28),*(long *)(lVar12 + -0x30))) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146c8);
          (*pcVar4)();
        }
        plVar2 = (long *)(uVar14 + uVar11 * 0x10);
        lVar8 = *plVar2;
        lVar6 = plVar2[1];
        lVar13 = lVar6 - lVar8;
        if (SBORROW8(lVar6,lVar8)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146d0);
          (*pcVar4)();
        }
        if (SCARRY8(lVar7,lVar13)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146d8);
          (*pcVar4)();
        }
        bVar5 = false;
        if (lVar7 + lVar13 < *(long *)(lVar12 + -0x38) - *(long *)(lVar12 + -0x40))
        goto LAB_1004144f0;
        plVar2 = (long *)(lVar1 + uVar9 * 0x10);
        lVar12 = *plVar2;
        lVar8 = plVar2[1];
        if (SBORROW8(lVar8,lVar12)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146f0);
          (*pcVar4)();
        }
        uVar10 = uVar11 - 2;
        if (lVar8 - lVar12 <= lVar7) {
          uVar10 = uVar9;
        }
      }
LAB_10041458c:
      uVar9 = uVar10 - 1;
      if (uVar11 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146b4);
        (*pcVar4)();
      }
      lVar12 = *param_3;
      if (lVar12 == 0) {
        FUN_10037f84c(param_4);
        *param_1 = uVar14;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100414718);
        (*pcVar4)();
      }
      plVar2 = (long *)(lVar1 + uVar9 * 0x10);
      lVar13 = *plVar2;
      plVar3 = (long *)(lVar1 + uVar10 * 0x10);
      lVar7 = *plVar3;
      lVar8 = plVar3[1];
      lVar6 = 0;
      FUN_100344010();
      lVar6 = *(long *)(*(long *)(lVar6 + -8) + 0x48);
      FUN_10037f808(param_4);
      FUN_1004137c8(lVar12 + lVar6 * lVar13,lVar12 + lVar6 * lVar7,lVar12 + lVar6 * lVar8,param_2,
                    param_4);
      FUN_10037f84c(param_4);
      if (unaff_x21 != 0) {
        *param_1 = uVar14;
        FUN_10037f84c(param_4);
        return 1;
      }
      if (lVar8 < lVar13) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146b8);
        (*pcVar4)();
      }
      uVar15 = *(ulong *)(uVar14 + 0x10);
      if (uVar15 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146bc);
        (*pcVar4)();
      }
      *plVar2 = lVar13;
      plVar2[1] = lVar8;
      if (uVar15 <= uVar10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004146c0);
        (*pcVar4)();
      }
      uVar11 = uVar15 - 1;
      _memmove(plVar3,plVar3 + 2,(uVar11 - uVar10) * 0x10);
      *(ulong *)(uVar14 + 0x10) = uVar11;
    } while (2 < uVar15);
    FUN_10037f84c(param_4);
    *param_1 = uVar14;
  }
  return 1;
}

