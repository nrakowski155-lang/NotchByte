// rea decompile_all
// name: FUN_100008974
// address: 0x100008974
// body: available
// range: 0x100008974-0x100008b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100008974(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined *puVar8;
  long lVar9;
  UUID UVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar11 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar11 = param_1[3];
  param_1[3] = param_2[3];
  _swift_retain();
  _swift_release(uVar11);
  param_1[4] = param_2[4];
  uVar11 = param_1[5];
  param_1[5] = param_2[5];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  uVar11 = param_1[6];
  param_1[6] = param_2[6];
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar11 = param_1[8];
  param_1[8] = param_2[8];
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar5 = *(undefined1 *)(param_2 + 0xb);
  uVar11 = param_1[10];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = uVar5;
  _swift_retain();
  _swift_release(uVar11);
  uVar11 = param_2[0xc];
  uVar3 = param_2[0xd];
  uVar5 = *(undefined1 *)(param_2 + 0xe);
  FUN_1000086e8(uVar11,uVar3,uVar5);
  uVar2 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar6 = *(undefined1 *)(param_1 + 0xe);
  param_1[0xc] = uVar11;
  param_1[0xd] = uVar3;
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  FUN_1000087c0(uVar2,uVar4,uVar6);
  uVar11 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar5 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar11,uVar3,uVar5);
  uVar2 = param_1[0xf];
  uVar4 = param_1[0x10];
  uVar6 = *(undefined1 *)(param_1 + 0x11);
  param_1[0xf] = uVar11;
  param_1[0x10] = uVar3;
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  FUN_1000087c0(uVar2,uVar4,uVar6);
  if (param_1 != param_2) {
    lVar12 = (long)*(int *)(param_3 + 0x30);
    puVar8 = &DAT_10075e308;
    FUN_100009a38((long)param_1 + lVar12,&DAT_10075e308);
    FUN_1000025c4(&DAT_10075e308);
    lVar9 = (long)param_2 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar9,puVar8);
    bVar7 = (int)lVar9 != 1;
    if (bVar7) {
      *(undefined8 *)((long)param_1 + lVar12) = *(undefined8 *)((long)param_2 + lVar12);
      _swift_retain();
    }
    else {
      UVar10 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar10.unknown + -8) + 0x10))
                ((long)param_1 + lVar12,(long)param_2 + lVar12,UVar10.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar8,!bVar7);
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  uVar11 = *param_2;
  uVar3 = param_2[1];
  uVar5 = *(undefined1 *)(param_2 + 2);
  FUN_1000086e8(uVar11,uVar3,uVar5);
  uVar2 = *puVar1;
  uVar4 = puVar1[1];
  uVar6 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = uVar11;
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = uVar5;
  FUN_1000087c0(uVar2,uVar4,uVar6);
  return param_1;
}

