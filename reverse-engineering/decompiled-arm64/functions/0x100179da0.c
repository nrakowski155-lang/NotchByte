// rea decompile_all
// name: FUN_100179da0
// address: 0x100179da0
// body: available
// range: 0x100179da0-0x100179e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100179da0(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long local_48 [3];
  
  lVar5 = *param_2;
  puVar2 = &DAT_100623038;
  _swift_getKeyPath(&DAT_100623038);
  puVar3 = &DAT_10075e4e0;
  local_48[0] = lVar5;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_48,puVar2,puVar3);
  _swift_release(puVar2);
  _swift_beginAccess(lVar5 + 0x10,local_48,0,0);
  uVar1 = *(undefined8 *)(lVar5 + 0x18);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  *param_1 = *(undefined8 *)(lVar5 + 0x10);
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  FUN_100009814();
  return;
}

