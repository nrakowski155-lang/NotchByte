// rea decompile_all
// name: FUN_1001567d8
// address: 0x1001567d8
// body: available
// range: 0x1001567d8-0x10015689f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015689c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001567d8(long param_1,long param_2)

{
  URL UVar1;
  long lVar2;
  undefined *puVar3;
  OpenURLAction OVar4;
  long lVar5;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar5 = *(long *)(UVar1.unknown + -8);
  lVar2 = param_1;
  (**(code **)(lVar5 + 0x30))(param_1,1,UVar1.unknown);
  if ((int)lVar2 == 0) {
    (**(code **)(lVar5 + 8))(param_1,UVar1.unknown);
  }
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x28) + 8));
  lVar5 = (long)*(int *)(param_2 + 0x2c);
  puVar3 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar2 = param_1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar2,puVar3);
  if ((int)lVar2 == 1) {
    OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(param_1 + lVar5,OVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(param_1 + lVar5));
  }
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x30) + 8));
  return;
}

