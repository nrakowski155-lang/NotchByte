// rea decompile_all
// name: FUN_100011738
// address: 0x100011738
// body: available
// range: 0x100011738-0x100011903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100011738(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  long lVar8;
  URL UVar9;
  undefined *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar12 = *(undefined8 *)(param_2 + 0x10);
  uVar14 = *(undefined8 *)(param_2 + 0x28);
  uVar13 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar12;
  *(undefined8 *)(param_1 + 0x28) = uVar14;
  *(undefined8 *)(param_1 + 0x20) = uVar13;
  puVar1 = param_1 + *(int *)(param_3 + 0x1c);
  puVar2 = param_2 + *(int *)(param_3 + 0x1c);
  puVar6 = &DAT_10075ea20;
  FUN_1000025c4();
  puVar7 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,puVar6);
  if ((int)puVar7 == 1) {
    *puVar1 = *puVar2;
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
    puVar1[0x10] = puVar2[0x10];
    uVar12 = *(undefined8 *)(puVar2 + 0x18);
    *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
    *(undefined8 *)(puVar1 + 0x18) = uVar12;
    lVar8 = 0;
    FUN_10014eb74();
    iVar5 = *(int *)(lVar8 + 0x24);
    UVar9 = Foundation::URL::typeMetadataAccessor();
    lVar11 = *(long *)(UVar9.unknown + -8);
    puVar7 = puVar2 + iVar5;
    (**(code **)(lVar11 + 0x30))(puVar7,1,UVar9.unknown);
    if ((int)puVar7 == 0) {
      (**(code **)(lVar11 + 0x20))(puVar1 + iVar5,puVar2 + iVar5,UVar9.unknown);
      (**(code **)(lVar11 + 0x38))(puVar1 + iVar5,0,1,UVar9.unknown);
    }
    else {
      puVar10 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy(puVar1 + iVar5,puVar2 + iVar5,*(size_t *)(*(long *)(puVar10 + -8) + 0x40));
    }
    *(undefined8 *)(puVar1 + *(int *)(lVar8 + 0x28)) =
         *(undefined8 *)(puVar2 + *(int *)(lVar8 + 0x28));
    puVar1[*(int *)(lVar8 + 0x2c)] = puVar2[*(int *)(lVar8 + 0x2c)];
    puVar1[*(int *)(lVar8 + 0x30)] = puVar2[*(int *)(lVar8 + 0x30)];
    _swift_storeEnumTagMultiPayload(puVar1,puVar6,1);
  }
  else {
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar6 + -8) + 0x40));
  }
  iVar5 = *(int *)(param_3 + 0x24);
  puVar3 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar12 = *puVar3;
  uVar14 = *(undefined8 *)((long)puVar3 + 0x12);
  uVar13 = *(undefined8 *)((long)puVar3 + 10);
  puVar4 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  *(undefined8 *)((long)puVar4 + 0x12) = uVar14;
  *(undefined8 *)((long)puVar4 + 10) = uVar13;
  puVar3 = (undefined8 *)(param_1 + iVar5);
  puVar4 = (undefined8 *)(param_2 + iVar5);
  uVar12 = *puVar4;
  uVar14 = puVar4[3];
  uVar13 = puVar4[2];
  puVar3[1] = puVar4[1];
  *puVar3 = uVar12;
  puVar3[3] = uVar14;
  puVar3[2] = uVar13;
  uVar12 = puVar4[4];
  puVar3[5] = puVar4[5];
  puVar3[4] = uVar12;
  puVar3[6] = puVar4[6];
  *(undefined8 *)(param_1 + *(int *)(param_3 + 0x28)) =
       *(undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  return param_1;
}

