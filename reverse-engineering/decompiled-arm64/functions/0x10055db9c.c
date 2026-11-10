// rea decompile_all
// name: FUN_10055db9c
// address: 0x10055db9c
// body: available
// range: 0x10055db9c-0x10055dde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10055db9c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  bool bVar12;
  UserInterfaceSizeClass UVar13;
  undefined *puVar14;
  long lVar15;
  DismissAction DVar16;
  undefined7 extraout_var;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar17;
  
  *param_1 = *param_2;
  uVar20 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar20);
  uVar20 = param_2[2];
  uVar4 = param_2[3];
  uVar1 = param_2[4];
  uVar5 = param_2[5];
  uVar23 = param_2[6];
  uVar8 = *(undefined1 *)((long)param_2 + 0x39);
  uVar9 = *(undefined1 *)(param_2 + 7);
  FUN_100556134(uVar20,uVar4,uVar1,uVar5,uVar23,uVar9,uVar8);
  uVar2 = param_1[2];
  uVar6 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar19 = param_1[6];
  uVar10 = *(undefined1 *)((long)param_1 + 0x39);
  param_1[2] = uVar20;
  param_1[3] = uVar4;
  param_1[4] = uVar1;
  param_1[5] = uVar5;
  param_1[6] = uVar23;
  uVar11 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar9;
  *(undefined1 *)((long)param_1 + 0x39) = uVar8;
  FUN_100556180(uVar2,uVar6,uVar3,uVar7,uVar19,uVar11,uVar10);
  uVar20 = param_2[8];
  uVar2 = param_2[9];
  uVar8 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar20,uVar2,uVar8);
  uVar1 = param_1[8];
  uVar3 = param_1[9];
  uVar9 = *(undefined1 *)(param_1 + 10);
  param_1[8] = uVar20;
  param_1[9] = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar8;
  FUN_1000654b4(uVar1,uVar3,uVar9);
  if (param_1 != param_2) {
    lVar21 = (long)*(int *)(param_3 + 0x1c);
    puVar14 = &DAT_10077fbb0;
    FUN_10024dacc((long)param_1 + lVar21,&DAT_10077fbb0);
    FUN_1001be828(&DAT_10077fbb0);
    lVar15 = (long)param_2 + lVar21;
    _swift_getEnumCaseMultiPayload(lVar15,puVar14);
    bVar12 = (int)lVar15 != 1;
    if (bVar12) {
      *(undefined8 *)((long)param_1 + lVar21) = *(undefined8 *)((long)param_2 + lVar21);
      _swift_retain();
    }
    else {
      DVar16 = SwiftUI::DismissAction::typeMetadataAccessor();
      (**(code **)(*(long *)(DVar16.unknown + -8) + 0x10))
                ((long)param_1 + lVar21,(long)param_2 + lVar21,DVar16.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,puVar14,!bVar12);
    lVar21 = (long)*(int *)(param_3 + 0x20);
    puVar14 = &DAT_10077fbb8;
    FUN_10024dacc((long)param_1 + lVar21,&DAT_10077fbb8);
    FUN_1001be828(&DAT_10077fbb8);
    lVar15 = (long)param_2 + lVar21;
    _swift_getEnumCaseMultiPayload(lVar15,puVar14);
    if ((int)lVar15 == 1) {
      UVar13 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar17 = CONCAT71(extraout_var,UVar13.value);
      lVar22 = *(long *)(lVar17 + -8);
      lVar15 = (long)param_2 + lVar21;
      (**(code **)(lVar22 + 0x30))(lVar15,1,lVar17);
      if ((int)lVar15 == 0) {
        (**(code **)(lVar22 + 0x10))((long)param_1 + lVar21,(long)param_2 + lVar21,lVar17);
        (**(code **)(lVar22 + 0x38))((long)param_1 + lVar21,0,1,lVar17);
      }
      else {
        puVar18 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar21),(void *)((long)param_2 + lVar21),
                *(size_t *)(*(long *)(puVar18 + -8) + 0x40));
      }
      uVar20 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar21) = *(undefined8 *)((long)param_2 + lVar21);
      _swift_retain();
      uVar20 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,puVar14,uVar20);
  }
  return param_1;
}

