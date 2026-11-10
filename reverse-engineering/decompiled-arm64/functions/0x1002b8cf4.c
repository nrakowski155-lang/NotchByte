// rea decompile_all
// name: FUN_1002b8cf4
// address: 0x1002b8cf4
// body: available
// range: 0x1002b8cf4-0x1002b8eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b8eac to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b8cf4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  long *plVar1;
  long lVar2;
  undefined1 auStack_328 [72];
  undefined1 auStack_2e0 [72];
  undefined1 auStack_298 [216];
  long local_1c0 [9];
  undefined1 auStack_178 [264];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002b9968(local_1c0,param_1 + 0x28,param_5);
  FUN_1002b99c0(param_2,auStack_178,local_1c0[0] << 1,param_9,param_10,param_7,param_8);
  if ((int)param_2 != 0) {
    lVar2 = (long)(int)param_1[0x29] << 1;
    FUN_1002b9cd8(auStack_298,lVar2,auStack_178,local_1c0[0]);
    (**(code **)(*param_1 + 0x78))(param_1,auStack_2e0,auStack_298,lVar2);
    FUN_1002b9cd8(auStack_298,lVar2,auStack_178 + local_1c0[0],local_1c0[0]);
    (**(code **)(*param_1 + 0x78))(param_1,auStack_328,auStack_298,lVar2);
    lVar2 = (long)(int)param_1[0x29];
    plVar1 = local_1c0;
    FUN_1002c832c(plVar1,lVar2,param_1 + 0x28);
    if ((int)plVar1 != 0) {
      FUN_1002d1f94(local_1c0,local_1c0,2,lVar2);
      FUN_1002b949c(param_1,param_3,local_1c0,lVar2,param_4,auStack_178,auStack_2e0);
      FUN_1002b949c(param_1,param_3,local_1c0,lVar2,param_4,auStack_298,auStack_328);
      (**(code **)(*param_1 + 0x10))(param_1,param_6,auStack_178,auStack_298);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

