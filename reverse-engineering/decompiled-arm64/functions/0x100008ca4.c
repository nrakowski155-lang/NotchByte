// rea decompile_all
// name: FUN_100008ca4
// address: 0x100008ca4
// body: available
// range: 0x100008ca4-0x100008e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100008ca4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  UUID UVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar4 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar4);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar4 = param_1[3];
  param_1[3] = param_2[3];
  _swift_release(uVar4);
  uVar4 = param_2[5];
  uVar5 = param_1[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar4;
  _swift_bridgeObjectRelease(uVar5);
  uVar4 = param_1[6];
  param_1[6] = param_2[6];
  _swift_release(uVar4);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar4 = param_1[8];
  param_1[8] = param_2[8];
  _swift_release(uVar4);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar2 = *(undefined1 *)(param_2 + 0xb);
  uVar4 = param_1[10];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = uVar2;
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0xe);
  uVar4 = param_1[0xc];
  uVar5 = param_1[0xd];
  uVar3 = *(undefined1 *)(param_1 + 0xe);
  uVar10 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar10;
  *(undefined1 *)(param_1 + 0xe) = uVar2;
  FUN_1000087c0(uVar4,uVar5,uVar3);
  uVar2 = *(undefined1 *)(param_2 + 0x11);
  uVar4 = param_1[0xf];
  uVar5 = param_1[0x10];
  uVar3 = *(undefined1 *)(param_1 + 0x11);
  uVar10 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar10;
  *(undefined1 *)(param_1 + 0x11) = uVar2;
  FUN_1000087c0(uVar4,uVar5,uVar3);
  if (param_1 != param_2) {
    lVar9 = (long)*(int *)(param_3 + 0x30);
    puVar6 = &DAT_10075e308;
    FUN_100009a38((long)param_1 + lVar9,&DAT_10075e308);
    FUN_1000025c4();
    lVar7 = (long)param_2 + lVar9;
    _swift_getEnumCaseMultiPayload(lVar7,puVar6);
    if ((int)lVar7 == 1) {
      UVar8 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar8.unknown + -8) + 0x20))
                ((long)param_1 + lVar9,(long)param_2 + lVar9,UVar8.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,puVar6,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(puVar6 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  uVar2 = *(undefined1 *)(param_2 + 2);
  uVar4 = *puVar1;
  uVar5 = puVar1[1];
  uVar3 = *(undefined1 *)(puVar1 + 2);
  uVar10 = *param_2;
  puVar1[1] = param_2[1];
  *puVar1 = uVar10;
  *(undefined1 *)(puVar1 + 2) = uVar2;
  FUN_1000087c0(uVar4,uVar5,uVar3);
  return param_1;
}

