// rea decompile_all
// name: FUN_10010eacc
// address: 0x10010eacc
// body: available
// range: 0x10010eacc-0x10010ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10010ec4c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010eacc(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  URL UVar8;
  long unaff_x20;
  ulong uVar9;
  long lVar10;
  
  lVar4 = 0;
  FUN_10010b6b0();
  uVar9 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff));
  FUN_1000654b4(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),
                *(undefined1 *)(lVar1 + 0x18));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x18));
  puVar5 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar6 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,puVar5);
  if ((int)puVar6 == 1) {
    lVar7 = 0;
    FUN_10014eb74();
    iVar3 = *(int *)(lVar7 + 0x24);
    UVar8 = Foundation::URL::typeMetadataAccessor();
    lVar10 = *(long *)(UVar8.unknown + -8);
    lVar7 = (long)puVar2 + (long)iVar3;
    (**(code **)(lVar10 + 0x30))(lVar7,1,UVar8.unknown);
    if ((int)lVar7 == 0) {
      (**(code **)(lVar10 + 8))((long)puVar2 + (long)iVar3,UVar8.unknown);
    }
  }
  else {
    _swift_release(*puVar2);
  }
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x1c));
  FUN_10000a20c(*puVar2,*(undefined1 *)(puVar2 + 1));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x20));
  FUN_1000111f8(*puVar2,puVar2[1],puVar2[2],(ulong)*(uint7 *)(puVar2 + 3),
                *(undefined1 *)((long)puVar2 + 0x1f));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x24));
  FUN_100011208(*puVar2,puVar2[1],puVar2[2],*(undefined1 *)(puVar2 + 3),
                *(undefined1 *)((long)puVar2 + 0x19));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x28));
  FUN_10005b054(*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],
                *(undefined1 *)(puVar2 + 6));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x2c));
  FUN_1000654b4(*puVar2,puVar2[1],*(undefined1 *)(puVar2 + 2));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x30)));
  _swift_deallocObject();
  return;
}

