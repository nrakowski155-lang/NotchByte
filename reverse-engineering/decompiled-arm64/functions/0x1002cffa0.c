// rea decompile_all
// name: FUN_1002cffa0
// address: 0x1002cffa0
// body: available
// range: 0x1002cffa0-0x1002d008b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d0010 to 0x1002ce464 FUN_1002ce464 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d003c to 0x1002cde7c FUN_1002cde7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d0084 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002d0088 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cffa0(undefined8 param_1,long param_2,undefined8 param_3,ulong param_4)

{
  undefined1 auStack_b8 [144];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_4 < 10) && (param_4 * 2 - param_2 == 0)) {
    if (param_4 == 8) {
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
        FUN_1002cde7c(param_1,param_3);
        return;
      }
    }
    else if (param_4 == 4) {
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
        FUN_1002ce464(param_1,param_3);
        return;
      }
    }
    else {
      FUN_1002cfcb0(param_1,param_3,param_4,auStack_b8);
      FUN_1002fc544(auStack_b8,param_4 << 4);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

