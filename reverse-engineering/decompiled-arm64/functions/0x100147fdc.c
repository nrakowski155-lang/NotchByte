// rea decompile_all
// name: FUN_100147fdc
// address: 0x100147fdc
// body: available
// range: 0x100147fdc-0x1001480f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100147fdc(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long local_38;
  
  lVar4 = *param_3;
  puVar2 = &DAT_100620958;
  _swift_getKeyPath(&DAT_100620958);
  puVar3 = &DAT_10075e688;
  local_38 = lVar4;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_38,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(char *)(lVar4 + 0x68) != '\x01') {
    if (DAT_100759b60 != -1) {
      _swift_once(&DAT_100759b60,FUN_1000992e0);
    }
    uVar1 = DAT_100782af8;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    _swift_retain(uVar1);
    SwiftUI::_withAnimation();
    _swift_release(uVar1);
  }
  return;
}

