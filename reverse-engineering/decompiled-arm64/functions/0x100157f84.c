// rea decompile_all
// name: FUN_100157f84
// address: 0x100157f84
// body: available
// range: 0x100157f84-0x10015808b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100158088 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100157f84(void)

{
  long lVar1;
  long lVar2;
  URL UVar3;
  long lVar4;
  undefined *puVar5;
  OpenURLAction OVar6;
  long unaff_x20;
  ulong uVar7;
  long lVar8;
  
  lVar2 = 0;
  FUN_100157054(0,*(undefined8 *)(unaff_x20 + 0x10),*(undefined8 *)(unaff_x20 + 0x18));
  uVar7 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff));
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar8 = *(long *)(UVar3.unknown + -8);
  lVar4 = lVar1;
  (**(code **)(lVar8 + 0x30))(lVar1,1,UVar3.unknown);
  if ((int)lVar4 == 0) {
    (**(code **)(lVar8 + 8))(lVar1,UVar3.unknown);
  }
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar2 + 0x28) + 8));
  lVar8 = (long)*(int *)(lVar2 + 0x2c);
  puVar5 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar4 = lVar1 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar4,puVar5);
  if ((int)lVar4 == 1) {
    OVar6 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar6.unknown + -8) + 8))(lVar1 + lVar8,OVar6.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar8));
  }
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar2 + 0x30) + 8));
  _swift_deallocObject();
  return;
}

