// rea decompile_all
// name: FUN_1000cf40c
// address: 0x1000cf40c
// body: available
// range: 0x1000cf40c-0x1000cf58b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cf40c(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  Animation AVar3;
  long *unaff_x20;
  long lVar4;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 local_88;
  long local_68;
  
  lVar4 = *unaff_x20;
  AVar3.unknown = &DAT_100619d30;
  _swift_getKeyPath();
  puVar2 = &DAT_10075e688;
  local_68 = lVar4;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_68,AVar3.unknown,puVar2);
  _swift_release();
  puVar1 = PTR___type_metadata_for____1007028d0;
  if ((*(byte *)(lVar4 + 0x20) & 1) == 0) {
    AVar3.unknown = &DAT_100619d30;
    _swift_getKeyPath();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_88 = 0;
    local_90 = lVar4;
    local_68 = lVar4;
    Observation::ObservationRegistrar::_withMutation
              (&local_68,AVar3.unknown,FUN_1000bec88,auStack_a0,puVar1 + 8,puVar2);
    _swift_release();
  }
  AVar3 = SwiftUI::Animation::spring(0.4,1.0,0.0,AVar3);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  SwiftUI::_withAnimation();
  _swift_release(AVar3.unknown);
  return;
}

