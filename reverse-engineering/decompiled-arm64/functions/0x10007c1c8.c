// rea decompile_all
// name: FUN_10007c1c8
// address: 0x10007c1c8
// body: available
// range: 0x10007c1c8-0x10007c383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007c1c8(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  uVar4 = *param_1;
  puVar3 = &DAT_100615ec0;
  puVar1 = puVar3;
  local_78 = uVar4;
  _swift_getKeyPath(&DAT_100615ec0);
  puVar2 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&local_78,puVar1,puVar2);
  _swift_release(puVar1);
  _swift_getKeyPath(&DAT_100615ec0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(puVar3);
  local_68 = param_1[0xc];
  local_88 = local_78;
  uStack_80 = uStack_70;
  puVar3 = &DAT_1007611d8;
  local_78 = param_1[10];
  uStack_70 = param_1[0xb];
  FUN_1000025c4(&DAT_1007611d8);
  SwiftUI::State::set_wrappedValue((State *)&local_78,&local_88,puVar3);
  puVar3 = &DAT_100615ee8;
  puVar1 = puVar3;
  local_78 = uVar4;
  _swift_getKeyPath(&DAT_100615ee8);
  Observation::ObservationRegistrar::_access(&local_78,puVar1,puVar2);
  _swift_release(puVar1);
  _swift_getKeyPath(&DAT_100615ee8);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(puVar3);
  local_68 = param_1[0xf];
  local_88 = local_78;
  uStack_80 = uStack_70;
  puVar3 = &DAT_1007621d8;
  local_78 = param_1[0xd];
  uStack_70 = param_1[0xe];
  FUN_1000025c4(&DAT_1007621d8);
  SwiftUI::State::set_wrappedValue((State *)&local_78,&local_88,puVar3);
  return;
}

