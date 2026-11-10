// rea decompile_all
// name: FUN_10017bcb4
// address: 0x10017bcb4
// body: available
// range: 0x10017bcb4-0x10017bdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017bcb4(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  URL UVar4;
  UUID UVar5;
  long unaff_x20;
  
  *(undefined8 *)(unaff_x20 + 0x10) = 0;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  *(undefined8 *)(unaff_x20 + 0x20) = 0;
  lVar3 = _TtC9NotchNook4Tray::_tempDirectory;
  UVar4 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar4.unknown + -8) + 0x38))(unaff_x20 + lVar3,1,1,UVar4.unknown);
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_folderMonitor) = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_flagsChangedMonitor);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_keyDownMonitor);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  lVar3 = _TtC9NotchNook4Tray::_keyDownMonitorID;
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x38))(unaff_x20 + lVar3,1,1,UVar5.unknown);
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook4Tray::_isMonitoring) = 0;
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_files) = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles) = puVar2;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_baseFileIndex);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_lastSelectedIndex);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_pressedKeysEvent) = 0;
  Observation::ObservationRegistrar::init();
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::activitiesManager) = param_1;
  return;
}

