// rea decompile_all
// name: FUN_10002a0ec
// address: 0x10002a0ec
// body: available
// range: 0x10002a0ec-0x10002a1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10002a1b0 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10002a0ec(long param_1,long param_2)

{
  int iVar1;
  Date DVar2;
  undefined *puVar3;
  long lVar4;
  OpenURLAction OVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_2 + 0x18);
  DVar2 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar2.unknown + -8) + 8))(param_1 + iVar1,DVar2.unknown);
  lVar4 = param_1 + *(int *)(param_2 + 0x20);
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar4 + 8));
  _swift_release(*(undefined8 *)(lVar4 + 0x18));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x24) + 8));
  lVar6 = (long)*(int *)(param_2 + 0x28);
  puVar3 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar4 = param_1 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar4,puVar3);
  if ((int)lVar4 == 1) {
    OVar5 = SwiftUI::OpenURLAction::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x00010002a19c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(OVar5.unknown + -8) + 8))(param_1 + lVar6,OVar5.unknown);
    return;
  }
  _swift_release(*(undefined8 *)(param_1 + lVar6));
  return;
}

