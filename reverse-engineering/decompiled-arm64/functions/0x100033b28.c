// rea decompile_all
// name: FUN_100033b28
// address: 0x100033b28
// body: available
// range: 0x100033b28-0x100033d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100033b28(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined *puVar10;
  long lVar11;
  UUID UVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  uVar14 = param_2[6];
  param_1[6] = uVar14;
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar15 = param_2[8];
  param_1[8] = uVar15;
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar3 = param_2[10];
  uVar5 = param_2[0xb];
  uVar7 = *(undefined1 *)(param_2 + 0xc);
  param_1[10] = uVar3;
  param_1[0xb] = uVar5;
  *(undefined1 *)(param_1 + 0xc) = uVar7;
  uVar16 = param_2[0xd];
  uVar7 = *(undefined1 *)(param_2 + 0xe);
  param_1[0xd] = uVar16;
  *(undefined1 *)(param_1 + 0xe) = uVar7;
  uVar4 = param_2[0xf];
  uVar6 = param_2[0x10];
  uVar7 = *(undefined1 *)(param_2 + 0x11);
  _swift_retain();
  _swift_retain(uVar14);
  _swift_retain(uVar15);
  _swift_retain(uVar3);
  _swift_retain(uVar5);
  _swift_retain(uVar16);
  FUN_1000086e8(uVar4,uVar6,uVar7);
  param_1[0xf] = uVar4;
  param_1[0x10] = uVar6;
  *(undefined1 *)(param_1 + 0x11) = uVar7;
  uVar3 = param_2[0x12];
  uVar4 = param_2[0x13];
  uVar7 = *(undefined1 *)(param_2 + 0x14);
  FUN_1000086e8(uVar3,uVar4,uVar7);
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  *(undefined1 *)(param_1 + 0x14) = uVar7;
  lVar13 = (long)*(int *)(param_3 + 0x40);
  puVar10 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  lVar11 = (long)param_2 + lVar13;
  _swift_getEnumCaseMultiPayload(lVar11,puVar10);
  bVar9 = (int)lVar11 != 1;
  if (bVar9) {
    *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
    _swift_retain();
  }
  else {
    UVar12 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar12.unknown + -8) + 0x10))
              ((long)param_1 + lVar13,(long)param_2 + lVar13,UVar12.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar10,!bVar9);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
  uVar3 = *puVar2;
  uVar4 = puVar2[1];
  uVar7 = *(undefined1 *)(puVar2 + 2);
  FUN_1000086e8(uVar3,uVar4,uVar7);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  *(undefined1 *)(puVar1 + 2) = uVar7;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  uVar14 = param_2[4];
  uVar7 = *(undefined1 *)((long)param_2 + 0x29);
  uVar8 = *(undefined1 *)(param_2 + 5);
  FUN_1000152c8(uVar3,uVar5,uVar4,uVar6,uVar14,uVar8,uVar7);
  *puVar1 = uVar3;
  puVar1[1] = uVar5;
  puVar1[2] = uVar4;
  puVar1[3] = uVar6;
  puVar1[4] = uVar14;
  *(undefined1 *)(puVar1 + 5) = uVar8;
  *(undefined1 *)((long)puVar1 + 0x29) = uVar7;
  return param_1;
}

