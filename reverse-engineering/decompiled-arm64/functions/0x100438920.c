// rea decompile_all
// name: FUN_100438920
// address: 0x100438920
// body: available
// range: 0x100438920-0x100438bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100438920(long *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  byte bVar3;
  code *pcVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *unaff_x20;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long local_70;
  
  lVar18 = unaff_x20[1];
  lVar14 = *unaff_x20;
  uVar5 = unaff_x20[2];
  lVar19 = unaff_x20[4];
  uVar15 = unaff_x20[3];
  if (param_2 != (undefined8 *)0x0) {
    local_70 = param_3;
    if (param_3 == 0) goto LAB_100438b80;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bf4);
      (*pcVar4)();
    }
    uVar10 = uVar15 >> 1;
    if (uVar5 != uVar10) {
      if ((long)uVar5 < (long)uVar10) {
        local_70 = 1;
        do {
          if ((long)uVar10 <= (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bc4);
            (*pcVar4)();
          }
          puVar6 = (undefined8 *)(lVar18 + uVar5 * 0x60);
          uVar13 = *puVar6;
          uVar2 = *(undefined1 *)(puVar6 + 1);
          bVar3 = *(byte *)(puVar6 + 3);
          uVar20 = puVar6[5];
          uVar16 = puVar6[4];
          uVar23 = puVar6[7];
          uVar22 = puVar6[6];
          uVar1 = uVar5 + 1;
          if (bVar3 == 0) {
            lVar21 = puVar6[9];
            lVar17 = puVar6[8];
            if (lVar17 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bf8);
              (*pcVar4)();
            }
            uVar7 = puVar6[10];
            uVar11 = puVar6[0xb];
            _swift_unknownObjectRetain();
            lVar9 = 0;
            uVar5 = uVar1;
          }
          else {
            lVar9 = puVar6[2];
            uVar7 = uVar10;
            if (uVar1 != uVar10) {
              plVar8 = (long *)(lVar18 + 0x70 + uVar5 * 0x60);
              uVar11 = uVar1;
              do {
                if ((long)uVar10 <= (long)uVar11) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bc0);
                  (*pcVar4)();
                }
                uVar7 = uVar11;
                if (*plVar8 <= lVar9) break;
                uVar11 = uVar11 + 1;
                plVar8 = plVar8 + 0xc;
                uVar7 = uVar10;
              } while (uVar10 != uVar11);
              if ((long)uVar7 <= (long)uVar5) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bcc);
                (*pcVar4)();
              }
              if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bd0);
                (*pcVar4)();
              }
            }
            uVar11 = uVar7 - uVar1;
            if (SBORROW8(uVar7,uVar1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bd4);
              (*pcVar4)();
            }
            if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bd8);
              (*pcVar4)();
            }
            if (SBORROW8(uVar10,uVar1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bdc);
              (*pcVar4)();
            }
            uVar12 = uVar10;
            if (uVar11 <= uVar10 - uVar1) {
              uVar12 = uVar1 + uVar11;
              if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438be8);
                (*pcVar4)();
              }
              if ((long)uVar10 < (long)uVar12) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438be4);
                (*pcVar4)();
              }
            }
            if ((long)uVar12 <= (long)uVar5) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100438be0);
              (*pcVar4)();
            }
            if (uVar1 != uVar7) {
              if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bec);
                (*pcVar4)();
              }
              plVar8 = (long *)(lVar18 + 0x70 + uVar5 * 0x60);
              do {
                if (*plVar8 <= lVar9) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bbc);
                  (*pcVar4)();
                }
                uVar11 = uVar11 - 1;
                plVar8 = plVar8 + 0xc;
              } while (uVar11 != 0);
              if (*(long *)(lVar18 + uVar1 * 0x60 + 0x10) != lVar9 + 1) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bf0);
                (*pcVar4)();
              }
            }
            uVar11 = uVar15 & 1 | uVar7 << 1;
            _swift_unknownObjectRetain(lVar14);
            uVar7 = uVar1;
            uVar5 = uVar12;
            lVar17 = lVar14;
            lVar21 = lVar18;
          }
          *param_2 = uVar13;
          *(undefined1 *)(param_2 + 1) = uVar2;
          param_2[3] = lVar21;
          param_2[2] = lVar17;
          param_2[4] = uVar7;
          param_2[5] = uVar11;
          param_2[6] = lVar9;
          *(byte *)(param_2 + 7) = bVar3 ^ 1;
          param_2[9] = uVar20;
          param_2[8] = uVar16;
          param_2[0xb] = uVar23;
          param_2[10] = uVar22;
          if (local_70 == param_3) {
            _swift_unknownObjectRetain(uVar16);
            local_70 = param_3;
            goto LAB_100438b80;
          }
          if (SCARRY8(local_70,1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100438bc8);
            (*pcVar4)();
          }
          if (uVar5 == uVar10) {
            _swift_unknownObjectRetain(uVar16);
            uVar5 = uVar10;
            goto LAB_100438b80;
          }
          param_2 = param_2 + 0xc;
          _swift_unknownObjectRetain(uVar16);
          local_70 = local_70 + 1;
        } while ((long)uVar5 < (long)uVar10);
      }
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100438b5c);
      (*pcVar4)();
    }
  }
  local_70 = 0;
LAB_100438b80:
  param_1[1] = lVar18;
  *param_1 = lVar14;
  param_1[2] = uVar5;
  param_1[4] = lVar19;
  param_1[3] = uVar15;
  return local_70;
}

