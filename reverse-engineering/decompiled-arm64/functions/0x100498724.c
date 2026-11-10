// rea decompile_all
// name: FUN_100498724
// address: 0x100498724
// body: available
// range: 0x100498724-0x10049887b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100498724(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  IndexSet IVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = *param_2;
  lVar8 = (long)*(int *)(param_3 + 0x14);
  IVar4 = Foundation::IndexSet::typeMetadataAccessor();
  lVar9 = *(long *)(IVar4.unknown + -8);
  pcVar10 = *(code **)(lVar9 + 0x30);
  lVar5 = (long)param_1 + lVar8;
  (*pcVar10)(lVar5,1,IVar4.unknown);
  lVar6 = (long)param_2 + lVar8;
  (*pcVar10)(lVar6,1,IVar4.unknown);
  if ((int)lVar5 == 0) {
    if ((int)lVar6 == 0) {
      (**(code **)(lVar9 + 0x28))((long)param_1 + lVar8,(long)param_2 + lVar8,IVar4.unknown);
      goto LAB_1004987f8;
    }
    (**(code **)(lVar9 + 8))((long)param_1 + lVar8,IVar4.unknown);
  }
  else if ((int)lVar6 == 0) {
    (**(code **)(lVar9 + 0x20))((long)param_1 + lVar8,(long)param_2 + lVar8,IVar4.unknown);
    (**(code **)(lVar9 + 0x38))((long)param_1 + lVar8,0,1,IVar4.unknown);
    goto LAB_1004987f8;
  }
  puVar7 = &DAT_1007790f0;
  FUN_1001be828();
  _memcpy((void *)((long)param_1 + lVar8),(void *)((long)param_2 + lVar8),
          *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
LAB_1004987f8:
  iVar3 = *(int *)(param_3 + 0x1c);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x18)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  if (puVar1[3] != 0) {
    FUN_100009f08(puVar1);
  }
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  iVar3 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  if (puVar1[3] != 0) {
    FUN_100009f08(puVar1);
  }
  param_2 = (undefined8 *)((long)param_2 + (long)iVar3);
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  return param_1;
}

