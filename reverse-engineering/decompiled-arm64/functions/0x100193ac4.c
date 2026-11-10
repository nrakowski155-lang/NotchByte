// rea decompile_all
// name: FUN_100193ac4
// address: 0x100193ac4
// body: available
// range: 0x100193ac4-0x100193bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100193ba8 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100193ac4(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long unaff_x22;
  
  uVar4 = *(undefined8 *)(unaff_x22 + 0x30);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x48));
  puVar1 = &DAT_100623d28;
  _swift_getKeyPath(&DAT_100623d28);
  lVar2 = 0x20;
  _swift_task_alloc();
  *(undefined8 *)(lVar2 + 0x10) = uVar4;
  *(undefined1 *)(lVar2 + 0x18) = 1;
  *(undefined8 *)(unaff_x22 + 0x28) = uVar4;
  puVar3 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_withMutation
            ((undefined8 *)(unaff_x22 + 0x28),puVar1,FUN_100197efc,lVar2,
             PTR___type_metadata_for____1007028d0 + 8,puVar3);
  _swift_release(puVar1);
  _swift_task_dealloc(lVar2);
  _swift_task_switch(FUN_100193bac,0,0);
  return;
}

