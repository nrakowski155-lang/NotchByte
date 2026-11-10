// rea decompile_all
// name: FUN_100137440
// address: 0x100137440
// body: available
// range: 0x100137440-0x1001375cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001375cc to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100137440(void)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  URL UVar4;
  undefined *puVar5;
  long lVar6;
  OpenURLAction OVar7;
  long unaff_x20;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  lVar3 = 0;
  FUN_10013626c();
  uVar10 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  uVar10 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
  lVar11 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(UVar4.unknown + -8);
  uVar12 = (ulong)*(byte *)(lVar9 + 0x50);
  lVar1 = unaff_x20 + uVar10;
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 8));
  _swift_release(*(undefined8 *)(lVar1 + 0x10));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x20));
  _swift_release(*(undefined8 *)(lVar1 + 0x28));
  _swift_release(*(undefined8 *)(lVar1 + 0x38));
  _swift_release(*(undefined8 *)(lVar1 + 0x48));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x58));
  _swift_release(*(undefined8 *)(lVar1 + 0x60));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x70));
  _swift_release(*(undefined8 *)(lVar1 + 0x78));
  _swift_release(*(undefined8 *)(lVar1 + 0x88));
  _swift_release(*(undefined8 *)(lVar1 + 0x90));
  FUN_10001d6e4(*(undefined8 *)(lVar1 + 0x98),*(undefined8 *)(lVar1 + 0xa0),
                *(undefined1 *)(lVar1 + 0xa8));
  _swift_release(*(undefined8 *)(lVar1 + 0xb0));
  FUN_10001d6e4(*(undefined8 *)(lVar1 + 0xb8),*(undefined8 *)(lVar1 + 0xc0),
                *(undefined1 *)(lVar1 + 200));
  lVar8 = (long)*(int *)(lVar3 + 0x34);
  puVar5 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar6 = lVar1 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    OVar7 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar7.unknown + -8) + 8))(lVar1 + lVar8,OVar7.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar8));
  }
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar3 + 0x38));
  FUN_10000a20c(*puVar2,*(undefined1 *)(puVar2 + 1));
  (**(code **)(lVar9 + 8))
            (unaff_x20 + (uVar10 + lVar11 + uVar12 & (uVar12 ^ 0xffffffffffffffff)),UVar4.unknown);
  _swift_deallocObject();
  return;
}

