// rea decompile_all
// name: FUN_1000a69d4
// address: 0x1000a69d4
// body: available
// range: 0x1000a69d4-0x1000a6aab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a6aa8 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000a69d4(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  OpenURLAction OVar4;
  long lVar5;
  long unaff_x20;
  ulong uVar6;
  
  lVar2 = 0;
  FUN_1000a4310();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x28));
  puVar1 = (undefined8 *)(unaff_x20 + (uVar6 + 0x38 & (uVar6 ^ 0xffffffffffffffff)));
  _swift_bridgeObjectRelease(*puVar1);
  _swift_release(puVar1[1]);
  FUN_1000087c0(puVar1[2],puVar1[3],*(undefined1 *)(puVar1 + 4));
  lVar5 = (long)*(int *)(lVar2 + 0x18);
  puVar3 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar2 = (long)puVar1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar2,puVar3);
  if ((int)lVar2 == 1) {
    OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar4.unknown + -8) + 8))((long)puVar1 + lVar5,OVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)((long)puVar1 + lVar5));
  }
  _swift_deallocObject();
  return;
}

