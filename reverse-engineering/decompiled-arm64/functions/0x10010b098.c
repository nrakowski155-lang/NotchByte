// rea decompile_all
// name: FUN_10010b098
// address: 0x10010b098
// body: available
// range: 0x10010b098-0x10010b2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10010b098(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  long lVar9;
  URL UVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = *param_2;
  uVar13 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar13;
  param_1[0x18] = param_2[0x18];
  puVar1 = param_1 + *(int *)(param_3 + 0x18);
  puVar2 = param_2 + *(int *)(param_3 + 0x18);
  puVar7 = &DAT_10075ea20;
  FUN_1000025c4();
  puVar8 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,puVar7);
  if ((int)puVar8 == 1) {
    *puVar1 = *puVar2;
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
    puVar1[0x10] = puVar2[0x10];
    uVar13 = *(undefined8 *)(puVar2 + 0x18);
    *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
    *(undefined8 *)(puVar1 + 0x18) = uVar13;
    lVar9 = 0;
    FUN_10014eb74();
    iVar6 = *(int *)(lVar9 + 0x24);
    UVar10 = Foundation::URL::typeMetadataAccessor();
    lVar12 = *(long *)(UVar10.unknown + -8);
    puVar8 = puVar2 + iVar6;
    (**(code **)(lVar12 + 0x30))(puVar8,1,UVar10.unknown);
    if ((int)puVar8 == 0) {
      (**(code **)(lVar12 + 0x20))(puVar1 + iVar6,puVar2 + iVar6,UVar10.unknown);
      (**(code **)(lVar12 + 0x38))(puVar1 + iVar6,0,1,UVar10.unknown);
    }
    else {
      puVar11 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy(puVar1 + iVar6,puVar2 + iVar6,*(size_t *)(*(long *)(puVar11 + -8) + 0x40));
    }
    *(undefined8 *)(puVar1 + *(int *)(lVar9 + 0x28)) =
         *(undefined8 *)(puVar2 + *(int *)(lVar9 + 0x28));
    puVar1[*(int *)(lVar9 + 0x2c)] = puVar2[*(int *)(lVar9 + 0x2c)];
    puVar1[*(int *)(lVar9 + 0x30)] = puVar2[*(int *)(lVar9 + 0x30)];
    _swift_storeEnumTagMultiPayload(puVar1,puVar7,1);
  }
  else {
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar7 + -8) + 0x40));
  }
  iVar6 = *(int *)(param_3 + 0x1c);
  iVar5 = *(int *)(param_3 + 0x20);
  *(undefined8 *)(param_1 + iVar6) = *(undefined8 *)(param_2 + iVar6);
  *(undefined1 *)((long)(param_1 + iVar6) + 8) = *(undefined1 *)((long)(param_2 + iVar6) + 8);
  puVar3 = (undefined8 *)(param_1 + iVar5);
  puVar4 = (undefined8 *)(param_2 + iVar5);
  uVar13 = *puVar4;
  uVar15 = puVar4[3];
  uVar14 = puVar4[2];
  puVar3[1] = puVar4[1];
  *puVar3 = uVar13;
  puVar3[3] = uVar15;
  puVar3[2] = uVar14;
  iVar6 = *(int *)(param_3 + 0x28);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar13 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar13;
  uVar13 = *(undefined8 *)((long)puVar4 + 10);
  *(undefined8 *)((long)puVar3 + 0x12) = *(undefined8 *)((long)puVar4 + 0x12);
  *(undefined8 *)((long)puVar3 + 10) = uVar13;
  puVar3 = (undefined8 *)(param_1 + iVar6);
  puVar4 = (undefined8 *)(param_2 + iVar6);
  *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(puVar4 + 6);
  uVar15 = puVar4[2];
  uVar14 = puVar4[5];
  uVar13 = puVar4[4];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar15;
  puVar3[5] = uVar14;
  puVar3[4] = uVar13;
  uVar13 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar13;
  iVar6 = *(int *)(param_3 + 0x30);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x2c));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x2c));
  uVar14 = puVar4[1];
  uVar13 = *puVar4;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar4 + 2);
  puVar3[1] = uVar14;
  *puVar3 = uVar13;
  *(undefined8 *)(param_1 + iVar6) = *(undefined8 *)(param_2 + iVar6);
  return param_1;
}

