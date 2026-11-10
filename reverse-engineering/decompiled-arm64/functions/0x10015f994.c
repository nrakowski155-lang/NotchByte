// rea decompile_all
// name: FUN_10015f994
// address: 0x10015f994
// body: available
// range: 0x10015f994-0x10015fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015f994(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  long local_48;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar1 = lVar5;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar5);
  puVar4 = &DAT_100622140;
  puVar2 = puVar4;
  _swift_getKeyPath(&DAT_100622140);
  puVar3 = &DAT_10075e690;
  local_48 = lVar1;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_48,puVar2,puVar3);
  _swift_release(puVar2);
  puVar2 = puVar4;
  local_48 = lVar1;
  _swift_getKeyPath(&DAT_100622140);
  Observation::ObservationRegistrar::_willSet(&local_48,puVar2,puVar3);
  _swift_release(puVar2);
  *(byte *)(lVar1 + _TtC9NotchNook14NotchNookState::_locked) =
       (*(byte *)(lVar1 + _TtC9NotchNook14NotchNookState::_locked) ^ 0xff) & 1;
  local_48 = lVar1;
  _swift_getKeyPath(&DAT_100622140);
  Observation::ObservationRegistrar::_didSet(&local_48,puVar4,puVar3);
  _swift_release(lVar1);
  _swift_release(puVar4);
  return;
}

