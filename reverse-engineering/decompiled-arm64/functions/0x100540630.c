// rea decompile_all
// name: FUN_100540630
// address: 0x100540630
// body: available
// range: 0x100540630-0x10054070f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054070c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100540630(void)

{
  long lVar1;
  ColorScheme CVar2;
  long lVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  long lVar5;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  
  lVar3 = 0;
  FUN_10053f90c();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  uVar6 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  lVar7 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar6;
  _swift_release(*(undefined8 *)(lVar1 + 8));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x10));
  _swift_release(*(undefined8 *)(lVar1 + 0x18));
  _swift_release(*(undefined8 *)(lVar1 + 0x20));
  _swift_release(*(undefined8 *)(lVar1 + 0x28));
  lVar5 = (long)*(int *)(lVar3 + 0x24);
  puVar4 = &DAT_10077fba8;
  FUN_1001be828(&DAT_10077fba8);
  lVar3 = lVar1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar3,puVar4);
  if ((int)lVar3 == 1) {
    CVar2 = SwiftUI::ColorScheme::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,CVar2.value) + -8) + 8))
              (lVar1 + lVar5,CONCAT71(extraout_var,CVar2.value));
  }
  else {
    _swift_release(*(undefined8 *)(lVar1 + lVar5));
  }
  _swift_release(*(undefined8 *)(unaff_x20 + (lVar7 + uVar6 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

