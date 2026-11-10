// rea decompile_all
// name: FUN_1002ed5a0
// address: 0x1002ed5a0
// body: available
// range: 0x1002ed5a0-0x1002ed65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ed64c to 0x1002fc508 FUN_1002fc508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ed5a0(long *param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 != (long *)0x0) {
    iVar1 = (int)param_1 + 0x50;
    FUN_1003067f4();
    if (iVar1 != 0) {
      lVar2 = *param_1;
      if (*(code **)(lVar2 + 0x18) != (code *)0x0) {
        (**(code **)(lVar2 + 0x18))(param_1);
        lVar2 = *param_1;
      }
      FUN_1002ba538(lVar2);
      FUN_1002c26e8(&DAT_100772490,param_1,param_1 + 9);
      FUN_1002c7db4(param_1[1]);
      FUN_1002c7db4(param_1[2]);
      FUN_1002c7db4(param_1[3]);
      FUN_1002c7db4(param_1[4]);
      FUN_1002c7db4(param_1[5]);
      FUN_1002c7db4(param_1[6]);
      FUN_1002c7db4(param_1[7]);
      FUN_1002c7db4(param_1[8]);
      FUN_1002eea74(param_1);
      _pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 0xb));
      FUN_1002fc508(param_1);
      return;
    }
  }
  return;
}

