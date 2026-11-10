// rea decompile_all
// name: FUN_10018273c
// address: 0x10018273c
// body: available
// range: 0x10018273c-0x100182837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10018273c(void)

{
  long lVar1;
  ObservationRegistrar OVar2;
  long unaff_x20;
  
  FUN_100009edc(*(undefined8 *)(unaff_x20 + 0x10),*(undefined8 *)(unaff_x20 + 0x18),
                *(undefined8 *)(unaff_x20 + 0x20));
  FUN_100009a38(unaff_x20 + _TtC9NotchNook4Tray::_tempDirectory,&DAT_100765be0);
  _swift_release(*(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_folderMonitor));
  FUN_100009a38(unaff_x20 + _TtC9NotchNook4Tray::_flagsChangedMonitor,&DAT_100769320);
  FUN_100009a38(unaff_x20 + _TtC9NotchNook4Tray::_keyDownMonitor,&DAT_100769320);
  FUN_100009a38(unaff_x20 + _TtC9NotchNook4Tray::_keyDownMonitorID,&DAT_10076aca0);
  _swift_release(*(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::activitiesManager));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_files));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles));
  lVar1 = _TtC9NotchNook4Tray::__observationRegistrar;
  OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar2.unknown + -8) + 8))(unaff_x20 + lVar1,OVar2.unknown);
  return;
}

