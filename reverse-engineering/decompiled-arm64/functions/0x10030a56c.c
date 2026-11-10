// rea decompile_all
// name: FUN_10030a56c
// address: 0x10030a56c
// body: available
// range: 0x10030a56c-0x10030a627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030a624 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10030a56c(void *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 local_60 [5];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_1 != (void *)0x0) &&
     (iVar1 = _pthread_mutex_lock((pthread_mutex_t *)&DAT_100772738), iVar1 == 0)) {
    local_60[1] = uRam00000001007ad410;
    local_60[0] = _DAT_1007ad408;
    local_60[3] = uRam00000001007ad420;
    local_60[2] = _DAT_1007ad418;
    local_60[4] = DAT_1007ad428;
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_100772738);
    lVar2 = 0;
    do {
      if (*(code **)((long)local_60 + lVar2) != (code *)0x0) {
        (**(code **)((long)local_60 + lVar2))(*(undefined8 *)((long)param_1 + lVar2));
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x28);
    _free(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

