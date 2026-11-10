// rea decompile_all
// name: FUN_10031da28
// address: 0x10031da28
// body: available
// range: 0x10031da28-0x10031daf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031daf0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031da28(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_e0;
  undefined1 auStack_d8 [80];
  undefined1 auStack_88 [80];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar2 = param_2;
  local_e0 = param_3;
  FUN_100309a1c();
  if (puVar2 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
    do {
      puVar1 = param_2;
      FUN_100309a68(param_2,puVar2);
      FUN_100298398(auStack_88,0x50,*puVar1);
      FUN_100298398(auStack_d8,0x50,puVar1[1]);
      FUN_10031f0e0(auStack_88,auStack_d8,&local_e0);
      puVar2 = (undefined8 *)((long)puVar2 + 1);
      puVar1 = param_2;
      FUN_100309a1c();
      param_3 = local_e0;
    } while (puVar2 < puVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

