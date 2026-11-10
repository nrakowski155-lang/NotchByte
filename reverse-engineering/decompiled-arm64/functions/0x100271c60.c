// rea decompile_all
// name: FUN_100271c60
// address: 0x100271c60
// body: available
// range: 0x100271c60-0x100271ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100271c60(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  Date DVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  Locale LVar10;
  undefined *puVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = param_2[1];
  uVar4 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_2[3];
  uVar4 = param_1[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_1[4];
  param_1[4] = param_2[4];
  _swift_bridgeObjectRelease(uVar5);
  uVar5 = param_2[6];
  uVar4 = param_1[6];
  param_1[5] = param_2[5];
  param_1[6] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  iVar3 = *(int *)(param_3 + 0x20);
  DVar6 = Foundation::Date::typeMetadataAccessor();
  pcVar12 = *(code **)(*(long *)(DVar6.unknown + -8) + 0x28);
  (*pcVar12)((long)param_1 + (long)iVar3,(long)param_2 + (long)iVar3,DVar6.unknown);
  (*pcVar12)((long)param_1 + (long)*(int *)(param_3 + 0x24),
             (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar6.unknown);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  iVar3 = *(int *)(param_3 + 0x38);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x34)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x3c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x3c));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar5 = puVar2[1];
  uVar4 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  lVar13 = (long)*(int *)(param_3 + 0x4c);
  lVar7 = 0;
  FUN_10023a374();
  lVar14 = *(long *)(lVar7 + -8);
  pcVar12 = *(code **)(lVar14 + 0x30);
  lVar8 = (long)param_1 + lVar13;
  (*pcVar12)(lVar8,1,lVar7);
  lVar9 = (long)param_2 + lVar13;
  (*pcVar12)(lVar9,1,lVar7);
  if ((int)lVar8 == 0) {
    if ((int)lVar9 == 0) {
      LVar10 = Foundation::Locale::typeMetadataAccessor();
      (**(code **)(*(long *)(LVar10.unknown + -8) + 0x28))
                ((long)param_1 + lVar13,(long)param_2 + lVar13,LVar10.unknown);
      goto LAB_100271e9c;
    }
    FUN_100014e90((long)param_1 + lVar13,FUN_10023a374);
  }
  else if ((int)lVar9 == 0) {
    LVar10 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar10.unknown + -8) + 0x20))
              ((long)param_1 + lVar13,(long)param_2 + lVar13,LVar10.unknown);
    (**(code **)(lVar14 + 0x38))((long)param_1 + lVar13,0,1,lVar7);
    goto LAB_100271e9c;
  }
  puVar11 = &DAT_100770f08;
  FUN_1001be828();
  _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
          *(size_t *)(*(long *)(puVar11 + -8) + 0x40));
LAB_100271e9c:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
  uVar5 = param_2[1];
  uVar4 = puVar1[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  return param_1;
}

