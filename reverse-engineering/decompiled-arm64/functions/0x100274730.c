// rea decompile_all
// name: FUN_100274730
// address: 0x100274730
// body: available
// range: 0x100274730-0x100274937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100274730(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  Date DVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined8 uVar16;
  
  uVar3 = *param_2;
  uVar14 = param_2[1];
  *param_1 = uVar3;
  param_1[1] = uVar14;
  uVar14 = param_2[2];
  param_1[2] = uVar14;
  iVar12 = *(int *)(param_3 + 0x18);
  DVar13 = Foundation::Date::typeMetadataAccessor();
  pcVar15 = *(code **)(*(long *)(DVar13.unknown + -8) + 0x10);
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar14);
  (*pcVar15)((long)param_1 + (long)iVar12,(long)param_2 + (long)iVar12,DVar13.unknown);
  iVar12 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar3 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar3;
  _swift_bridgeObjectRetain();
  (*pcVar15)((long)param_1 + (long)iVar12,(long)param_2 + (long)iVar12,DVar13.unknown);
  (*pcVar15)((long)param_1 + (long)*(int *)(param_3 + 0x24),
             (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar13.unknown);
  iVar12 = *(int *)(param_3 + 0x2c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar3 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar12);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar12);
  uVar3 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar3;
  iVar12 = *(int *)(param_3 + 0x34);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar14 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar14;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar12);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar12);
  uVar4 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar4;
  iVar12 = *(int *)(param_3 + 0x3c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar5 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar12);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar12);
  uVar6 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  iVar12 = *(int *)(param_3 + 0x44);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
  uVar7 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar7;
  uVar16 = *(undefined8 *)((long)param_2 + (long)iVar12);
  *(undefined8 *)((long)param_1 + (long)iVar12) = uVar16;
  iVar12 = *(int *)(param_3 + 0x4c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar8 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar8;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar12);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar12);
  uVar9 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar9;
  iVar12 = *(int *)(param_3 + 0x54);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
  uVar10 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar10;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar12);
  param_2 = (undefined8 *)((long)param_2 + (long)iVar12);
  uVar11 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar11;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar14);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar6);
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRetain(uVar16);
  _swift_bridgeObjectRetain(uVar8);
  _swift_bridgeObjectRetain(uVar9);
  _swift_bridgeObjectRetain(uVar10);
  _swift_bridgeObjectRetain(uVar11);
  return param_1;
}

