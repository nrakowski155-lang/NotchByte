// rea decompile_all
// name: FUN_10057b4a8
// address: 0x10057b4a8
// body: available
// range: 0x10057b4a8-0x10057b5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10057b4a8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  UTType UVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar8 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  param_1[3] = uVar10;
  param_1[2] = uVar9;
  param_1[4] = param_2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
  lVar7 = *(long *)(puVar4 + -8);
  puVar5 = puVar2;
  (**(code **)(lVar7 + 0x30))(puVar2,3,puVar4);
  if ((int)puVar5 == 0) {
    uVar8 = *puVar2;
    uVar10 = puVar2[3];
    uVar9 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar8;
    puVar1[3] = uVar10;
    puVar1[2] = uVar9;
    uVar8 = puVar2[4];
    puVar1[5] = puVar2[5];
    puVar1[4] = uVar8;
    iVar3 = *(int *)(puVar4 + 0x50);
    UVar6 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 0x20))
              ((long)puVar1 + (long)iVar3,(long)puVar2 + (long)iVar3,UVar6.unknown);
    (**(code **)(lVar7 + 0x38))(puVar1,0,3,puVar4);
  }
  else {
    lVar7 = 0;
    FUN_10054d770();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar7 + -8) + 0x40));
  }
  iVar3 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar8 = *puVar1;
  puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2[1] = puVar1[1];
  *puVar2 = uVar8;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  *puVar1 = *puVar2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
  iVar3 = *(int *)(param_3 + 0x28);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar8 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar8;
  uVar8 = *(undefined8 *)((long)puVar2 + 9);
  *(undefined8 *)((long)puVar1 + 0x11) = *(undefined8 *)((long)puVar2 + 0x11);
  *(undefined8 *)((long)puVar1 + 9) = uVar8;
  *(undefined8 *)((long)param_1 + (long)iVar3) = *(undefined8 *)((long)param_2 + (long)iVar3);
  return param_1;
}

