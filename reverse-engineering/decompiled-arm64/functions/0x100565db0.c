// rea decompile_all
// name: FUN_100565db0
// address: 0x100565db0
// body: available
// range: 0x100565db0-0x100565eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100565eb4 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100565db0(void)

{
  long lVar1;
  UserInterfaceSizeClass UVar2;
  long lVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar5;
  
  lVar3 = 0;
  FUN_100562738();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  uVar6 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  lVar7 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar6;
  _swift_release(*(undefined8 *)(lVar1 + 8));
  FUN_100556180(*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                *(undefined8 *)(lVar1 + 0x20),*(undefined8 *)(lVar1 + 0x28),
                *(undefined8 *)(lVar1 + 0x30),*(undefined1 *)(lVar1 + 0x38),
                *(undefined1 *)(lVar1 + 0x39));
  FUN_1000654b4(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x48),
                *(undefined1 *)(lVar1 + 0x50));
  lVar8 = (long)*(int *)(lVar3 + 0x1c);
  puVar4 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar3 = lVar1 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar3,puVar4);
  if ((int)lVar3 == 1) {
    UVar2 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var,UVar2.value);
    lVar9 = *(long *)(lVar5 + -8);
    lVar3 = lVar1 + lVar8;
    (**(code **)(lVar9 + 0x30))(lVar3,1,lVar5);
    if ((int)lVar3 == 0) {
      (**(code **)(lVar9 + 8))(lVar1 + lVar8,lVar5);
    }
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar8));
  }
  _swift_release(*(undefined8 *)(unaff_x20 + (lVar7 + uVar6 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

