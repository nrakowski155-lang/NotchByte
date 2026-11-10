// rea decompile_all
// name: FUN_100009bc4
// address: 0x100009bc4
// body: available
// range: 0x100009bc4-0x100009cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100009cd0 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100009bc4(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  UUID UVar5;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  
  lVar2 = 0;
  FUN_1000084cc();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  puVar1 = (undefined8 *)(unaff_x20 + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)));
  _swift_release(*puVar1);
  _swift_release(puVar1[3]);
  _swift_bridgeObjectRelease(puVar1[5]);
  _swift_release(puVar1[6]);
  _swift_release(puVar1[8]);
  _swift_release(puVar1[10]);
  FUN_1000087c0(puVar1[0xc],puVar1[0xd],*(undefined1 *)(puVar1 + 0xe));
  FUN_1000087c0(puVar1[0xf],puVar1[0x10],*(undefined1 *)(puVar1 + 0x11));
  lVar7 = (long)*(int *)(lVar2 + 0x30);
  puVar3 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  lVar4 = (long)puVar1 + lVar7;
  _swift_getEnumCaseMultiPayload(lVar4,puVar3);
  if ((int)lVar4 == 1) {
    UVar5 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar5.unknown + -8) + 8))((long)puVar1 + lVar7,UVar5.unknown);
  }
  else {
    _swift_release(*(undefined8 *)((long)puVar1 + lVar7));
  }
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar2 + 0x34));
  FUN_1000087c0(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  _swift_deallocObject();
  return;
}

