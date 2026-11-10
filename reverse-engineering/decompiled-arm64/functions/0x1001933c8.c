// rea decompile_all
// name: FUN_1001933c8
// address: 0x1001933c8
// body: available
// range: 0x1001933c8-0x1001934cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001933c8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long unaff_x20;
  undefined1 auVar6 [16];
  
  plVar2 = _malloc(0x30);
  *param_1 = plVar2;
  plVar2[3] = unaff_x20;
  puVar5 = &DAT_100623c48;
  puVar3 = puVar5;
  _swift_getKeyPath(&DAT_100623c48);
  plVar2[4] = _TtC9NotchNook16BluetoothManager::__observationRegistrar;
  *plVar2 = unaff_x20;
  puVar4 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  plVar2[5] = (long)puVar4;
  Observation::ObservationRegistrar::_access(plVar2,puVar3,puVar4);
  _swift_release(puVar3);
  *plVar2 = unaff_x20;
  _swift_getKeyPath(&DAT_100623c48);
  Observation::ObservationRegistrar::_willSet(plVar2,puVar5,puVar4);
  _swift_release(puVar5);
  lVar1 = _TtC9NotchNook16BluetoothManager::_appleDevicesActivelyConnected;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook16BluetoothManager::_appleDevicesActivelyConnected,
                     plVar2,0x21,0);
  auVar6._8_8_ = unaff_x20 + lVar1;
  auVar6._0_8_ = FUN_1001934cc;
  return auVar6;
}

