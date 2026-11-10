// rea decompile_all
// name: FUN_10025ceec
// address: 0x10025ceec
// body: available
// range: 0x10025ceec-0x10025cfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025cfa8 to 0x10025e118 FUN_10025e118 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10025cfac to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025ceec(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long unaff_x22;
  
  lVar2 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar3 = *(long *)(unaff_x22 + 0x108);
  *(long *)(unaff_x22 + 0x28) = lVar3;
  *(undefined8 *)(unaff_x22 + 0x30) = *(undefined8 *)(unaff_x22 + 0x120);
  FUN_10003c408(unaff_x22 + 0x10);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))();
  plVar1 = (long *)(ulong)DAT_100770c5c;
  lVar3 = (long)DAT_100770c58;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x130) = plVar1;
  *plVar1 = unaff_x22;
  plVar1[1] = (long)FUN_10025cfb0;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar2) {
    (*(code *)((long)&DAT_100770c58 + lVar3))(*(undefined8 *)(unaff_x22 + 0xe8),unaff_x22 + 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

