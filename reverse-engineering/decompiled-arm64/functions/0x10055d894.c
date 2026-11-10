// rea decompile_all
// name: FUN_10055d894
// address: 0x10055d894
// body: available
// range: 0x10055d894-0x10055d9af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10055d990 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055d894(long param_1,long param_2)

{
  UserInterfaceSizeClass UVar1;
  undefined *puVar2;
  long lVar3;
  DismissAction DVar4;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  long lVar5;
  
  _swift_release(*(undefined8 *)(param_1 + 8));
  FUN_100556180(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                *(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x38),
                *(undefined1 *)(param_1 + 0x39));
  FUN_1000654b4(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                *(undefined1 *)(param_1 + 0x50));
  lVar6 = (long)*(int *)(param_2 + 0x1c);
  puVar2 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  lVar3 = param_1 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    DVar4 = SwiftUI::DismissAction::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar4.unknown + -8) + 8))(param_1 + lVar6,DVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(param_1 + lVar6));
  }
  lVar6 = (long)*(int *)(param_2 + 0x20);
  puVar2 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar3 = param_1 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    UVar1 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var,UVar1.value);
    lVar7 = *(long *)(lVar5 + -8);
    lVar3 = param_1 + lVar6;
    (**(code **)(lVar7 + 0x30))(lVar3,1,lVar5);
    if ((int)lVar3 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00010055d9ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar7 + 8))(param_1 + lVar6,lVar5);
    return;
  }
  _swift_release(*(undefined8 *)(param_1 + lVar6));
  return;
}

