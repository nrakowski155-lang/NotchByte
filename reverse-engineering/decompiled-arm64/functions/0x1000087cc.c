// rea decompile_all
// name: FUN_1000087cc
// address: 0x1000087cc
// body: available
// range: 0x1000087cc-0x100008973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000087cc(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  bool bVar8;
  undefined *puVar9;
  long lVar10;
  UUID UVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar2 = param_2[3];
  uVar4 = param_2[4];
  param_1[3] = uVar2;
  param_1[4] = uVar4;
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  param_1[5] = uVar4;
  param_1[6] = uVar5;
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar13 = param_2[8];
  param_1[8] = uVar13;
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar14 = param_2[10];
  uVar7 = *(undefined1 *)(param_2 + 0xb);
  param_1[10] = uVar14;
  *(undefined1 *)(param_1 + 0xb) = uVar7;
  uVar3 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar7 = *(undefined1 *)(param_2 + 0xe);
  _swift_retain();
  _swift_retain(uVar2);
  _swift_bridgeObjectRetain(uVar4);
  _swift_retain(uVar5);
  _swift_retain(uVar13);
  _swift_retain(uVar14);
  FUN_1000086e8(uVar3,uVar6,uVar7);
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar6;
  *(undefined1 *)(param_1 + 0xe) = uVar7;
  uVar2 = param_2[0xf];
  uVar4 = param_2[0x10];
  uVar7 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar2,uVar4,uVar7);
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar4;
  *(undefined1 *)(param_1 + 0x11) = uVar7;
  lVar12 = (long)*(int *)(param_3 + 0x30);
  puVar9 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  lVar10 = (long)param_2 + lVar12;
  _swift_getEnumCaseMultiPayload(lVar10,puVar9);
  bVar8 = (int)lVar10 != 1;
  if (bVar8) {
    *(undefined8 *)((long)param_1 + lVar12) = *(undefined8 *)((long)param_2 + lVar12);
    _swift_retain();
  }
  else {
    UVar11 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar11.unknown + -8) + 0x10))
              ((long)param_1 + lVar12,(long)param_2 + lVar12,UVar11.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar9,!bVar8);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  uVar2 = *param_2;
  uVar4 = param_2[1];
  uVar7 = *(undefined1 *)(param_2 + 2);
  FUN_1000086e8(uVar2,uVar4,uVar7);
  *puVar1 = uVar2;
  puVar1[1] = uVar4;
  *(undefined1 *)(puVar1 + 2) = uVar7;
  return param_1;
}

