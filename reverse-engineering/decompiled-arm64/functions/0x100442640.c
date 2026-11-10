// rea decompile_all
// name: FUN_100442640
// address: 0x100442640
// body: available
// range: 0x100442640-0x1004428eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100442640(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  ulong local_80;
  long local_78;
  ulong local_70;
  long local_58;
  
  local_80 = param_3[2];
  uVar17 = param_3[3];
  uVar15 = uVar17 >> 1;
  local_58 = param_2;
  if (local_80 != uVar15) {
    lVar2 = *param_3;
    lVar4 = param_3[1];
    uVar8 = uVar17 & 0xfffffffffffffffe;
    _swift_unknownObjectRetain();
    do {
      if ((long)(uVar17 >> 1) <= (long)local_80) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428ac);
        (*pcVar6)();
      }
      if ((long)uVar15 <= (long)local_80) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428b0);
        (*pcVar6)();
      }
      if (uVar17 >> 1 < uVar15) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428b4);
        (*pcVar6)();
      }
      lVar9 = lVar4 + local_80 * 0x60;
      bVar5 = *(byte *)(lVar9 + 0x18);
      uVar16 = *(undefined8 *)(lVar9 + 0x20);
      lVar3 = *(long *)(lVar9 + 0x30);
      uVar12 = *(ulong *)(lVar9 + 0x38);
      uVar1 = local_80 + 1;
      if (bVar5 == 0) {
        lVar18 = *(long *)(lVar9 + 0x40);
        if (lVar18 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428ec);
          (*pcVar6)();
        }
        local_78 = *(long *)(lVar9 + 0x48);
        uVar11 = *(ulong *)(lVar9 + 0x50);
        local_70 = *(ulong *)(lVar9 + 0x58);
        _swift_unknownObjectRetain(lVar18);
        lVar9 = 0;
        local_80 = uVar1;
      }
      else {
        lVar9 = *(long *)(lVar9 + 0x10);
        uVar11 = uVar15;
        if (uVar1 != uVar15) {
          plVar13 = (long *)(lVar4 + 0x70 + local_80 * 0x60);
          uVar10 = uVar1;
          do {
            if ((long)uVar15 <= (long)uVar10) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428a8);
              (*pcVar6)();
            }
            uVar11 = uVar10;
            if (*plVar13 <= lVar9) break;
            uVar10 = uVar10 + 1;
            plVar13 = plVar13 + 0xc;
            uVar11 = uVar15;
          } while (uVar15 != uVar10);
          if ((long)uVar11 <= (long)local_80) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428c4);
            (*pcVar6)();
          }
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428c8);
            (*pcVar6)();
          }
        }
        uVar10 = uVar11 - uVar1;
        if (SBORROW8(uVar11,uVar1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428cc);
          (*pcVar6)();
        }
        if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428d0);
          (*pcVar6)();
        }
        if (SBORROW8(uVar15,uVar1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428d4);
          (*pcVar6)();
        }
        if ((uVar10 == 0) || (uVar14 = uVar15, uVar10 <= uVar15 - uVar1)) {
          uVar14 = uVar1 + uVar10;
          if (SCARRY8(uVar1,uVar10)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428e0);
            (*pcVar6)();
          }
          if ((long)uVar15 < (long)uVar14) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428dc);
            (*pcVar6)();
          }
        }
        if ((long)uVar14 <= (long)local_80) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428d8);
          (*pcVar6)();
        }
        if (uVar1 != uVar11) {
          if ((long)uVar11 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428e4);
            (*pcVar6)();
          }
          plVar13 = (long *)(lVar4 + 0x70 + local_80 * 0x60);
          do {
            if (*plVar13 <= lVar9) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428a4);
              (*pcVar6)();
            }
            uVar10 = uVar10 - 1;
            plVar13 = plVar13 + 0xc;
          } while (uVar10 != 0);
          if (*(long *)(lVar4 + uVar1 * 0x60 + 0x10) != lVar9 + 1) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428e8);
            (*pcVar6)();
          }
        }
        local_70 = uVar17 & 1 | uVar11 << 1;
        _swift_unknownObjectRetain(lVar2);
        uVar11 = uVar1;
        lVar18 = lVar2;
        local_80 = uVar14;
        local_78 = lVar4;
      }
      _swift_unknownObjectRetain(uVar16);
      _swift_unknownObjectRelease(lVar18,local_78,uVar11,local_70,lVar9,bVar5 ^ 1);
      _swift_unknownObjectRelease(uVar16);
      bVar7 = SCARRY8(param_1,1);
      param_1 = param_1 + 1;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428b8);
        (*pcVar6)();
      }
      uVar12 = uVar12 >> 1;
      lVar9 = uVar12 - lVar3;
      if (SBORROW8(uVar12,lVar3)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428bc);
        (*pcVar6)();
      }
      bVar7 = SCARRY8(local_58,lVar9);
      local_58 = local_58 + lVar9;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004428c0);
        (*pcVar6)();
      }
      uVar17 = uVar17 & 1 | uVar8;
    } while (local_80 != uVar15);
    FUN_100266d4c(param_3);
  }
  auVar19._8_8_ = local_58;
  auVar19._0_8_ = param_1;
  return auVar19;
}

