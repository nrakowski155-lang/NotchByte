// rea decompile_all
// name: FUN_100322044
// address: 0x100322044
// body: available
// range: 0x100322044-0x1003220bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003220b0 to 0x1002fc508 FUN_1002fc508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100322044(undefined8 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    iVar1 = (int)param_1 + 0xf8;
    FUN_1003067f4();
    if (iVar1 != 0) {
      _pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 1));
      FUN_100309ae4(param_1[0x1a],FUN_100322bbc,FUN_100321f58);
      FUN_100309ae4(*param_1,FUN_100322bc8,FUN_1003220dc);
      FUN_100326048(param_1[0x1b]);
      FUN_1002fc508(param_1);
      return;
    }
  }
  return;
}

