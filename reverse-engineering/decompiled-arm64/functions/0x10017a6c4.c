// rea decompile_all
// name: FUN_10017a6c4
// address: 0x10017a6c4
// body: available
// range: 0x10017a6c4-0x10017a77b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017a6c4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long *param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long local_58 [3];
  
  lVar3 = *param_2;
  _swift_getKeyPath(param_5);
  puVar1 = &DAT_10075e4e0;
  local_58[0] = lVar3;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_58,param_5,puVar1);
  _swift_release(param_5);
  lVar2 = *param_6;
  _swift_beginAccess(lVar3 + lVar2,local_58,0,0);
  FUN_100009848(lVar3 + lVar2,param_1,param_7);
  return;
}

