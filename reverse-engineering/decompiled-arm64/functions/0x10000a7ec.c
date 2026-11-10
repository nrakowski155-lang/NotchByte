// rea decompile_all
// name: FUN_10000a7ec
// address: 0x10000a7ec
// body: available
// range: 0x10000a7ec-0x10000a8df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000a7ec(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long lVar4;
  long local_48;
  
  lVar4 = *param_1;
  puVar3 = &DAT_100611540;
  puVar1 = puVar3;
  _swift_getKeyPath(&DAT_100611540);
  puVar2 = &DAT_10075e688;
  local_48 = lVar4;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_48,puVar1,puVar2);
  _swift_release(puVar1);
  puVar1 = puVar3;
  local_48 = lVar4;
  _swift_getKeyPath(&DAT_100611540);
  Observation::ObservationRegistrar::_willSet(&local_48,puVar1,puVar2);
  _swift_release(puVar1);
  *(undefined8 *)(lVar4 + 0x58) = 0;
  local_48 = lVar4;
  _swift_getKeyPath(&DAT_100611540);
  Observation::ObservationRegistrar::_didSet(&local_48,puVar3,puVar2);
  _swift_release(puVar3);
  return;
}

