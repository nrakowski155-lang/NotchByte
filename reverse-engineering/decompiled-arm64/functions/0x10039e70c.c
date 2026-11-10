// rea decompile_all
// name: FUN_10039e70c
// address: 0x10039e70c
// body: available
// range: 0x10039e70c-0x10039e797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10039e70c(long param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  
  param_3 = param_3 >> 1;
  if (param_3 - param_2 != 0) {
    if ((long)param_3 < param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e794);
      (*pcVar2)();
    }
    if (*(char *)(param_1 + param_2) < '\0') {
      return false;
    }
    uVar4 = param_2 + 1;
    if (uVar4 != param_3) {
      if ((long)param_3 <= (long)uVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e798);
        (*pcVar2)();
      }
      if (*(char *)(param_1 + uVar4) < '\0') {
        return false;
      }
      uVar4 = param_2 + 2;
      if (uVar4 != param_3) {
        lVar5 = (param_3 - param_2) + -3;
        do {
          if ((long)param_3 <= (long)uVar4) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e790);
            (*pcVar2)();
          }
          pcVar1 = (char *)(param_1 + uVar4);
          bVar3 = lVar5 != 0;
          lVar5 = lVar5 + -1;
        } while ((-1 < *pcVar1) && (uVar4 = uVar4 + 1, bVar3));
        return -1 < *pcVar1;
      }
    }
  }
  return true;
}

