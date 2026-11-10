// rea decompile_all
// name: FUN_1002fc56c
// address: 0x1002fc56c
// body: available
// range: 0x1002fc56c-0x1002fc5df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fc5dc to 0x1002fc430 FUN_1002fc430 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1002fc56c(void *param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  if (param_1 != (void *)0x0) {
    pvVar2 = *(void **)((long)param_1 + -8);
    pvVar1 = param_2;
    FUN_1002fc430();
    if (pvVar1 != (void *)0x0) {
      if (param_2 <= pvVar2) {
        pvVar2 = param_2;
      }
      _memcpy(pvVar1,param_1,(size_t)pvVar2);
      FUN_1002fc508(param_1);
    }
    return pvVar1;
  }
  FUN_1002fc430(param_2);
  return param_2;
}

