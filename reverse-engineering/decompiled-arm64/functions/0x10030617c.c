// rea decompile_all
// name: FUN_10030617c
// address: 0x10030617c
// body: available
// range: 0x10030617c-0x1003061d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003061b8 to 0x10059d2b8 _memcmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10030617c(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  size_t sVar3;
  
  if (*param_1 == 0) {
    FUN_10032f5b0();
  }
  else if (*param_1 == *param_2) {
    sVar3 = param_1[2];
    if (sVar3 == param_2[2]) {
      if (sVar3 != 0) {
        uVar1 = _memcmp((void *)param_1[1],(void *)param_2[1],sVar3);
        return (long *)(ulong)uVar1;
      }
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)0x1;
    }
    return plVar2;
  }
  FUN_10032f588();
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  FUN_10030a388(param_1 + 1);
  plVar2 = (long *)*param_1;
  FUN_1002fc01c();
  if (plVar2 == (long *)0x0) {
    FUN_10030a3c0(param_1 + 1);
    FUN_1002fbfac(*param_1);
    _pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 1));
    FUN_1002fc508(param_1);
    return param_1;
  }
  FUN_10032f5d8();
  FUN_100306244();
  return plVar2;
}

