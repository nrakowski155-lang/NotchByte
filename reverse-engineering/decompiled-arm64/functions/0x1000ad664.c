// rea decompile_all
// name: FUN_1000ad664
// address: 0x1000ad664
// body: available
// range: 0x1000ad664-0x1000ad7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ad7b8 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ad664(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  Date DVar5;
  undefined *puVar6;
  long lVar7;
  OpenURLAction OVar8;
  long unaff_x20;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  
  lVar4 = 0;
  FUN_1000aa4ac();
  uVar10 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  lVar1 = unaff_x20 + (uVar10 + 0x21 & (uVar10 ^ 0xffffffffffffffff));
  iVar3 = *(int *)(lVar4 + 0x14);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  pcVar11 = *(code **)(*(long *)(DVar5.unknown + -8) + 8);
  (*pcVar11)(lVar1 + iVar3,DVar5.unknown);
  (*pcVar11)(lVar1 + *(int *)(lVar4 + 0x18),DVar5.unknown);
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x1c) + 8));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x20));
  FUN_100011208(*puVar2,puVar2[1],puVar2[2],*(undefined1 *)(puVar2 + 3),
                *(undefined1 *)((long)puVar2 + 0x19));
  lVar9 = (long)*(int *)(lVar4 + 0x24);
  puVar6 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar7 = lVar1 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar7,puVar6);
  if ((int)lVar7 == 1) {
    OVar8 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar8.unknown + -8) + 8))(lVar1 + lVar9,OVar8.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar9));
  }
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x28));
  FUN_1000087c0(*puVar2,puVar2[1],*(undefined1 *)(puVar2 + 2));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x2c)));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x30));
  FUN_10000a20c(*puVar2,*(undefined1 *)(puVar2 + 1));
  _swift_deallocObject();
  return;
}

