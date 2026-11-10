// rea decompile_all
// name: FUN_1003093d4
// address: 0x1003093d4
// body: available
// range: 0x1003093d4-0x100309517 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100309514 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003093d4(undefined8 *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  undefined1 auStack_120 [112];
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_90 [9];
  long local_48;
  
  lVar1 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_90[5] = 0;
  local_90[4] = 0;
  local_90[7] = 0;
  local_90[6] = 0;
  local_90[1] = param_2[1];
  local_90[0] = *param_2;
  local_90[3] = 0;
  local_90[2] = 0;
  do {
    *(ulong *)((long)local_90 + lVar1 + 8) =
         *(ulong *)((long)local_90 + lVar1 + 8) ^ 0x3636363636363636;
    *(ulong *)((long)local_90 + lVar1) = *(ulong *)((long)local_90 + lVar1) ^ 0x3636363636363636;
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x40);
  FUN_1002f17f4(auStack_120);
  FUN_1002f19b8(auStack_120,local_90,0x40);
  FUN_1002f19b8(auStack_120,param_3,0x10);
  FUN_1002f19b8(auStack_120,param_4,param_5);
  FUN_1002f1acc(&local_b0,auStack_120);
  lVar1 = 0;
  do {
    *(ulong *)((long)local_90 + lVar1 + 8) =
         *(ulong *)((long)local_90 + lVar1 + 8) ^ 0x6a6a6a6a6a6a6a6a;
    *(ulong *)((long)local_90 + lVar1) = *(ulong *)((long)local_90 + lVar1) ^ 0x6a6a6a6a6a6a6a6a;
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x40);
  FUN_1002f17f4(auStack_120);
  FUN_1002f19b8(auStack_120,local_90,0x40);
  FUN_1002f19b8(auStack_120,&local_b0,0x20);
  FUN_1002f1acc(&local_b0,auStack_120);
  param_1[1] = uStack_a8;
  *param_1 = local_b0;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

