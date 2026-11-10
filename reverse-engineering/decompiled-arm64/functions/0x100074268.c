// rea decompile_all
// name: FUN_100074268
// address: 0x100074268
// body: available
// range: 0x100074268-0x100074447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100074268(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined *puVar15;
  long lVar16;
  OpenURLAction OVar17;
  undefined8 uVar18;
  long lVar19;
  
  *param_1 = *param_2;
  uVar18 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar18);
  param_1[2] = param_2[2];
  uVar18 = param_1[3];
  param_1[3] = param_2[3];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_1[4];
  param_1[4] = param_2[4];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_1[5];
  param_1[5] = param_2[5];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_1[6];
  param_1[6] = param_2[6];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar18);
  uVar18 = param_1[7];
  param_1[7] = param_2[7];
  _swift_retain();
  _swift_release(uVar18);
  param_1[8] = param_2[8];
  uVar18 = param_1[9];
  param_1[9] = param_2[9];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[10];
  uVar6 = param_2[0xb];
  uVar1 = param_2[0xc];
  uVar7 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar8 = param_2[0xf];
  uVar12 = *(undefined1 *)(param_2 + 0x10);
  FUN_10007401c(uVar18,uVar6,uVar1,uVar7,uVar2,uVar8,uVar12);
  uVar3 = param_1[10];
  uVar9 = param_1[0xb];
  uVar4 = param_1[0xc];
  uVar10 = param_1[0xd];
  uVar5 = param_1[0xe];
  uVar11 = param_1[0xf];
  uVar13 = *(undefined1 *)(param_1 + 0x10);
  param_1[10] = uVar18;
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar7;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar8;
  *(undefined1 *)(param_1 + 0x10) = uVar12;
  FUN_1000740e4(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar13);
  if (param_1 != param_2) {
    lVar19 = (long)*(int *)(param_3 + 0x28);
    puVar15 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar19,&DAT_10075ecc0);
    FUN_1000025c4(&DAT_10075ecc0);
    lVar16 = (long)param_2 + lVar19;
    _swift_getEnumCaseMultiPayload(lVar16,puVar15);
    bVar14 = (int)lVar16 != 1;
    if (bVar14) {
      *(undefined8 *)((long)param_1 + lVar19) = *(undefined8 *)((long)param_2 + lVar19);
      _swift_retain();
    }
    else {
      OVar17 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar17.unknown + -8) + 0x10))
                ((long)param_1 + lVar19,(long)param_2 + lVar19,OVar17.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar19,puVar15,!bVar14);
  }
  return param_1;
}

