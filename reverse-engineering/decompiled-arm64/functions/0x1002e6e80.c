// rea decompile_all
// name: FUN_1002e6e80
// address: 0x1002e6e80
// body: available
// range: 0x1002e6e80-0x1002e6f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e6f38 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e6e80(long param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_7c;
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1 + 8;
  FUN_1002d837c(lVar1,auStack_78,&local_7c);
  if ((int)lVar1 != 0) {
    lVar1 = param_1 + 8;
    FUN_1002d8148(lVar1,param_1 + 0x48);
    if ((int)lVar1 != 0) {
      lVar1 = param_1 + 8;
      FUN_1002d835c(lVar1,auStack_78,local_7c);
      if ((int)lVar1 != 0) {
        param_1 = param_1 + 8;
        FUN_1002d837c(param_1,param_2,param_3);
        if ((int)param_1 != 0) {
          uVar2 = 1;
          goto LAB_1002e6f0c;
        }
      }
    }
  }
  uVar2 = 0;
  *param_3 = 0;
LAB_1002e6f0c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

