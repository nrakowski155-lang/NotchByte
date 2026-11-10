// rea decompile_all
// name: FUN_10031bdc4
// address: 0x10031bdc4
// body: available
// range: 0x10031bdc4-0x10031be73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031be70 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031bdc4(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 local_80;
  undefined1 auStack_78 [80];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = param_2;
  local_80 = param_3;
  FUN_100309a1c();
  if (uVar2 != 0) {
    uVar2 = 0;
    do {
      uVar1 = param_2;
      FUN_100309a68(param_2,uVar2);
      FUN_100298398(auStack_78,0x50,uVar1);
      FUN_10031f0e0(0,auStack_78,&local_80);
      uVar2 = uVar2 + 1;
      uVar1 = param_2;
      FUN_100309a1c();
      param_3 = local_80;
    } while (uVar2 < uVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

