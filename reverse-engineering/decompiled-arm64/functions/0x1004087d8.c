// rea decompile_all
// name: FUN_1004087d8
// address: 0x1004087d8
// body: available
// range: 0x1004087d8-0x10040889b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100408894 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100408898 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004087d8(undefined8 param_1)

{
  code *pcVar1;
  long lVar2;
  long unaff_x20;
  long lVar3;
  long *unaff_x22;
  
  lVar2 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar3 = *unaff_x22;
  *(long *)(lVar3 + 0x1a8) = unaff_x20;
  _swift_task_dealloc(*(undefined8 *)(lVar3 + 0x1a0));
  _swift_release(*(undefined8 *)(lVar3 + 0x198));
  if (unaff_x20 == 0) {
    *(undefined8 *)(lVar3 + 0x1b0) = param_1;
    if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar2) goto LAB_100408898;
    pcVar1 = FUN_10040889c;
  }
  else {
    if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar2) {
LAB_100408898:
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    pcVar1 = FUN_100409888;
  }
  _swift_task_switch(pcVar1,0,0);
  return;
}

