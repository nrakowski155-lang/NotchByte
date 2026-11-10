// rea decompile_all
// name: FUN_10013674c
// address: 0x10013674c
// body: available
// range: 0x10013674c-0x100136957 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10013674c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  bool bVar12;
  undefined *puVar13;
  long lVar14;
  OpenURLAction OVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar17 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar17;
  uVar17 = param_2[2];
  uVar19 = param_2[3];
  param_1[2] = uVar17;
  param_1[3] = uVar19;
  uVar19 = param_2[4];
  uVar5 = param_2[5];
  param_1[4] = uVar19;
  param_1[5] = uVar5;
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  uVar20 = param_2[7];
  param_1[7] = uVar20;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar2 = param_2[9];
  uVar6 = param_2[10];
  param_1[9] = uVar2;
  param_1[10] = uVar6;
  uVar6 = param_2[0xb];
  uVar7 = param_2[0xc];
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar7;
  uVar8 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar8;
  uVar16 = param_2[0xf];
  param_1[0xf] = uVar16;
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  uVar3 = param_2[0x11];
  uVar9 = param_2[0x12];
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar9;
  uVar4 = param_2[0x13];
  uVar10 = param_2[0x14];
  uVar11 = *(undefined1 *)(param_2 + 0x15);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar17);
  _swift_bridgeObjectRetain(uVar19);
  _swift_retain(uVar5);
  _swift_retain(uVar20);
  _swift_retain(uVar2);
  _swift_bridgeObjectRetain(uVar6);
  _swift_retain(uVar7);
  _swift_bridgeObjectRetain(uVar8);
  _swift_retain(uVar16);
  _swift_retain(uVar3);
  _swift_retain(uVar9);
  FUN_10001d688(uVar4,uVar10,uVar11);
  param_1[0x13] = uVar4;
  param_1[0x14] = uVar10;
  *(undefined1 *)(param_1 + 0x15) = uVar11;
  uVar17 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  uVar19 = param_2[0x18];
  uVar11 = *(undefined1 *)(param_2 + 0x19);
  _swift_retain();
  FUN_10001d688(uVar17,uVar19,uVar11);
  param_1[0x17] = uVar17;
  param_1[0x18] = uVar19;
  *(undefined1 *)(param_1 + 0x19) = uVar11;
  lVar18 = (long)*(int *)(param_3 + 0x34);
  puVar13 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar14 = (long)param_2 + lVar18;
  _swift_getEnumCaseMultiPayload(lVar14,puVar13);
  bVar12 = (int)lVar14 != 1;
  if (bVar12) {
    *(undefined8 *)((long)param_1 + lVar18) = *(undefined8 *)((long)param_2 + lVar18);
    _swift_retain();
  }
  else {
    OVar15 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar15.unknown + -8) + 0x10))
              ((long)param_1 + lVar18,(long)param_2 + lVar18,OVar15.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar18,puVar13,!bVar12);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  uVar17 = *param_2;
  uVar11 = *(undefined1 *)(param_2 + 1);
  FUN_10000a1a8(uVar17,uVar11);
  *puVar1 = uVar17;
  *(undefined1 *)(puVar1 + 1) = uVar11;
  return param_1;
}

