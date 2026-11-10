// rea decompile_all
// name: FUN_10015a690
// address: 0x10015a690
// body: available
// range: 0x10015a690-0x10015a7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015a7c0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015a690(void)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  long unaff_x22;
  
  lVar2 = *(long *)PTR____stack_chk_guard_1006fe318;
  plVar3 = *(long **)(unaff_x22 + 0x298);
  FUN_100260cf0(unaff_x22 + 0x1e0,*(undefined1 *)(unaff_x22 + 0x2b8),0,0,unaff_x22 + 0x110,
                unaff_x22 + 0x138,&DAT_10071ec18,&DAT_10071ea30,&DAT_10071ead8,&PTR_PTR_10071ebd8,
                &PTR_PTR_10071e9a0,&PTR_PTR_10071ea58);
  _swift_release();
  FUN_10015b41c(unaff_x22 + 0x138);
  FUN_10015b450(unaff_x22 + 0x110);
  piVar4 = *(int **)(*plVar3 + 0xf0);
  iVar1 = *piVar4;
  plVar3 = (long *)(ulong)(uint)piVar4[1];
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x2a8) = plVar3;
  FUN_100002a04(&DAT_100769b48,FUN_10015b408,&TargetProtocolConformanceDescriptor_100621bb0);
  *plVar3 = unaff_x22;
  plVar3[1] = (long)FUN_10015a7c4;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar2) {
                    /* WARNING: Could not recover jumptable at 0x00010015a7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)iVar1 + (long)piVar4))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(unaff_x22 + 0x210),*(undefined8 *)(unaff_x22 + 0x288),
                    *(undefined8 *)(unaff_x22 + 0x290));
}

