// rea decompile_all
// name: FUN_10015ab08
// address: 0x10015ab08
// body: available
// range: 0x10015ab08-0x10015abe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015abe0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015ab08(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long unaff_x22;
  long lVar5;
  undefined8 uVar6;
  
  lVar1 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = *(undefined8 *)(unaff_x22 + 0x280);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x250);
  lVar5 = *(long *)(unaff_x22 + 0x240);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x238);
  (**(code **)(*(long *)(unaff_x22 + 0x220) + 8))
            (*(undefined8 *)(unaff_x22 + 0x228),*(undefined8 *)(unaff_x22 + 0x218));
  (**(code **)(lVar5 + 8))(uVar2,uVar4);
  _swift_errorRelease(uVar3);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x248);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x210);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x250));
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar2);
  _swift_task_dealloc(uVar4);
  _swift_task_dealloc(uVar6);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x00010015abdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

