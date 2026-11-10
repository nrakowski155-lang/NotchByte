// rea decompile_all
// name: FUN_1002daee0
// address: 0x1002daee0
// body: available
// range: 0x1002daee0-0x1002dafa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dafa4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002daee0(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_d8;
  undefined8 local_d0 [10];
  undefined1 auStack_7a [66];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002dafa8(param_1,auStack_7a,&local_d8,0x42,param_3);
  if ((int)lVar1 != 0) {
    if (*(int *)(param_1 + 0x214) == 0) {
      FUN_10032e254();
      goto LAB_1002dafa4;
    }
    local_d0[7] = 0;
    local_d0[6] = 0;
    local_d0[9] = 0;
    local_d0[8] = 0;
    local_d0[3] = 0;
    local_d0[2] = 0;
    local_d0[5] = 0;
    local_d0[4] = 0;
    local_d0[1] = 0;
    local_d0[0] = 0;
    FUN_1002c8598(local_d0,(long)*(int *)(param_1 + 0x108) + 1,auStack_7a,local_d8);
    FUN_1002c956c(param_2,local_d0,local_d0[*(int *)(param_1 + 0x108)],
                  *(undefined8 *)(param_1 + 0x100));
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
LAB_1002dafa4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

