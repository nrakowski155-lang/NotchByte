// rea decompile_all
// name: _TtC9NotchNook16BluetoothManager::.cxx_destruct
// address: 0x10019616c
// body: available
// range: 0x10019616c-0x10019621b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void _TtC9NotchNook16BluetoothManager::_cxx_destruct(ID param_1,SEL param_2)

{
  long lVar1;
  ObservationRegistrar OVar2;
  
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + _currentDeviceIcon + 8));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + appleDeviceIconMap));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + _allConnectedDevices));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + _appleDevices));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + _appleDevicesActivelyConnected));
  lVar1 = __observationRegistrar;
  OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x000100196218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(OVar2.unknown + -8) + 8))(param_1 + lVar1,OVar2.unknown);
  return;
}

