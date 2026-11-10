// rea decompile_all
// name: FUN_10014904c
// address: 0x10014904c
// body: available
// range: 0x10014904c-0x1001490f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001490f4 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014904c(undefined4 param_1)

{
  undefined8 *puVar1;
  UnownedSerialExecutor UVar2;
  code *pcVar3;
  long lVar4;
  long unaff_x20;
  long *unaff_x22;
  
  lVar4 = *unaff_x22;
  *(long *)(lVar4 + 0x38) = unaff_x20;
  *(undefined4 *)(lVar4 + 0x30) = param_1;
  *(long **)(lVar4 + 0x28) = unaff_x22;
  *(long *)(lVar4 + 0xc0) = unaff_x20;
  _swift_task_dealloc(*(undefined8 *)(lVar4 + 0xb8));
  puVar1 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,PTR_typeMetadataAccessor_100702f18,
                PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  UVar2 = Swift::Actor::get_unownedExecutor();
  if (unaff_x20 == 0) {
    pcVar3 = FUN_10014945c;
  }
  else {
    pcVar3 = FUN_1001494e0;
  }
  _swift_task_switch(pcVar3,UVar2.unknown,puVar1);
  return;
}

