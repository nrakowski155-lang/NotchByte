// rea decompile_all
// name: FUN_1000749e4
// address: 0x1000749e4
// body: available
// range: 0x1000749e4-0x100074ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100074ae4 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000749e4(void)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  OpenURLAction OVar4;
  long lVar5;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  
  lVar2 = 0;
  FUN_100073e30();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  uVar6 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  lVar7 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar6;
  _swift_release(*(undefined8 *)(lVar1 + 8));
  _swift_release(*(undefined8 *)(lVar1 + 0x18));
  _swift_release(*(undefined8 *)(lVar1 + 0x20));
  _swift_release(*(undefined8 *)(lVar1 + 0x28));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x30));
  _swift_release(*(undefined8 *)(lVar1 + 0x38));
  _swift_release(*(undefined8 *)(lVar1 + 0x48));
  FUN_1000740e4(*(undefined8 *)(lVar1 + 0x50),*(undefined8 *)(lVar1 + 0x58),
                *(undefined8 *)(lVar1 + 0x60),*(undefined8 *)(lVar1 + 0x68),
                *(undefined8 *)(lVar1 + 0x70),*(undefined8 *)(lVar1 + 0x78),
                *(undefined1 *)(lVar1 + 0x80));
  lVar5 = (long)*(int *)(lVar2 + 0x28);
  puVar3 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar2 = lVar1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar2,puVar3);
  if ((int)lVar2 == 1) {
    OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(lVar1 + lVar5,OVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar5));
  }
  _swift_release(*(undefined8 *)(unaff_x20 + (lVar7 + uVar6 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

