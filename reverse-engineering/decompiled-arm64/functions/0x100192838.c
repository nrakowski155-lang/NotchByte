// rea decompile_all
// name: FUN_100192838
// address: 0x100192838
// body: available
// range: 0x100192838-0x1001928cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100192838(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long unaff_x20;
  undefined1 auVar3 [16];
  
  puVar1 = &DAT_100623c20;
  _swift_getKeyPath(&DAT_100623c20);
  puVar2 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffc8,puVar1,puVar2);
  _swift_release(puVar1);
  auVar3._9_7_ = 0;
  auVar3._0_9_ = *(unkuint9 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_currentDeviceBattery);
  return auVar3;
}

