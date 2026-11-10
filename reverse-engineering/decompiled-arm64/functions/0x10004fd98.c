// rea decompile_all
// name: FUN_10004fd98
// address: 0x10004fd98
// body: available
// range: 0x10004fd98-0x10004fe3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004fd98(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_48 [3];
  
  lVar3 = *param_2;
  puVar1 = &DAT_1006143a8;
  _swift_getKeyPath(&DAT_1006143a8);
  puVar2 = &DAT_100760c48;
  local_48[0] = lVar3;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(local_48,puVar1,puVar2);
  _swift_release(puVar1);
  _swift_beginAccess(lVar3 + 0xd8,local_48,0,0);
  *param_1 = *(undefined8 *)(lVar3 + 0xd8);
  _swift_bridgeObjectRetain();
  return;
}

