// rea decompile_all
// name: FUN_100277bac
// address: 0x100277bac
// body: available
// range: 0x100277bac-0x100277c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100277c20 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100277bac(undefined8 param_1,undefined1 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *unaff_x22;
  
  lVar1 = *unaff_x22;
  uVar3 = *(undefined8 *)(lVar1 + 0x3e0);
  uVar2 = *(undefined8 *)(lVar1 + 0x368);
  *(undefined8 *)(lVar1 + 0x3f8) = param_1;
  *(undefined1 *)(lVar1 + 0x419) = param_2;
  _swift_task_dealloc(*(undefined8 *)(lVar1 + 0x3f0));
  _swift_bridgeObjectRelease(uVar3);
  FUN_100014e90(uVar2,FUN_100344010);
  _swift_task_switch(FUN_100277c24,0,0);
  return;
}

