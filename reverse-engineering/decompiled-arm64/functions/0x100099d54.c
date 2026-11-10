// rea decompile_all
// name: FUN_100099d54
// address: 0x100099d54
// body: available
// range: 0x100099d54-0x100099e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100099d54(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 local_48;
  
  local_48 = *param_1;
  uVar1 = param_4;
  _swift_getKeyPath(param_4);
  puVar2 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&local_48,uVar1,puVar2);
  _swift_release(uVar1);
  _swift_getKeyPath(param_4);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(param_4);
  return;
}

