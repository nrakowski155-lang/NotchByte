// rea decompile_all
// name: FUN_10005e37c
// address: 0x10005e37c
// body: available
// range: 0x10005e37c-0x10005e64b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10005e37c(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long unaff_x21;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  
  uVar15 = *param_1;
  if (1 < *(ulong *)(uVar15 + 0x10)) {
    _swift_retain(param_4);
    uVar11 = uVar15;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar11 & 1) == 0) {
      FUN_10016ef7c();
    }
    *param_1 = uVar15;
    lVar1 = uVar15 + 0x20;
    uVar11 = *(ulong *)(uVar15 + 0x10);
    do {
      uVar9 = uVar11 - 1;
      if (uVar11 < 4) {
        if (uVar11 == 3) {
          bVar6 = SBORROW8(*(long *)(uVar15 + 0x28),*(long *)(uVar15 + 0x20));
          lVar7 = *(long *)(uVar15 + 0x28) - *(long *)(uVar15 + 0x20);
LAB_10005e450:
          if (bVar6) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e604);
            (*pcVar5)();
          }
          plVar2 = (long *)(uVar15 + uVar11 * 0x10);
          lVar12 = *plVar2;
          lVar14 = plVar2[1];
          lVar8 = lVar14 - lVar12;
          if (SBORROW8(lVar14,lVar12)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e60c);
            (*pcVar5)();
          }
          plVar2 = (long *)(lVar1 + uVar9 * 0x10);
          lVar12 = *plVar2;
          lVar14 = plVar2[1];
          lVar4 = lVar14 - lVar12;
          if (SBORROW8(lVar14,lVar12)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e618);
            (*pcVar5)();
          }
          if (SCARRY8(lVar8,lVar4)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e620);
            (*pcVar5)();
          }
          bVar6 = false;
          if (lVar7 <= lVar8 + lVar4) {
            uVar10 = uVar11 - 2;
            if (lVar4 <= lVar7) {
              uVar10 = uVar9;
            }
            goto LAB_10005e4ec;
          }
        }
        else {
          if (uVar11 < 2) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e624);
            (*pcVar5)();
          }
          plVar2 = (long *)(uVar15 + uVar11 * 0x10);
          lVar12 = *plVar2;
          lVar8 = plVar2[1];
          bVar6 = SBORROW8(lVar8,lVar12);
          lVar8 = lVar8 - lVar12;
        }
        if (bVar6) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e614);
          (*pcVar5)();
        }
        plVar2 = (long *)(lVar1 + uVar9 * 0x10);
        lVar12 = *plVar2;
        lVar7 = plVar2[1];
        if (SBORROW8(lVar7,lVar12)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e61c);
          (*pcVar5)();
        }
        uVar10 = uVar9;
        if (lVar7 - lVar12 < lVar8) break;
      }
      else {
        lVar12 = lVar1 + uVar11 * 0x10;
        if (SBORROW8(*(long *)(lVar12 + -0x38),*(long *)(lVar12 + -0x40))) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e5fc);
          (*pcVar5)();
        }
        lVar7 = *(long *)(lVar12 + -0x28) - *(long *)(lVar12 + -0x30);
        if (SBORROW8(*(long *)(lVar12 + -0x28),*(long *)(lVar12 + -0x30))) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e600);
          (*pcVar5)();
        }
        plVar2 = (long *)(uVar15 + uVar11 * 0x10);
        lVar8 = *plVar2;
        lVar14 = plVar2[1];
        lVar4 = lVar14 - lVar8;
        if (SBORROW8(lVar14,lVar8)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e608);
          (*pcVar5)();
        }
        if (SCARRY8(lVar7,lVar4)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e610);
          (*pcVar5)();
        }
        bVar6 = false;
        if (lVar7 + lVar4 < *(long *)(lVar12 + -0x38) - *(long *)(lVar12 + -0x40))
        goto LAB_10005e450;
        plVar2 = (long *)(lVar1 + uVar9 * 0x10);
        lVar12 = *plVar2;
        lVar8 = plVar2[1];
        if (SBORROW8(lVar8,lVar12)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e628);
          (*pcVar5)();
        }
        uVar10 = uVar11 - 2;
        if (lVar8 - lVar12 <= lVar7) {
          uVar10 = uVar9;
        }
      }
LAB_10005e4ec:
      uVar9 = uVar10 - 1;
      if (uVar11 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e5ec);
        (*pcVar5)();
      }
      lVar12 = *param_3;
      if (lVar12 == 0) {
        _swift_release(param_4);
        *param_1 = uVar15;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e64c);
        (*pcVar5)();
      }
      plVar2 = (long *)(lVar1 + uVar9 * 0x10);
      lVar14 = *plVar2;
      plVar3 = (long *)(lVar1 + uVar10 * 0x10);
      lVar7 = *plVar3;
      lVar8 = plVar3[1];
      _swift_retain(param_4);
      FUN_10005d790(lVar12 + lVar14,lVar12 + lVar7,lVar12 + lVar8,param_2,param_4);
      _swift_release(param_4);
      if (unaff_x21 != 0) {
        *param_1 = uVar15;
        _swift_release(param_4);
        return 1;
      }
      if (lVar8 < lVar14) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e5f0);
        (*pcVar5)();
      }
      uVar13 = *(ulong *)(uVar15 + 0x10);
      if (uVar13 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e5f4);
        (*pcVar5)();
      }
      *plVar2 = lVar14;
      plVar2[1] = lVar8;
      if (uVar13 <= uVar10) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10005e5f8);
        (*pcVar5)();
      }
      uVar11 = uVar13 - 1;
      _memmove(plVar3,plVar3 + 2,(uVar11 - uVar10) * 0x10);
      *(ulong *)(uVar15 + 0x10) = uVar11;
    } while (2 < uVar13);
    _swift_release(param_4);
    *param_1 = uVar15;
  }
  return 1;
}

