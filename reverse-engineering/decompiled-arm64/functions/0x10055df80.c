// rea decompile_all
// name: FUN_10055df80
// address: 0x10055df80
// body: available
// range: 0x10055df80-0x10055e17b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10055df80(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  UserInterfaceSizeClass UVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long lVar10;
  DismissAction DVar11;
  undefined7 extraout_var;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar12;
  
  uVar1 = param_2[1];
  uVar8 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  _swift_release(uVar8);
  uVar15 = param_2[6];
  uVar3 = *(undefined1 *)(param_2 + 7);
  uVar4 = *(undefined1 *)((long)param_2 + 0x39);
  uVar1 = param_1[2];
  uVar19 = param_1[3];
  uVar8 = param_1[4];
  uVar2 = param_1[5];
  uVar14 = param_1[6];
  uVar5 = *(undefined1 *)((long)param_1 + 0x39);
  uVar18 = param_2[2];
  uVar21 = param_2[5];
  uVar20 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar18;
  param_1[5] = uVar21;
  param_1[4] = uVar20;
  param_1[6] = uVar15;
  uVar6 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar3;
  *(undefined1 *)((long)param_1 + 0x39) = uVar4;
  FUN_100556180(uVar1,uVar19,uVar8,uVar2,uVar14,uVar6,uVar5);
  uVar3 = *(undefined1 *)(param_2 + 10);
  uVar1 = param_1[8];
  uVar8 = param_1[9];
  uVar4 = *(undefined1 *)(param_1 + 10);
  uVar19 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar19;
  *(undefined1 *)(param_1 + 10) = uVar3;
  FUN_1000654b4(uVar1,uVar8,uVar4);
  if (param_1 != param_2) {
    lVar16 = (long)*(int *)(param_3 + 0x1c);
    puVar9 = &DAT_10077fbb0;
    FUN_10024dacc((long)param_1 + lVar16,&DAT_10077fbb0);
    FUN_1001be828();
    lVar10 = (long)param_2 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar10,puVar9);
    if ((int)lVar10 == 1) {
      DVar11 = SwiftUI::DismissAction::typeMetadataAccessor();
      (**(code **)(*(long *)(DVar11.unknown + -8) + 0x20))
                ((long)param_1 + lVar16,(long)param_2 + lVar16,DVar11.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar16,puVar9,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar16),(void *)((long)param_2 + lVar16),
              *(size_t *)(*(long *)(puVar9 + -8) + 0x40));
    }
    lVar16 = (long)*(int *)(param_3 + 0x20);
    puVar9 = &DAT_10077fbb8;
    FUN_10024dacc((long)param_1 + lVar16,&DAT_10077fbb8);
    FUN_1001be828();
    lVar10 = (long)param_2 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar10,puVar9);
    if ((int)lVar10 == 1) {
      UVar7 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar12 = CONCAT71(extraout_var,UVar7.value);
      lVar17 = *(long *)(lVar12 + -8);
      lVar10 = (long)param_2 + lVar16;
      (**(code **)(lVar17 + 0x30))(lVar10,1,lVar12);
      if ((int)lVar10 == 0) {
        (**(code **)(lVar17 + 0x20))((long)param_1 + lVar16,(long)param_2 + lVar16,lVar12);
        (**(code **)(lVar17 + 0x38))((long)param_1 + lVar16,0,1,lVar12);
      }
      else {
        puVar13 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar16),(void *)((long)param_2 + lVar16),
                *(size_t *)(*(long *)(puVar13 + -8) + 0x40));
      }
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar16,puVar9,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar16),(void *)((long)param_2 + lVar16),
              *(size_t *)(*(long *)(puVar9 + -8) + 0x40));
    }
  }
  return param_1;
}

