// rea decompile_all
// name: FUN_10010a8c0
// address: 0x10010a8c0
// body: available
// range: 0x10010a8c0-0x10010aa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10010aa08 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010a8c0(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  URL UVar6;
  long lVar7;
  
  FUN_1000654b4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
                *(undefined1 *)(param_1 + 0x18));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x18));
  puVar3 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar4 = puVar1;
  _swift_getEnumCaseMultiPayload(puVar1,puVar3);
  if ((int)puVar4 == 1) {
    lVar5 = 0;
    FUN_10014eb74();
    iVar2 = *(int *)(lVar5 + 0x24);
    UVar6 = Foundation::URL::typeMetadataAccessor();
    lVar7 = *(long *)(UVar6.unknown + -8);
    lVar5 = (long)puVar1 + (long)iVar2;
    (**(code **)(lVar7 + 0x30))(lVar5,1,UVar6.unknown);
    if ((int)lVar5 == 0) {
      (**(code **)(lVar7 + 8))((long)puVar1 + (long)iVar2,UVar6.unknown);
    }
  }
  else {
    _swift_release(*puVar1);
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x1c));
  FUN_10000a20c(*puVar1,*(undefined1 *)(puVar1 + 1));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x20));
  FUN_1000111f8(*puVar1,puVar1[1],puVar1[2],(ulong)*(uint7 *)(puVar1 + 3),
                *(undefined1 *)((long)puVar1 + 0x1f));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x24));
  FUN_100011208(*puVar1,puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3),
                *(undefined1 *)((long)puVar1 + 0x19));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x28));
  FUN_10005b054(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],
                *(undefined1 *)(puVar1 + 6));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x2c));
  FUN_1000654b4(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x30)));
  return;
}

