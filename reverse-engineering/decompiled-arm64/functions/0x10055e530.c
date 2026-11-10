// rea decompile_all
// name: FUN_10055e530
// address: 0x10055e530
// body: available
// range: 0x10055e530-0x10055e66f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10055e66c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055e530(void)

{
  long lVar1;
  UserInterfaceSizeClass UVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  DismissAction DVar6;
  undefined7 extraout_var;
  long unaff_x20;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar3 = 0;
  FUN_10055c218();
  uVar7 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff));
  _swift_release(*(undefined8 *)(lVar1 + 8));
  FUN_100556180(*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                *(undefined8 *)(lVar1 + 0x20),*(undefined8 *)(lVar1 + 0x28),
                *(undefined8 *)(lVar1 + 0x30),*(undefined1 *)(lVar1 + 0x38),
                *(undefined1 *)(lVar1 + 0x39));
  FUN_1000654b4(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x48),
                *(undefined1 *)(lVar1 + 0x50));
  lVar8 = (long)*(int *)(lVar3 + 0x1c);
  puVar4 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  lVar5 = lVar1 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar5,puVar4);
  if ((int)lVar5 == 1) {
    DVar6 = SwiftUI::DismissAction::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar6.unknown + -8) + 8))(lVar1 + lVar8,DVar6.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar8));
  }
  lVar3 = (long)*(int *)(lVar3 + 0x20);
  puVar4 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar5 = lVar1 + lVar3;
  _swift_getEnumCaseMultiPayload(lVar5,puVar4);
  if ((int)lVar5 == 1) {
    UVar2 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar8 = CONCAT71(extraout_var,UVar2.value);
    lVar9 = *(long *)(lVar8 + -8);
    lVar5 = lVar1 + lVar3;
    (**(code **)(lVar9 + 0x30))(lVar5,1,lVar8);
    if ((int)lVar5 == 0) {
      (**(code **)(lVar9 + 8))(lVar1 + lVar3,lVar8);
    }
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar3));
  }
  _swift_deallocObject();
  return;
}

