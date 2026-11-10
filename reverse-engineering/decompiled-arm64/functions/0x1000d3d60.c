// rea decompile_all
// name: FUN_1000d3d60
// address: 0x1000d3d60
// body: available
// range: 0x1000d3d60-0x1000d3e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d3d60(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long unaff_x20;
  
  puVar2 = &DAT_10061a360;
  _swift_getKeyPath(&DAT_10061a360);
  puVar3 = &DAT_10075e690;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar2,puVar3);
  _swift_release(puVar2);
  lVar1 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook14NotchNookState::_indicator,&stack0xffffffffffffffb8
                     ,0,0);
  FUN_1000bf438(unaff_x20 + lVar1,param_1);
  return;
}

