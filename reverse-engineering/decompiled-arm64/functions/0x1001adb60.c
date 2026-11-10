// rea decompile_all
// name: FUN_1001adb60
// address: 0x1001adb60
// body: available
// range: 0x1001adb60-0x1001adbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001adb60(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long unaff_x20;
  
  puVar1 = &DAT_1006251e0;
  _swift_getKeyPath(&DAT_1006251e0);
  puVar2 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar1,puVar2);
  _swift_release(puVar1);
  _swift_beginAccess(unaff_x20 + 0x40,&stack0xffffffffffffffb8,0,0);
  _swift_bridgeObjectRetain(*(undefined8 *)(unaff_x20 + 0x40));
  return;
}

