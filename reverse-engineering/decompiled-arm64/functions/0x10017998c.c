// rea decompile_all
// name: FUN_10017998c
// address: 0x10017998c
// body: available
// range: 0x10017998c-0x100179a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017998c(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  URL UVar4;
  long lVar5;
  long local_48 [3];
  
  lVar5 = *param_2;
  puVar2 = &DAT_100622ed0;
  _swift_getKeyPath(&DAT_100622ed0);
  puVar3 = &DAT_10075e310;
  local_48[0] = lVar5;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(local_48,puVar2,puVar3);
  _swift_release(puVar2);
  lVar1 = _TtC9NotchNook8TrayFile::_url;
  _swift_beginAccess(lVar5 + _TtC9NotchNook8TrayFile::_url,local_48,0,0);
  UVar4 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar4.unknown + -8) + 0x10))(param_1,lVar5 + lVar1,UVar4.unknown);
  return;
}

