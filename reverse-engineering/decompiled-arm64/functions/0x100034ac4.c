// rea decompile_all
// name: FUN_100034ac4
// address: 0x100034ac4
// body: available
// range: 0x100034ac4-0x100034beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100034be8 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100034ac4(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  UUID UVar6;
  long unaff_x20;
  ulong uVar7;
  long lVar8;
  
  lVar3 = 0;
  FUN_1000337ac();
  uVar7 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
  _swift_release(*puVar1);
  _swift_release(puVar1[6]);
  _swift_release(puVar1[8]);
  _swift_release(puVar1[10]);
  _swift_release(puVar1[0xb]);
  _swift_release(puVar1[0xd]);
  FUN_1000087c0(puVar1[0xf],puVar1[0x10],*(undefined1 *)(puVar1 + 0x11));
  FUN_1000087c0(puVar1[0x12],puVar1[0x13],*(undefined1 *)(puVar1 + 0x14));
  lVar8 = (long)*(int *)(lVar3 + 0x40);
  puVar4 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  lVar5 = (long)puVar1 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar5,puVar4);
  if ((int)lVar5 == 1) {
    UVar6 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 8))((long)puVar1 + lVar8,UVar6.unknown);
  }
  else {
    _swift_release(*(undefined8 *)((long)puVar1 + lVar8));
  }
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x44));
  FUN_1000087c0(*puVar2,puVar2[1],*(undefined1 *)(puVar2 + 2));
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x48));
  FUN_1000153a4(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],*(undefined1 *)(puVar1 + 5),
                *(undefined1 *)((long)puVar1 + 0x29));
  _swift_deallocObject();
  return;
}

