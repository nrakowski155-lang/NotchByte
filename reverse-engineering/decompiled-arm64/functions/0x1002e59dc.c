// rea decompile_all
// name: FUN_1002e59dc
// address: 0x1002e59dc
// body: available
// range: 0x1002e59dc-0x1002e5ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e5ab4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e59dc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined1 auStack_90 [72];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d9d58();
  puVar1 = param_1;
  FUN_1002c808c();
  uVar2 = ((ulong)puVar1 & 0xffffffff) + 7 >> 3;
  if (param_4 <= uVar2) {
    uVar2 = param_4;
  }
  FUN_1002c8598(param_2,(long)*(int *)(param_1 + 1),param_3,uVar2);
  if (((ulong)puVar1 & 0xffffffff) < uVar2 << 3) {
    FUN_1002d1f94(param_2,param_2,8 - ((uint)puVar1 & 7),(long)*(int *)(param_1 + 1));
  }
  FUN_1002c95e4(param_2,0,*param_1,auStack_90,(long)*(int *)(param_1 + 1));
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

