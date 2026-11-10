// rea decompile_all
// name: FUN_100159bb8
// address: 0x100159bb8
// body: available
// range: 0x100159bb8-0x100159cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100159cbc to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100159cc0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100159bb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  URLRequest_conflict UVar3;
  undefined *puVar4;
  URL UVar5;
  ulong uVar6;
  long lVar7;
  long unaff_x22;
  
  lVar7 = *(long *)PTR____stack_chk_guard_1006fe318;
  *(undefined8 *)(unaff_x22 + 0x1f8) = param_3;
  *(undefined8 *)(unaff_x22 + 0x200) = param_4;
  *(undefined8 *)(unaff_x22 + 0x1e8) = param_1;
  *(undefined8 *)(unaff_x22 + 0x1f0) = param_2;
  lVar1 = 0;
  FUN_10015b408();
  *(long *)(unaff_x22 + 0x208) = lVar1;
  uVar2 = *(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x210) = uVar2;
  UVar3 = Foundation::URLRequest::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x218) = UVar3.unknown;
  lVar1 = *(long *)(UVar3.unknown + -8);
  *(long *)(unaff_x22 + 0x220) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x228) = uVar2;
  puVar4 = &DAT_100765be0;
  FUN_1000025c4();
  uVar2 = *(long *)(*(long *)(puVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x230) = uVar2;
  UVar5 = Foundation::URL::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x238) = UVar5.unknown;
  lVar1 = *(long *)(UVar5.unknown + -8);
  *(long *)(unaff_x22 + 0x240) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xf;
  uVar6 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x248) = uVar6;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x250) = uVar2;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
    _swift_task_switch(FUN_100159cc4,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

