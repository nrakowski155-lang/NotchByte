// rea decompile_all
// name: FUN_1003da948
// address: 0x1003da948
// body: available
// range: 0x1003da948-0x1003da9df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003da9b4 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003da948(undefined8 param_1)

{
  undefined8 uVar1;
  long unaff_x20;
  long *unaff_x22;
  long lVar2;
  long lVar3;
  
  lVar3 = *unaff_x22;
  uVar1 = *(undefined8 *)(lVar3 + 0x30);
  lVar2 = *unaff_x22;
  *(long *)(lVar3 + 0x40) = unaff_x20;
  _swift_task_dealloc(*(undefined8 *)(lVar3 + 0x38));
  _swift_release(uVar1);
  if (unaff_x20 != 0) {
    _swift_task_switch(FUN_1003da9e0,0,0);
    return;
  }
  _swift_task_dealloc(*(undefined8 *)(lVar3 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x0001003da9dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 8))(param_1,*(undefined8 *)(lVar3 + 0x10));
  return;
}

