// rea decompile_all
// name: FUN_100136958
// address: 0x100136958
// body: available
// range: 0x100136958-0x100136c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100136958(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *puVar7;
  long lVar8;
  OpenURLAction OVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  *param_1 = *param_2;
  uVar11 = param_1[1];
  param_1[1] = param_2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  uVar11 = param_1[2];
  param_1[2] = param_2[2];
  _swift_retain();
  _swift_release(uVar11);
  param_1[3] = param_2[3];
  uVar11 = param_1[4];
  param_1[4] = param_2[4];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  uVar11 = param_1[5];
  param_1[5] = param_2[5];
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  uVar11 = param_1[7];
  param_1[7] = param_2[7];
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar11 = param_1[9];
  param_1[9] = param_2[9];
  _swift_retain();
  _swift_release(uVar11);
  param_1[10] = param_2[10];
  uVar11 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  uVar11 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_retain();
  _swift_release(uVar11);
  param_1[0xd] = param_2[0xd];
  uVar11 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar11);
  uVar11 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  _swift_retain();
  _swift_release(uVar11);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  uVar11 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  _swift_retain();
  _swift_release(uVar11);
  uVar11 = param_1[0x12];
  param_1[0x12] = param_2[0x12];
  _swift_retain();
  _swift_release(uVar11);
  uVar11 = param_2[0x13];
  uVar2 = param_2[0x14];
  uVar4 = *(undefined1 *)(param_2 + 0x15);
  FUN_10001d688(uVar11,uVar2,uVar4);
  uVar10 = param_1[0x13];
  uVar3 = param_1[0x14];
  uVar5 = *(undefined1 *)(param_1 + 0x15);
  param_1[0x13] = uVar11;
  param_1[0x14] = uVar2;
  *(undefined1 *)(param_1 + 0x15) = uVar4;
  FUN_10001d6e4(uVar10,uVar3,uVar5);
  uVar11 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  _swift_retain();
  _swift_release(uVar11);
  uVar11 = param_2[0x17];
  uVar2 = param_2[0x18];
  uVar4 = *(undefined1 *)(param_2 + 0x19);
  FUN_10001d688(uVar11,uVar2,uVar4);
  uVar10 = param_1[0x17];
  uVar3 = param_1[0x18];
  uVar5 = *(undefined1 *)(param_1 + 0x19);
  param_1[0x17] = uVar11;
  param_1[0x18] = uVar2;
  *(undefined1 *)(param_1 + 0x19) = uVar4;
  FUN_10001d6e4(uVar10,uVar3,uVar5);
  if (param_1 != param_2) {
    lVar12 = (long)*(int *)(param_3 + 0x34);
    puVar7 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar12,&DAT_10075ecc0);
    FUN_1000025c4(&DAT_10075ecc0);
    lVar8 = (long)param_2 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar8,puVar7);
    bVar6 = (int)lVar8 != 1;
    if (bVar6) {
      *(undefined8 *)((long)param_1 + lVar12) = *(undefined8 *)((long)param_2 + lVar12);
      _swift_retain();
    }
    else {
      OVar9 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar9.unknown + -8) + 0x10))
                ((long)param_1 + lVar12,(long)param_2 + lVar12,OVar9.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar7,!bVar6);
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar10 = *param_2;
  uVar4 = *(undefined1 *)(param_2 + 1);
  FUN_10000a1a8(uVar10,uVar4);
  uVar11 = *puVar1;
  uVar5 = *(undefined1 *)(puVar1 + 1);
  *puVar1 = uVar10;
  *(undefined1 *)(puVar1 + 1) = uVar4;
  FUN_10000a20c(uVar11,uVar5);
  return param_1;
}

