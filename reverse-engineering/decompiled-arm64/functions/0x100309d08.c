// rea decompile_all
// name: FUN_100309d08
// address: 0x100309d08
// body: available
// range: 0x100309d08-0x100309d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100309d40 to 0x100309c94 FUN_100309c94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100309d08(long *param_1,long param_2)

{
  long lVar1;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    lVar1 = 0;
    do {
      if (*(long *)(param_1[1] + lVar1 * 8) == param_2) {
        FUN_100309c94(param_1,lVar1);
        return param_1;
      }
      lVar1 = lVar1 + 1;
    } while (*param_1 != lVar1);
  }
  return (long *)0x0;
}

