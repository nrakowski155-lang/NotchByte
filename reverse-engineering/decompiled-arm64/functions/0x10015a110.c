// rea decompile_all
// name: FUN_10015a110
// address: 0x10015a110
// body: available
// range: 0x10015a110-0x10015a1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015a1e0 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015a1e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10015a110(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  long *unaff_x22;
  
  lVar2 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar3 = *unaff_x22;
  *(undefined8 *)(lVar3 + 0x270) = param_1;
  *(undefined8 *)(lVar3 + 0x278) = param_2;
  *(long *)(lVar3 + 0x280) = unaff_x20;
  _swift_task_dealloc(*(undefined8 *)(lVar3 + 0x268));
  if (unaff_x20 == 0) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar2) goto LAB_10015a1e4;
    pcVar1 = FUN_10015a1e8;
  }
  else {
    if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar2) {
LAB_10015a1e4:
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail(0);
    }
    pcVar1 = FUN_10015ab08;
  }
  _swift_task_switch(pcVar1,0,0);
  return;
}

