// rea decompile_all
// name: FUN_100271ae8
// address: 0x100271ae8
// body: available
// range: 0x100271ae8-0x100271c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100271ae8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  Date DVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  Locale LVar9;
  code *pcVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar12 = *param_2;
  uVar14 = param_2[3];
  uVar13 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar12;
  param_1[3] = uVar14;
  param_1[2] = uVar13;
  param_1[4] = param_2[4];
  uVar12 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar12;
  iVar2 = *(int *)(param_3 + 0x20);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  pcVar10 = *(code **)(*(long *)(DVar5.unknown + -8) + 0x20);
  (*pcVar10)((long)param_1 + (long)iVar2,(long)param_2 + (long)iVar2,DVar5.unknown);
  (*pcVar10)((long)param_1 + (long)*(int *)(param_3 + 0x24),
             (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar5.unknown);
  iVar2 = *(int *)(param_3 + 0x2c);
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  puVar3 = (undefined8 *)((long)param_2 + (long)iVar2);
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)iVar2);
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  iVar2 = *(int *)(param_3 + 0x34);
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  *(undefined1 *)((long)param_1 + (long)iVar2) = *(undefined1 *)((long)param_2 + (long)iVar2);
  iVar2 = *(int *)(param_3 + 0x3c);
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  puVar3 = (undefined8 *)((long)param_2 + (long)iVar2);
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)iVar2);
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  iVar2 = *(int *)(param_3 + 0x44);
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  puVar3 = (undefined8 *)((long)param_2 + (long)iVar2);
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)iVar2);
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  lVar1 = (long)*(int *)(param_3 + 0x4c);
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar12 = *puVar3;
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  puVar4[1] = puVar3[1];
  *puVar4 = uVar12;
  lVar6 = 0;
  FUN_10023a374();
  lVar11 = *(long *)(lVar6 + -8);
  lVar7 = (long)param_2 + lVar1;
  (**(code **)(lVar11 + 0x30))(lVar7,1,lVar6);
  if ((int)lVar7 == 0) {
    LVar9 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar9.unknown + -8) + 0x20))
              ((long)param_1 + lVar1,(long)param_2 + lVar1,LVar9.unknown);
    (**(code **)(lVar11 + 0x38))((long)param_1 + lVar1,0,1,lVar6);
  }
  else {
    puVar8 = &DAT_100770f08;
    FUN_1001be828();
    _memcpy((void *)((long)param_1 + lVar1),(void *)((long)param_2 + lVar1),
            *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
  }
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
  uVar12 = *param_2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
  puVar3[1] = param_2[1];
  *puVar3 = uVar12;
  return param_1;
}

