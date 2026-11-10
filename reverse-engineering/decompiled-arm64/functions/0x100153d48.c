// rea decompile_all
// name: FUN_100153d48
// address: 0x100153d48
// body: available
// range: 0x100153d48-0x100153e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100153d48(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_100759d00 != -1) {
    _swift_once(&DAT_100759d00,FUN_1001928cc);
  }
  lVar4 = DAT_100782d08;
  puVar5 = &DAT_1006216a8;
  _swift_getKeyPath(&DAT_1006216a8);
  local_68 = lVar4;
  puVar6 = puVar5;
  FUN_100153ea4();
  Observation::ObservationRegistrar::_access(&local_68,puVar5,puVar6);
  _swift_release(puVar5);
  puVar1 = (undefined8 *)(lVar4 + _TtC9NotchNook16BluetoothManager::_currentDeviceIcon);
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  _swift_bridgeObjectRetain(uVar3);
  puVar5 = &DAT_1007611d8;
  local_78 = uVar2;
  uStack_70 = uVar3;
  local_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_3;
  FUN_1000025c4(&DAT_1007611d8);
  SwiftUI::State::set_wrappedValue((State *)&local_68,&local_78,puVar5);
  return;
}

