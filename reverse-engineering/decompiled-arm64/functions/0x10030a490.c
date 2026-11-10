// rea decompile_all
// name: FUN_10030a490
// address: 0x10030a490
// body: available
// range: 0x10030a490-0x10030a56b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030a568 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030a490(ulong param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = _pthread_once((pthread_once_t *)&DAT_100772728,FUN_10030a45c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (DAT_1007ad3f8 == 0) goto LAB_10030a548;
  pvVar2 = _pthread_getspecific(DAT_1007ad400);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = _calloc(1,0x28);
    if (pvVar2 == (void *)0x0) goto LAB_10030a548;
    iVar1 = _pthread_setspecific(DAT_1007ad400,pvVar2);
    if (iVar1 != 0) {
      _free(pvVar2);
      goto LAB_10030a548;
    }
  }
  iVar1 = _pthread_mutex_lock((pthread_mutex_t *)&DAT_100772738);
  if (iVar1 == 0) {
    *(code **)(&DAT_1007ad408 + (param_1 & 0xffffffff) * 8) = param_3;
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_100772738);
    *(undefined8 *)((long)pvVar2 + (param_1 & 0xffffffff) * 8) = param_2;
    return 1;
  }
LAB_10030a548:
  (*param_3)(param_2);
  return 0;
}

