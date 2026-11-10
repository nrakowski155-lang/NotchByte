// rea decompile_all
// name: FUN_10014d9cc
// address: 0x10014d9cc
// body: available
// range: 0x10014d9cc-0x10014dadf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014d9cc(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  Animation AVar3;
  undefined *puVar4;
  undefined *local_38;
  
  puVar4 = *(undefined **)(param_1 + 0x1a0);
  AVar3.unknown = puVar4;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar4);
  puVar4 = &DAT_100620d40;
  _swift_getKeyPath(&DAT_100620d40);
  puVar2 = &DAT_10075e690;
  local_38 = AVar3.unknown;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_38,puVar4,puVar2);
  _swift_release(puVar4);
  bVar1 = AVar3.unknown[0x10];
  _swift_release();
  if ((bVar1 & 1) == 0) {
    AVar3 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar3);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    SwiftUI::_withAnimation();
    _swift_release(AVar3.unknown);
  }
  return;
}

