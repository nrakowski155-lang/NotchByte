// rea decompile_all
// name: FUN_100271524
// address: 0x100271524
// body: available
// range: 0x100271524-0x100271783 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100271524(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  long lVar10;
  int iVar11;
  Date DVar12;
  long lVar13;
  long lVar14;
  undefined *puVar15;
  Locale LVar16;
  long lVar17;
  undefined8 uVar18;
  code *pcVar19;
  
  uVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  uVar3 = param_2[4];
  uVar18 = param_2[5];
  param_1[4] = uVar3;
  param_1[5] = uVar18;
  uVar18 = param_2[6];
  param_1[6] = uVar18;
  iVar11 = *(int *)(param_3 + 0x20);
  DVar12 = Foundation::Date::typeMetadataAccessor();
  pcVar19 = *(code **)(*(long *)(DVar12.unknown + -8) + 0x10);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar18);
  (*pcVar19)((long)param_1 + (long)iVar11,(long)param_2 + (long)iVar11,DVar12.unknown);
  (*pcVar19)((long)param_1 + (long)*(int *)(param_3 + 0x24),
             (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar12.unknown);
  iVar11 = *(int *)(param_3 + 0x2c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar3 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar11);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar11);
  uVar4 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar4;
  iVar11 = *(int *)(param_3 + 0x34);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar5 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  *(undefined1 *)((long)param_1 + (long)iVar11) = *(undefined1 *)((long)param_2 + (long)iVar11);
  iVar11 = *(int *)(param_3 + 0x3c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar18 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar18;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar11);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar11);
  uVar6 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  iVar11 = *(int *)(param_3 + 0x44);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
  uVar7 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar7;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar11);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar11);
  uVar8 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar8;
  lVar10 = (long)*(int *)(param_3 + 0x4c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar9 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar9;
  lVar13 = 0;
  FUN_10023a374();
  lVar17 = *(long *)(lVar13 + -8);
  pcVar19 = *(code **)(lVar17 + 0x30);
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar18);
  _swift_bridgeObjectRetain(uVar6);
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRetain(uVar8);
  _swift_bridgeObjectRetain(uVar9);
  lVar14 = (long)param_2 + lVar10;
  (*pcVar19)(lVar14,1,lVar13);
  if ((int)lVar14 == 0) {
    LVar16 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar16.unknown + -8) + 0x10))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,LVar16.unknown);
    (**(code **)(lVar17 + 0x38))((long)param_1 + lVar10,0,1,lVar13);
  }
  else {
    puVar15 = &DAT_100770f08;
    FUN_1001be828();
    _memcpy((void *)((long)param_1 + lVar10),(void *)((long)param_2 + lVar10),
            *(size_t *)(*(long *)(puVar15 + -8) + 0x40));
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
  uVar3 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar3;
  _swift_bridgeObjectRetain();
  return param_1;
}

