// rea decompile_all
// name: FUN_10038a7a0
// address: 0x10038a7a0
// body: available
// range: 0x10038a7a0-0x10038a843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038a7a0(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10038a844);
    (*pcVar1)();
  }
  if (param_2 != 0) {
    lVar4 = *(long *)(param_3 + 0x10);
    lVar5 = 0;
    do {
      if (lVar4 < param_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038a838);
        (*pcVar1)();
      }
      if (param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038a83c);
        (*pcVar1)();
      }
      lVar3 = lVar4;
      if (lVar4 != param_1) {
        lVar3 = param_1 + 1;
      }
      if (lVar4 < lVar3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038a840);
        (*pcVar1)();
      }
      param_1 = lVar4;
      if (lVar3 != lVar4) {
        pcVar6 = (char *)(param_3 + 0x60 + lVar3 * 0x48);
        do {
          if (lVar4 <= lVar3) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10038a834);
            (*pcVar1)();
          }
          param_1 = lVar3;
          if (*pcVar6 == '\x06') break;
          lVar3 = lVar3 + 1;
          pcVar6 = pcVar6 + 0x48;
          param_1 = lVar4;
        } while (lVar4 != lVar3);
      }
      bVar2 = lVar5 != param_2 + -1;
      lVar5 = lVar5 + 1;
    } while (bVar2);
  }
  return;
}

