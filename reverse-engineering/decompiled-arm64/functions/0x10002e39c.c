// rea decompile_all
// name: FUN_10002e39c
// address: 0x10002e39c
// body: available
// range: 0x10002e39c-0x10002e49f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10002e49c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10002e39c(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  Date DVar4;
  undefined *puVar5;
  long lVar6;
  OpenURLAction OVar7;
  long unaff_x20;
  ulong uVar8;
  
  lVar3 = 0;
  FUN_10002a81c();
  uVar8 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  lVar1 = unaff_x20 + (uVar8 + 0x21 & (uVar8 ^ 0xffffffffffffffff));
  iVar2 = *(int *)(lVar3 + 0x18);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar4.unknown + -8) + 8))(lVar1 + iVar2,DVar4.unknown);
  lVar6 = lVar1 + *(int *)(lVar3 + 0x20);
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar6 + 8));
  _swift_release(*(undefined8 *)(lVar6 + 0x18));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar3 + 0x24) + 8));
  lVar3 = (long)*(int *)(lVar3 + 0x28);
  puVar5 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar6 = lVar1 + lVar3;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    OVar7 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar7.unknown + -8) + 8))(lVar1 + lVar3,OVar7.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar3));
  }
  _swift_deallocObject();
  return;
}

