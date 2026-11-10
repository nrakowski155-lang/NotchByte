// rea decompile_all
// name: FUN_1002cefac
// address: 0x1002cefac
// body: available
// range: 0x1002cefac-0x1002cf0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cf0a4 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002cf0a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cefac(undefined8 param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  undefined1 auStack_c8 [144];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_4 < 10) && ((long)*(int *)(param_5 + 0x20) == param_4)) {
    if (param_4 < 2) {
      if (param_2 == param_3) {
        FUN_1002cffa0(auStack_c8,param_4 << 1,param_2,param_4);
      }
      else {
        FUN_1002cf8e0();
      }
      FUN_1002cf188(param_1,param_4,auStack_c8,param_4 << 1,param_5);
      if ((int)param_1 != 0) {
        FUN_1002fc544(auStack_c8,param_4 << 4);
        goto LAB_1002cf078;
      }
    }
    else {
      FUN_1002c64e0(param_1,param_2,param_3,*(undefined8 *)(param_5 + 0x18),param_5 + 0x30,param_4);
      if ((int)param_1 != 0) {
LAB_1002cf078:
        if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

