// rea decompile_all
// name: FUN_1003b4524
// address: 0x1003b4524
// body: available
// range: 0x1003b4524-0x1003b45e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b45e0 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b4524(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *unaff_x22;
  undefined8 uVar8;
  long lVar9;
  
  lVar9 = *unaff_x22;
  uVar1 = *(undefined8 *)(lVar9 + 0x1d0);
  uVar2 = *(undefined8 *)(lVar9 + 0x1c0);
  uVar5 = *(undefined8 *)(lVar9 + 0x1c8);
  uVar3 = *(undefined8 *)(lVar9 + 0x1b0);
  uVar6 = *(undefined8 *)(lVar9 + 0x1b8);
  uVar4 = *(undefined8 *)(lVar9 + 0x1a0);
  uVar7 = *(undefined8 *)(lVar9 + 0x1a8);
  uVar8 = *(undefined8 *)(lVar9 + 0x198);
  *(undefined8 *)(lVar9 + 0x1e0) = param_1;
  *(undefined8 *)(lVar9 + 0x1e8) = param_2;
  _swift_task_dealloc(*(undefined8 *)(lVar9 + 0x1d8));
  FUN_100341668(uVar8,uVar4,uVar7,uVar3,uVar6,uVar2,uVar5,uVar1,6);
  FUN_1003a4fc8(lVar9 + 0x10);
  _swift_task_switch(FUN_1003b45e4,0,0);
  return;
}

