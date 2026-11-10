// rea decompile_all
// name: FUN_100501e58
// address: 0x100501e58
// body: available
// range: 0x100501e58-0x1005020d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100501e58(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long *unaff_x20;
  ulong uVar10;
  long unaff_x21;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  uVar11 = *param_1;
  if (1 < *(ulong *)(uVar11 + 0x10)) {
    uVar10 = uVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar10 & 1) == 0) {
      FUN_1004fe2a8();
    }
    *param_1 = uVar11;
    lVar1 = uVar11 + 0x20;
    uVar10 = *(ulong *)(uVar11 + 0x10);
    do {
      uVar12 = uVar10 - 1;
      if (uVar10 < 4) {
        if (uVar10 == 3) {
          bVar7 = SBORROW8(*(long *)(uVar11 + 0x28),*(long *)(uVar11 + 0x20));
          lVar8 = *(long *)(uVar11 + 0x28) - *(long *)(uVar11 + 0x20);
LAB_100501f18:
          if (bVar7) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100502098);
            (*pcVar6)();
          }
          plVar2 = (long *)(uVar11 + uVar10 * 0x10);
          lVar9 = *plVar2;
          lVar4 = plVar2[1];
          lVar14 = lVar4 - lVar9;
          if (SBORROW8(lVar4,lVar9)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020a0);
            (*pcVar6)();
          }
          plVar2 = (long *)(lVar1 + uVar12 * 0x10);
          lVar9 = *plVar2;
          lVar4 = plVar2[1];
          lVar5 = lVar4 - lVar9;
          if (SBORROW8(lVar4,lVar9)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020ac);
            (*pcVar6)();
          }
          if (SCARRY8(lVar14,lVar5)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020b4);
            (*pcVar6)();
          }
          bVar7 = false;
          if (lVar8 <= lVar14 + lVar5) {
            uVar13 = uVar10 - 2;
            if (lVar5 <= lVar8) {
              uVar13 = uVar12;
            }
            goto LAB_100501fb4;
          }
        }
        else {
          if (uVar10 < 2) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020b8);
            (*pcVar6)();
          }
          plVar2 = (long *)(uVar11 + uVar10 * 0x10);
          lVar9 = *plVar2;
          lVar14 = plVar2[1];
          bVar7 = SBORROW8(lVar14,lVar9);
          lVar14 = lVar14 - lVar9;
        }
        if (bVar7) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020a8);
          (*pcVar6)();
        }
        plVar2 = (long *)(lVar1 + uVar12 * 0x10);
        lVar9 = *plVar2;
        lVar8 = plVar2[1];
        if (SBORROW8(lVar8,lVar9)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020b0);
          (*pcVar6)();
        }
        uVar13 = uVar12;
        if (lVar8 - lVar9 < lVar14) break;
      }
      else {
        lVar9 = lVar1 + uVar10 * 0x10;
        if (SBORROW8(*(long *)(lVar9 + -0x38),*(long *)(lVar9 + -0x40))) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100502090);
          (*pcVar6)();
        }
        lVar8 = *(long *)(lVar9 + -0x28) - *(long *)(lVar9 + -0x30);
        if (SBORROW8(*(long *)(lVar9 + -0x28),*(long *)(lVar9 + -0x30))) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100502094);
          (*pcVar6)();
        }
        plVar2 = (long *)(uVar11 + uVar10 * 0x10);
        lVar14 = *plVar2;
        lVar4 = plVar2[1];
        lVar5 = lVar4 - lVar14;
        if (SBORROW8(lVar4,lVar14)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10050209c);
          (*pcVar6)();
        }
        if (SCARRY8(lVar8,lVar5)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020a4);
          (*pcVar6)();
        }
        bVar7 = false;
        if (lVar8 + lVar5 < *(long *)(lVar9 + -0x38) - *(long *)(lVar9 + -0x40)) goto LAB_100501f18;
        plVar2 = (long *)(lVar1 + uVar12 * 0x10);
        lVar9 = *plVar2;
        lVar14 = plVar2[1];
        if (SBORROW8(lVar14,lVar9)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020bc);
          (*pcVar6)();
        }
        uVar13 = uVar10 - 2;
        if (lVar14 - lVar9 <= lVar8) {
          uVar13 = uVar12;
        }
      }
LAB_100501fb4:
      uVar12 = uVar13 - 1;
      if (uVar10 <= uVar12) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100502080);
        (*pcVar6)();
      }
      lVar9 = *unaff_x20;
      if (lVar9 == 0) {
        *param_1 = uVar11;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1005020d8);
        (*pcVar6)();
      }
      plVar2 = (long *)(lVar1 + uVar12 * 0x10);
      lVar14 = *plVar2;
      plVar3 = (long *)(lVar1 + uVar13 * 0x10);
      lVar8 = plVar3[1];
      FUN_100502638(lVar9 + lVar14 * 0x28,lVar9 + *plVar3 * 0x28,lVar9 + lVar8 * 0x28,param_2,
                    param_3,param_4);
      if (unaff_x21 != 0) break;
      if (lVar8 < lVar14) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100502084);
        (*pcVar6)();
      }
      if (*(ulong *)(uVar11 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100502088);
        (*pcVar6)();
      }
      *plVar2 = lVar14;
      plVar2[1] = lVar8;
      uVar12 = *(ulong *)(uVar11 + 0x10);
      if (uVar12 <= uVar13) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10050208c);
        (*pcVar6)();
      }
      uVar10 = uVar12 - 1;
      _memmove(plVar3,plVar3 + 2,(uVar10 - uVar13) * 0x10);
      *(ulong *)(uVar11 + 0x10) = uVar10;
    } while (2 < uVar12);
    *param_1 = uVar11;
  }
  return 1;
}

