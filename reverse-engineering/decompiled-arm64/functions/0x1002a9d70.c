// rea decompile_all
// name: FUN_1002a9d70
// address: 0x1002a9d70
// body: available
// range: 0x1002a9d70-0x1002a9e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a9e14 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a9d70(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_3c = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = *param_5;
  local_30 = *(undefined4 *)(param_5 + 1);
  uStack_2c = 0;
  if (*(long *)(param_1 + 0xf8) == 0) {
    FUN_1002e8e28(param_3,param_2,param_4,param_1,&local_38,&local_28,&local_3c,
                  *(undefined8 *)(param_1 + 0x100));
  }
  else {
    FUN_1002e8fb4(param_3,param_2,param_4,param_1,&local_38,&local_28,&local_3c);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

