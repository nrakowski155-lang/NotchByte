// rea decompile_all
// name: FUN_100192a5c
// address: 0x100192a5c
// body: available
// range: 0x100192a5c-0x100192afb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100192a5c(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long local_38;
  
  lVar4 = *param_2;
  puVar2 = &DAT_100623c20;
  _swift_getKeyPath(&DAT_100623c20);
  puVar3 = &DAT_10076b350;
  local_38 = lVar4;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_access(&local_38,puVar2,puVar3);
  _swift_release(puVar2);
  puVar3 = (undefined8 *)(lVar4 + _TtC9NotchNook16BluetoothManager::_currentDeviceBattery);
  uVar1 = *(undefined1 *)(puVar3 + 1);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}

