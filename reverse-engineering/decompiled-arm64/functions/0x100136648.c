// rea decompile_all
// name: FUN_100136648
// address: 0x100136648
// body: available
// range: 0x100136648-0x10013674b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100136748 to 0x10000a20c FUN_10000a20c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100136648(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  OpenURLAction OVar4;
  long lVar5;
  
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 8));
  _swift_release(*(undefined8 *)(param_1 + 0x10));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x20));
  _swift_release(*(undefined8 *)(param_1 + 0x28));
  _swift_release(*(undefined8 *)(param_1 + 0x38));
  _swift_release(*(undefined8 *)(param_1 + 0x48));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x58));
  _swift_release(*(undefined8 *)(param_1 + 0x60));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x70));
  _swift_release(*(undefined8 *)(param_1 + 0x78));
  _swift_release(*(undefined8 *)(param_1 + 0x88));
  _swift_release(*(undefined8 *)(param_1 + 0x90));
  FUN_10001d6e4(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                *(undefined1 *)(param_1 + 0xa8));
  _swift_release(*(undefined8 *)(param_1 + 0xb0));
  FUN_10001d6e4(*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),
                *(undefined1 *)(param_1 + 200));
  lVar5 = (long)*(int *)(param_2 + 0x34);
  puVar2 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar3 = param_1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(param_1 + lVar5,OVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(param_1 + lVar5));
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x38));
  FUN_10000a20c(*puVar1,*(undefined1 *)(puVar1 + 1));
  return;
}

