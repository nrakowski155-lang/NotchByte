// rea decompile_all
// name: FUN_10046a5a0
// address: 0x10046a5a0
// body: available
// range: 0x10046a5a0-0x10046a68f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10046a5a0(long *param_1,long *param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = param_3;
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10046a68c);
        (*pcVar3)();
      }
      lVar6 = param_4;
      if (param_4 != 0) {
        if (param_4 < 1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10046a690);
          (*pcVar3)();
        }
        *param_2 = param_5;
        lVar6 = param_3;
        if ((((param_3 != 1) && (lVar6 = param_4, param_4 != 1)) &&
            (param_2[1] = param_5, lVar6 = param_3, param_3 != 2)) &&
           (lVar6 = param_4, param_4 != 2)) {
          plVar4 = param_2 + 2;
          uVar1 = param_4 - 3U;
          if (param_3 - 3U <= param_4 - 3U) {
            uVar1 = param_3 - 3U;
          }
          uVar1 = uVar1 + 1;
          if (uVar1 < 5) {
            lVar5 = 3;
          }
          else {
            uVar2 = 4;
            if ((uVar1 & 3) != 0) {
              uVar2 = uVar1 & 3;
            }
            lVar6 = uVar1 - uVar2;
            lVar5 = lVar6 + 3;
            plVar4 = plVar4 + lVar6;
            do {
              param_2[3] = param_5;
              param_2[2] = param_5;
              param_2[5] = param_5;
              param_2[4] = param_5;
              lVar6 = lVar6 + -4;
              param_2 = param_2 + 4;
            } while (lVar6 != 0);
          }
          do {
            *plVar4 = param_5;
            lVar6 = param_3;
            if (param_3 == lVar5) break;
            plVar4 = plVar4 + 1;
            lVar5 = lVar5 + 1;
            lVar6 = param_4;
          } while (param_4 + 1 != lVar5);
        }
      }
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = lVar6;
  return lVar6;
}

