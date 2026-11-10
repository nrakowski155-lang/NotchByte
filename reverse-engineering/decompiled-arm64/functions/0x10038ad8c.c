// rea decompile_all
// name: FUN_10038ad8c
// address: 0x10038ad8c
// body: available
// range: 0x10038ad8c-0x10038ae3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10038ad8c(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  if (param_2 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae40);
    (*pcVar1)();
  }
  if (param_1 == param_2) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    lVar5 = *(long *)(param_3 + 0x10);
    do {
      bVar2 = SCARRY8(lVar3,1);
      lVar3 = lVar3 + 1;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae30);
        (*pcVar1)();
      }
      if (lVar5 < param_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae34);
        (*pcVar1)();
      }
      if (param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae38);
        (*pcVar1)();
      }
      lVar4 = lVar5;
      if (lVar5 != param_1) {
        lVar4 = param_1 + 1;
      }
      if (lVar5 < lVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae3c);
        (*pcVar1)();
      }
      param_1 = lVar5;
      if (lVar4 != lVar5) {
        pcVar6 = (char *)(param_3 + 0x60 + lVar4 * 0x48);
        do {
          if (lVar5 <= lVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10038ae2c);
            (*pcVar1)();
          }
          param_1 = lVar4;
          if (*pcVar6 == '\x06') break;
          lVar4 = lVar4 + 1;
          pcVar6 = pcVar6 + 0x48;
          param_1 = lVar5;
        } while (lVar5 != lVar4);
      }
    } while (param_1 != param_2);
  }
  return lVar3;
}

