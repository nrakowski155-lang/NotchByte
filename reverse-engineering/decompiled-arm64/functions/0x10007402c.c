// rea decompile_all
// name: FUN_10007402c
// address: 0x10007402c
// body: available
// range: 0x10007402c-0x1000740e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000740e0 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007402c(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  OpenURLAction OVar3;
  long lVar4;
  
  _swift_release(*(undefined8 *)(param_1 + 8));
  _swift_release(*(undefined8 *)(param_1 + 0x18));
  _swift_release(*(undefined8 *)(param_1 + 0x20));
  _swift_release(*(undefined8 *)(param_1 + 0x28));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x30));
  _swift_release(*(undefined8 *)(param_1 + 0x38));
  _swift_release(*(undefined8 *)(param_1 + 0x48));
  FUN_1000740e4(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),
                *(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                *(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                *(undefined1 *)(param_1 + 0x80));
  lVar4 = (long)*(int *)(param_2 + 0x28);
  puVar1 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar2 = param_1 + lVar4;
  _swift_getEnumCaseMultiPayload(lVar2,puVar1);
  if ((int)lVar2 == 1) {
    OVar3 = SwiftUI::OpenURLAction::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x0001000740d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(OVar3.unknown + -8) + 8))(param_1 + lVar4,OVar3.unknown);
    return;
  }
  _swift_release(*(undefined8 *)(param_1 + lVar4));
  return;
}

