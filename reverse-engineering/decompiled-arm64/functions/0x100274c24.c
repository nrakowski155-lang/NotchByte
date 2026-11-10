// rea decompile_all
// name: FUN_100274c24
// address: 0x100274c24
// body: available
// range: 0x100274c24-0x100274d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100274c24(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  Date DVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  uVar6 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar6;
  iVar1 = *(int *)(param_3 + 0x18);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  pcVar5 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x20);
  (*pcVar5)((long)param_1 + (long)iVar1,(long)param_2 + (long)iVar1,DVar4.unknown);
  iVar1 = *(int *)(param_3 + 0x20);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  (*pcVar5)((long)param_1 + (long)iVar1,(long)param_2 + (long)iVar1,DVar4.unknown);
  (*pcVar5)((long)param_1 + (long)*(int *)(param_3 + 0x24),
            (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar4.unknown);
  iVar1 = *(int *)(param_3 + 0x2c);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  iVar1 = *(int *)(param_3 + 0x34);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  iVar1 = *(int *)(param_3 + 0x3c);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  iVar1 = *(int *)(param_3 + 0x44);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  *(undefined8 *)((long)param_1 + (long)iVar1) = *(undefined8 *)((long)param_2 + (long)iVar1);
  iVar1 = *(int *)(param_3 + 0x4c);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  iVar1 = *(int *)(param_3 + 0x54);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  param_2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar6 = *param_2;
  puVar2 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar2[1] = param_2[1];
  *puVar2 = uVar6;
  return param_1;
}

