// rea decompile_all
// name: FUN_10003303c
// address: 0x10003303c
// body: available
// range: 0x10003303c-0x100033187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003303c(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  byte local_68;
  undefined8 local_58;
  
  uVar5 = *param_1;
  puVar4 = &DAT_100612c78;
  puVar2 = puVar4;
  local_58 = uVar5;
  _swift_getKeyPath(&DAT_100612c78);
  puVar3 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar3);
  _swift_release(puVar2);
  puVar2 = puVar4;
  _swift_getKeyPath(&DAT_100612c78);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(puVar2);
  bVar1 = (byte)local_58;
  local_58 = uVar5;
  _swift_getKeyPath(&DAT_100612c78);
  local_68 = (bVar1 ^ 0xff) & 1;
  local_70 = uVar5;
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar4,FUN_100034aa0,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar4);
  return;
}

