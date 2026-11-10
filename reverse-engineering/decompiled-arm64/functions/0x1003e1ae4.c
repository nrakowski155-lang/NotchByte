// rea decompile_all
// name: FUN_1003e1ae4
// address: 0x1003e1ae4
// body: available
// range: 0x1003e1ae4-0x1003e1d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003e1ae4(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  byte bVar15;
  byte bVar16;
  
  if (*param_1 < *param_2) {
LAB_1003e1b10:
    bVar5 = true;
  }
  else {
    if (*param_1 <= *param_2) {
      if (param_1[1] < param_2[1]) goto LAB_1003e1b10;
      if (param_1[1] <= param_2[1]) {
        if (param_1[2] < param_2[2]) goto LAB_1003e1b10;
        if (param_1[2] <= param_2[2]) {
          if (param_1[3] < param_2[3]) goto LAB_1003e1b10;
          if (param_1[3] <= param_2[3]) {
            if (param_1[4] < param_2[4]) goto LAB_1003e1b10;
            if (param_1[4] <= param_2[4]) {
              if (param_1[5] < param_2[5]) goto LAB_1003e1b10;
              if (param_1[5] <= param_2[5]) {
                if ((double)param_1[6] < (double)param_2[6]) goto LAB_1003e1b10;
                if ((double)param_1[6] <= (double)param_2[6]) {
                  lVar12 = param_1[7];
                  uVar2 = param_1[9];
                  lVar11 = param_2[7];
                  uVar3 = param_2[9];
                  uVar14 = (ulong)param_1[10] >> 1;
                  uVar13 = (ulong)param_2[10] >> 1;
                  if (uVar2 != uVar14) {
                    if ((long)uVar14 <= (long)uVar2) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1cf8);
                      (*pcVar4)();
                    }
                    if (uVar3 != uVar13) {
                      if ((long)uVar13 <= (long)uVar3) {
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1cfc);
                        (*pcVar4)();
                      }
                      lVar7 = param_1[8];
                      lVar6 = param_2[8];
                      bVar15 = *(byte *)(lVar7 + uVar2);
                      bVar16 = *(byte *)(lVar6 + uVar3);
                      if (bVar15 != bVar16) {
LAB_1003e1cc4:
                        FUN_100279fb4();
                        FUN_100279fb4(param_2);
                        _swift_unknownObjectRelease(lVar11);
                        _swift_unknownObjectRelease(lVar12);
                        return bVar15 < bVar16;
                      }
                      uVar10 = uVar2 + 1;
                      if (uVar10 != uVar14) {
                        if ((long)uVar14 <= (long)uVar10) {
                    /* WARNING: Does not return */
                          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1d04);
                          (*pcVar4)();
                        }
                        uVar1 = uVar3 + 1;
                        if (uVar1 != uVar13) {
                          if ((long)uVar13 <= (long)uVar1) {
                    /* WARNING: Does not return */
                            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1d08);
                            (*pcVar4)();
                          }
                          bVar15 = *(byte *)(lVar7 + uVar10);
                          bVar16 = *(byte *)(lVar6 + uVar1);
                          if (bVar15 == bVar16) {
                            uVar10 = uVar3 + 2;
                            lVar9 = (uVar14 - uVar2) + -2;
                            pbVar8 = (byte *)(lVar7 + uVar2 + 2);
                            do {
                              if ((lVar9 == 0) || (uVar13 == uVar10)) goto LAB_1003e1c00;
                              if ((long)uVar13 <= (long)uVar10) {
                    /* WARNING: Does not return */
                                pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1d00);
                                (*pcVar4)();
                              }
                              bVar16 = *(byte *)(lVar6 + uVar10);
                              uVar10 = uVar10 + 1;
                              bVar15 = *pbVar8;
                              lVar9 = lVar9 + -1;
                              pbVar8 = pbVar8 + 1;
                            } while (bVar15 == bVar16);
                          }
                          goto LAB_1003e1cc4;
                        }
                      }
                    }
                  }
LAB_1003e1c00:
                  FUN_100279fb4();
                  FUN_100279fb4(param_2);
                  _swift_unknownObjectRelease(lVar11);
                  _swift_unknownObjectRelease(lVar12);
                  if (SBORROW8(uVar14,uVar2)) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1cf0);
                    (*pcVar4)();
                  }
                  if (!SBORROW8(uVar13,uVar3)) {
                    return (long)(uVar14 - uVar2) < (long)(uVar13 - uVar3);
                  }
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e1cf4);
                  (*pcVar4)();
                }
              }
            }
          }
        }
      }
    }
    bVar5 = false;
  }
  return bVar5;
}

