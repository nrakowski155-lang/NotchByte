// rea decompile_all
// name: FUN_100020f78
// address: 0x100020f78
// body: available
// range: 0x100020f78-0x100021077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100020f78(void)

{
  long lVar1;
  undefined8 *puVar2;
  Task TVar3;
  ObservationRegistrar OVar4;
  long unaff_x20;
  undefined *puVar5;
  
  puVar5 = &DAT_1006124e8;
  _swift_getKeyPath(&DAT_1006124e8);
  lVar1 = _TtC9NotchNook27ActiveLiveActivitiesManager::__observationRegistrar;
  puVar2 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffc8,puVar5,puVar2);
  _swift_release(puVar5);
  puVar5 = *(undefined **)(unaff_x20 + 0x38);
  if (puVar5 != (undefined *)0x0) {
    TVar3.unknown = puVar5;
    _swift_retain();
    Swift::Task::cancel(TVar3);
    _swift_release(puVar5);
  }
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x28));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x38));
  OVar4 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(unaff_x20 + lVar1,OVar4.unknown);
  _swift_deallocClassInstance();
  return;
}

