// rea decompile_all
// name: FUN_1002c8784
// address: 0x1002c8784
// body: available
// range: 0x1002c8784-0x1002c87c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c87c0 to 0x10032cf50 FUN_10032cf50 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c8784(long *param_1,ulong param_2)

{
  bool bVar1;
  long lVar2;
  char *pcVar3;
  
  if (param_2 < (ulong)((long)(int)param_1[1] << 3)) {
    lVar2 = param_2 + (long)(int)param_1[1] * -8;
    pcVar3 = (char *)(*param_1 + param_2);
    do {
      if (*pcVar3 != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_10032cf50();
      }
      bVar1 = lVar2 != -1;
      lVar2 = lVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar1);
  }
  return;
}

