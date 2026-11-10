// rea decompile_all
// name: FUN_1003a98a8
// address: 0x1003a98a8
// body: available
// range: 0x1003a98a8-0x1003a994f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a9948 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a994c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a98a8(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *unaff_x22;
  
  lVar1 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar2 = *unaff_x22;
  uVar4 = *(undefined8 *)(lVar2 + 0x4e0);
  uVar3 = *(undefined8 *)(lVar2 + 0x4d8);
  *(undefined8 *)(lVar2 + 0x738) = param_1;
  *(undefined8 *)(lVar2 + 0x740) = param_2;
  _swift_task_dealloc(*(undefined8 *)(lVar2 + 0x730));
  FUN_100009ecc(uVar3,uVar4);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar1) {
    _swift_task_switch(FUN_1003a9950,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

