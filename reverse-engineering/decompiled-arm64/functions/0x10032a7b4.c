// rea decompile_all
// name: FUN_10032a7b4
// address: 0x10032a7b4
// body: available
// range: 0x10032a7b4-0x10032a85b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032a84c to 0x1002fc508 FUN_1002fc508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032a7b4(undefined8 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    iVar1 = (int)param_1 + 0x18;
    FUN_1003067f4();
    if (iVar1 != 0) {
      FUN_1002c26e8(&DAT_100772980,param_1,param_1 + 4);
      FUN_10029d030(*param_1,&DAT_10072f6b8);
      FUN_1003278c0(param_1[1]);
      thunk_FUN_10029a2d0(param_1[2]);
      thunk_FUN_10029a2d0(param_1[8]);
      FUN_1003187d0(param_1[9]);
      FUN_10031b284(param_1[10]);
      FUN_10031c050(param_1[0xb]);
      FUN_10031cf2c(param_1[0xc]);
      FUN_10032b210(param_1[0x11]);
      _pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 0x12));
      FUN_1002fc508(param_1);
      return;
    }
  }
  return;
}

