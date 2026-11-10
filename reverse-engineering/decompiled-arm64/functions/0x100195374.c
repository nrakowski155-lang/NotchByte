// rea decompile_all
// name: FUN_100195374
// address: 0x100195374
// body: available
// range: 0x100195374-0x100195447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100195444 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100195374(void)

{
  UnownedSerialExecutor UVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long unaff_x20;
  long *unaff_x22;
  
  _swift_task_dealloc(*(undefined8 *)(*unaff_x22 + 0x70));
  if (unaff_x20 == 0) {
    puVar2 = &DAT_10075e678;
    FUN_100002a04(&DAT_10075e678,PTR_typeMetadataAccessor_100702f18,
                  PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
    UVar1 = Swift::Actor::get_unownedExecutor();
    pcVar3 = FUN_100195448;
  }
  else {
    _swift_errorRelease();
    puVar2 = &DAT_10075e678;
    FUN_100002a04(&DAT_10075e678,PTR_typeMetadataAccessor_100702f18,
                  PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
    UVar1 = Swift::Actor::get_unownedExecutor();
    pcVar3 = thunk_FUN_100195448;
  }
  _swift_task_switch(pcVar3,UVar1.unknown,puVar2);
  return;
}

