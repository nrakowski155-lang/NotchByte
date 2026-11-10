// rea decompile_all
// name: FUN_1000996a0
// address: 0x1000996a0
// body: available
// range: 0x1000996a0-0x100099773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000996a0(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 unaff_x20;
  undefined8 uStack_48;
  
  uVar2 = param_1;
  _swift_getKeyPath();
  puVar3 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb0,uVar2,puVar3);
  _swift_release(uVar2);
  _swift_getKeyPath(param_1);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(param_1);
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = unaff_x20;
  return auVar1;
}

