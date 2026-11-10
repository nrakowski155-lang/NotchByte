// rea decompile_all
// name: FUN_1001b2574
// address: 0x1001b2574
// body: available
// range: 0x1001b2574-0x1001b264f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b264c to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b2574(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x22;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(unaff_x22 + 0x70);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x60);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x40);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x80));
  FUN_1001b9c60();
  puVar2 = &DAT_100625190;
  _swift_getKeyPath(&DAT_100625190);
  lVar3 = 0x20;
  _swift_task_alloc();
  *(undefined8 *)(lVar3 + 0x10) = uVar5;
  *(undefined8 *)(lVar3 + 0x18) = uVar4;
  *(undefined8 *)(unaff_x22 + 0x30) = uVar5;
  Observation::ObservationRegistrar::_withMutation
            ((undefined8 *)(unaff_x22 + 0x30),puVar2,FUN_1001ba85c,lVar3,
             PTR___type_metadata_for____1007028d0 + 8,uVar1);
  _swift_bridgeObjectRelease(uVar4);
  _swift_release(puVar2);
  _swift_task_dealloc(lVar3);
  _swift_task_switch(FUN_1001b2650,0,0);
  return;
}

