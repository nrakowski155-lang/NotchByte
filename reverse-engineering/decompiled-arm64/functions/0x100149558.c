// rea decompile_all
// name: FUN_100149558
// address: 0x100149558
// body: available
// range: 0x100149558-0x1001495e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001495e4 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100149558(undefined4 param_1)

{
  UnownedSerialExecutor UVar1;
  code *pcVar2;
  long lVar3;
  long unaff_x20;
  undefined8 uVar4;
  long *unaff_x22;
  
  lVar3 = *unaff_x22;
  *(long *)(lVar3 + 0x50) = unaff_x20;
  *(undefined4 *)(lVar3 + 0x48) = param_1;
  *(long **)(lVar3 + 0x40) = unaff_x22;
  uVar4 = *(undefined8 *)(lVar3 + 200);
  *(long *)(lVar3 + 0x108) = unaff_x20;
  _swift_task_dealloc(*(undefined8 *)(lVar3 + 0x100));
  UVar1 = Swift::Actor::get_unownedExecutor();
  if (unaff_x20 == 0) {
    pcVar2 = FUN_1001495e8;
  }
  else {
    pcVar2 = FUN_100149628;
  }
  _swift_task_switch(pcVar2,UVar1.unknown,uVar4);
  return;
}

