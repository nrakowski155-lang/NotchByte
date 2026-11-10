// rea decompile_all
// name: FUN_10007fdd8
// address: 0x10007fdd8
// body: available
// range: 0x10007fdd8-0x10007fe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007fdd8(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long local_48 [3];
  
  lVar4 = *param_2;
  puVar2 = &DAT_100616550;
  _swift_getKeyPath(&DAT_100616550);
  puVar3 = puVar2;
  local_48[0] = lVar4;
  FUN_100056644();
  Observation::ObservationRegistrar::_access(local_48,puVar2,puVar3);
  _swift_release(puVar2);
  lVar1 = _TtC9NotchNook14SparkleManager::__lastUpdateCheckDate;
  _swift_beginAccess(lVar4 + _TtC9NotchNook14SparkleManager::__lastUpdateCheckDate,local_48,0,0);
  FUN_1000832a8(lVar4 + lVar1,param_1);
  return;
}

