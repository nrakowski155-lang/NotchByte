// rea decompile_all
// name: FUN_100136d3c
// address: 0x100136d3c
// body: available
// range: 0x100136d3c-0x100136f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100136d3c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  OpenURLAction OVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar5 = param_2[1];
  uVar4 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_1[2];
  param_1[2] = param_2[2];
  _swift_release(uVar5);
  uVar5 = param_2[4];
  uVar4 = param_1[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_1[5];
  param_1[5] = param_2[5];
  _swift_release(uVar5);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  uVar5 = param_1[7];
  param_1[7] = param_2[7];
  _swift_release(uVar5);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar5 = param_1[9];
  param_1[9] = param_2[9];
  _swift_release(uVar5);
  uVar5 = param_2[0xb];
  uVar4 = param_1[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_release(uVar5);
  uVar5 = param_2[0xe];
  uVar4 = param_1[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar5;
  _swift_bridgeObjectRelease(uVar4);
  uVar5 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  _swift_release(uVar5);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  uVar5 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  _swift_release(uVar5);
  uVar5 = param_1[0x12];
  param_1[0x12] = param_2[0x12];
  _swift_release(uVar5);
  uVar2 = *(undefined1 *)(param_2 + 0x15);
  uVar5 = param_1[0x13];
  uVar4 = param_1[0x14];
  uVar3 = *(undefined1 *)(param_1 + 0x15);
  uVar10 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar10;
  *(undefined1 *)(param_1 + 0x15) = uVar2;
  FUN_10001d6e4(uVar5,uVar4,uVar3);
  uVar5 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  _swift_release(uVar5);
  uVar2 = *(undefined1 *)(param_2 + 0x19);
  uVar5 = param_1[0x17];
  uVar4 = param_1[0x18];
  uVar3 = *(undefined1 *)(param_1 + 0x19);
  uVar10 = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar10;
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  FUN_10001d6e4(uVar5,uVar4,uVar3);
  if (param_1 != param_2) {
    lVar9 = (long)*(int *)(param_3 + 0x34);
    puVar6 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar9,&DAT_10075ecc0);
    FUN_1000025c4();
    lVar7 = (long)param_2 + lVar9;
    _swift_getEnumCaseMultiPayload(lVar7,puVar6);
    if ((int)lVar7 == 1) {
      OVar8 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar8.unknown + -8) + 0x20))
                ((long)param_1 + lVar9,(long)param_2 + lVar9,OVar8.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,puVar6,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(puVar6 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar2 = *(undefined1 *)(param_2 + 1);
  uVar5 = *puVar1;
  uVar3 = *(undefined1 *)(puVar1 + 1);
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = uVar2;
  FUN_10000a20c(uVar5,uVar3);
  return param_1;
}

