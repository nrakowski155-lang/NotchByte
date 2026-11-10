// rea decompile_all
// name: FUN_10020b34c
// address: 0x10020b34c
// body: available
// range: 0x10020b34c-0x10020b3df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020b34c(long *param_1,long *param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_2;
  lVar2 = 0;
  FUN_10020b2b4(0,param_4,param_5);
  lVar3 = *(long *)(param_3 + *(int *)(lVar2 + 0x24));
  lVar2 = lVar3 - lVar5;
  if (SBORROW8(lVar3,lVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10020b3e0);
    (*pcVar1)();
  }
  if (lVar2 < lVar3) {
    lVar4 = 1;
    do {
      lVar5 = lVar4 * lVar3;
      if (SUB168(SEXT816(lVar4) * SEXT816(lVar3),8) != lVar5 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10020b3dc);
        (*pcVar1)();
      }
      lVar3 = lVar3 + -1;
      lVar4 = lVar5;
    } while (lVar2 < lVar3);
  }
  else {
    lVar5 = 1;
  }
  *param_1 = lVar5;
  return;
}

