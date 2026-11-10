// rea decompile_all
// name: FUN_10044627c
// address: 0x10044627c
// body: available
// range: 0x10044627c-0x100446497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10044627c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  if (*param_1 < *param_2) {
LAB_1004462a8:
    bVar7 = true;
  }
  else {
    if (*param_1 <= *param_2) {
      if (param_1[1] < param_2[1]) goto LAB_1004462a8;
      if (param_1[1] <= param_2[1]) {
        if (param_1[2] < param_2[2]) goto LAB_1004462a8;
        if (param_1[2] <= param_2[2]) {
          if (param_1[3] < param_2[3]) goto LAB_1004462a8;
          if (param_1[3] <= param_2[3]) {
            if (param_1[4] < param_2[4]) goto LAB_1004462a8;
            if (param_1[4] <= param_2[4]) {
              if (param_1[5] < param_2[5]) goto LAB_1004462a8;
              if (param_1[5] <= param_2[5]) {
                if ((double)param_1[6] < (double)param_2[6]) goto LAB_1004462a8;
                if ((double)param_1[6] <= (double)param_2[6]) {
                  lVar11 = param_1[7];
                  uVar2 = param_1[9];
                  lVar9 = param_2[7];
                  uVar3 = param_2[9];
                  uVar12 = (ulong)param_1[10] >> 1;
                  uVar10 = (ulong)param_2[10] >> 1;
                  if (uVar2 != uVar12) {
                    if ((long)uVar12 <= (long)uVar2) {
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1,0x100446494);
                      (*pcVar6)();
                    }
                    if (uVar3 != uVar10) {
                      if ((long)uVar10 <= (long)uVar3) {
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1,0x100446498);
                        (*pcVar6)();
                      }
                      bVar4 = *(byte *)(param_1[8] + uVar2);
                      bVar5 = *(byte *)(param_2[8] + uVar3);
                      if (bVar4 == bVar5) {
                        lVar8 = 0;
                        do {
                          if (~uVar2 + uVar12 == lVar8) goto LAB_100446398;
                          if ((long)uVar12 <= (long)(uVar2 + 1 + lVar8)) {
                    /* WARNING: Does not return */
                            pcVar6 = (code *)SoftwareBreakpoint(1,0x100446484);
                            (*pcVar6)();
                          }
                          if (~uVar3 + uVar10 == lVar8) goto LAB_100446398;
                          lVar1 = uVar3 + 1 + lVar8;
                          if ((lVar1 < (long)uVar3) || ((long)uVar10 <= lVar1)) {
                    /* WARNING: Does not return */
                            pcVar6 = (code *)SoftwareBreakpoint(1,0x100446488);
                            (*pcVar6)();
                          }
                          bVar4 = *(byte *)(param_1[8] + uVar2 + 1 + lVar8);
                          bVar5 = *(byte *)(param_2[8] + uVar3 + 1 + lVar8);
                          lVar8 = lVar8 + 1;
                        } while (bVar4 == bVar5);
                      }
                      FUN_100279fb4();
                      FUN_100279fb4(param_2);
                      _swift_unknownObjectRelease(lVar9);
                      _swift_unknownObjectRelease(lVar11);
                      return bVar4 < bVar5;
                    }
                  }
LAB_100446398:
                  FUN_100279fb4();
                  FUN_100279fb4(param_2);
                  _swift_unknownObjectRelease(lVar9);
                  _swift_unknownObjectRelease(lVar11);
                  if (SBORROW8(uVar12,uVar2)) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x10044648c);
                    (*pcVar6)();
                  }
                  if (!SBORROW8(uVar10,uVar3)) {
                    return (long)(uVar12 - uVar2) < (long)(uVar10 - uVar3);
                  }
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100446490);
                  (*pcVar6)();
                }
              }
            }
          }
        }
      }
    }
    bVar7 = false;
  }
  return bVar7;
}

