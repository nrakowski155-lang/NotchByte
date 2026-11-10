// rea decompile_all
// name: FUN_100498464
// address: 0x100498464
// body: available
// range: 0x100498464-0x100498637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100498464(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  IndexSet IVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  *param_1 = *param_2;
  lVar7 = (long)*(int *)(param_3 + 0x14);
  IVar3 = Foundation::IndexSet::typeMetadataAccessor();
  lVar8 = *(long *)(IVar3.unknown + -8);
  pcVar9 = *(code **)(lVar8 + 0x30);
  lVar6 = (long)param_1 + lVar7;
  (*pcVar9)(lVar6,1,IVar3.unknown);
  lVar4 = (long)param_2 + lVar7;
  (*pcVar9)(lVar4,1,IVar3.unknown);
  if ((int)lVar6 == 0) {
    if ((int)lVar4 == 0) {
      (**(code **)(lVar8 + 0x18))((long)param_1 + lVar7,(long)param_2 + lVar7,IVar3.unknown);
      goto LAB_100498538;
    }
    (**(code **)(lVar8 + 8))((long)param_1 + lVar7,IVar3.unknown);
  }
  else if ((int)lVar4 == 0) {
    (**(code **)(lVar8 + 0x10))((long)param_1 + lVar7,(long)param_2 + lVar7,IVar3.unknown);
    (**(code **)(lVar8 + 0x38))((long)param_1 + lVar7,0,1,IVar3.unknown);
    goto LAB_100498538;
  }
  puVar5 = &DAT_1007790f0;
  FUN_1001be828();
  _memcpy((void *)((long)param_1 + lVar7),(void *)((long)param_2 + lVar7),
          *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
LAB_100498538:
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x18)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  lVar6 = puVar2[3];
  if (puVar1[3] == 0) {
    if (lVar6 == 0) {
      uVar10 = *puVar2;
      uVar12 = puVar2[3];
      uVar11 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar10;
      puVar1[3] = uVar12;
      puVar1[2] = uVar11;
    }
    else {
      puVar1[3] = lVar6;
      (*(code *)**(undefined8 **)(lVar6 + -8))(puVar1,puVar2);
    }
  }
  else if (lVar6 == 0) {
    FUN_100009f08();
    uVar10 = *puVar2;
    uVar12 = puVar2[3];
    uVar11 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar10;
    puVar1[3] = uVar12;
    puVar1[2] = uVar11;
  }
  else {
    FUN_10047d9f8(puVar1,puVar2);
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  lVar6 = param_2[3];
  if (puVar1[3] == 0) {
    if (lVar6 == 0) {
      uVar10 = *param_2;
      uVar12 = param_2[3];
      uVar11 = param_2[2];
      puVar1[1] = param_2[1];
      *puVar1 = uVar10;
      puVar1[3] = uVar12;
      puVar1[2] = uVar11;
    }
    else {
      puVar1[3] = lVar6;
      (*(code *)**(undefined8 **)(lVar6 + -8))(puVar1,param_2);
    }
  }
  else if (lVar6 == 0) {
    FUN_100009f08();
    uVar10 = *param_2;
    uVar12 = param_2[3];
    uVar11 = param_2[2];
    puVar1[1] = param_2[1];
    *puVar1 = uVar10;
    puVar1[3] = uVar12;
    puVar1[2] = uVar11;
  }
  else {
    FUN_10047d9f8(puVar1,param_2);
  }
  return param_1;
}

