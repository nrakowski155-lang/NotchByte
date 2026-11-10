// rea decompile_all
// name: FUN_10055d9b0
// address: 0x10055d9b0
// body: available
// range: 0x10055d9b0-0x10055db9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10055d9b0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  UserInterfaceSizeClass UVar7;
  undefined *puVar8;
  long lVar9;
  DismissAction DVar10;
  undefined7 extraout_var;
  undefined *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar11;
  
  uVar13 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar13;
  uVar13 = param_2[2];
  uVar2 = param_2[3];
  uVar1 = param_2[4];
  uVar3 = param_2[5];
  uVar16 = param_2[6];
  uVar4 = *(undefined1 *)((long)param_2 + 0x39);
  uVar5 = *(undefined1 *)(param_2 + 7);
  _swift_retain();
  FUN_100556134(uVar13,uVar2,uVar1,uVar3,uVar16,uVar5,uVar4);
  param_1[2] = uVar13;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = uVar3;
  param_1[6] = uVar16;
  *(undefined1 *)(param_1 + 7) = uVar5;
  *(undefined1 *)((long)param_1 + 0x39) = uVar4;
  uVar13 = param_2[8];
  uVar1 = param_2[9];
  uVar4 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar13,uVar1,uVar4);
  param_1[8] = uVar13;
  param_1[9] = uVar1;
  *(undefined1 *)(param_1 + 10) = uVar4;
  lVar14 = (long)*(int *)(param_3 + 0x1c);
  puVar8 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  lVar9 = (long)param_2 + lVar14;
  _swift_getEnumCaseMultiPayload(lVar9,puVar8);
  bVar6 = (int)lVar9 != 1;
  if (bVar6) {
    *(undefined8 *)((long)param_1 + lVar14) = *(undefined8 *)((long)param_2 + lVar14);
    _swift_retain();
  }
  else {
    DVar10 = SwiftUI::DismissAction::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar10.unknown + -8) + 0x10))
              ((long)param_1 + lVar14,(long)param_2 + lVar14,DVar10.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar14,puVar8,!bVar6);
  lVar14 = (long)*(int *)(param_3 + 0x20);
  puVar8 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar9 = (long)param_2 + lVar14;
  _swift_getEnumCaseMultiPayload(lVar9,puVar8);
  if ((int)lVar9 == 1) {
    UVar7 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar11 = CONCAT71(extraout_var,UVar7.value);
    lVar15 = *(long *)(lVar11 + -8);
    lVar9 = (long)param_2 + lVar14;
    (**(code **)(lVar15 + 0x30))(lVar9,1,lVar11);
    if ((int)lVar9 == 0) {
      (**(code **)(lVar15 + 0x10))((long)param_1 + lVar14,(long)param_2 + lVar14,lVar11);
      (**(code **)(lVar15 + 0x38))((long)param_1 + lVar14,0,1,lVar11);
    }
    else {
      puVar12 = &DAT_100780e98;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar14),(void *)((long)param_2 + lVar14),
              *(size_t *)(*(long *)(puVar12 + -8) + 0x40));
    }
    uVar13 = 1;
  }
  else {
    *(undefined8 *)((long)param_1 + lVar14) = *(undefined8 *)((long)param_2 + lVar14);
    _swift_retain();
    uVar13 = 0;
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar14,puVar8,uVar13);
  return param_1;
}

