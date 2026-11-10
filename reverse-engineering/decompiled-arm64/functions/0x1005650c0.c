// rea decompile_all
// name: FUN_1005650c0
// address: 0x1005650c0
// body: available
// range: 0x1005650c0-0x10056528f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1005650c0(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  UserInterfaceSizeClass UVar12;
  undefined *puVar13;
  long lVar14;
  undefined7 extraout_var;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar15;
  
  *param_1 = *param_2;
  uVar18 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[2];
  uVar4 = param_2[3];
  uVar1 = param_2[4];
  uVar5 = param_2[5];
  uVar21 = param_2[6];
  uVar8 = *(undefined1 *)((long)param_2 + 0x39);
  uVar9 = *(undefined1 *)(param_2 + 7);
  FUN_100556134(uVar18,uVar4,uVar1,uVar5,uVar21,uVar9,uVar8);
  uVar2 = param_1[2];
  uVar6 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar17 = param_1[6];
  uVar10 = *(undefined1 *)((long)param_1 + 0x39);
  param_1[2] = uVar18;
  param_1[3] = uVar4;
  param_1[4] = uVar1;
  param_1[5] = uVar5;
  param_1[6] = uVar21;
  uVar11 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar9;
  *(undefined1 *)((long)param_1 + 0x39) = uVar8;
  FUN_100556180(uVar2,uVar6,uVar3,uVar7,uVar17,uVar11,uVar10);
  uVar18 = param_2[8];
  uVar2 = param_2[9];
  uVar8 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar18,uVar2,uVar8);
  uVar1 = param_1[8];
  uVar3 = param_1[9];
  uVar9 = *(undefined1 *)(param_1 + 10);
  param_1[8] = uVar18;
  param_1[9] = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar8;
  FUN_1000654b4(uVar1,uVar3,uVar9);
  if (param_1 != param_2) {
    lVar19 = (long)*(int *)(param_3 + 0x1c);
    puVar13 = &DAT_10077fbb8;
    FUN_10024dacc((long)param_1 + lVar19,&DAT_10077fbb8);
    FUN_1001be828(&DAT_10077fbb8);
    lVar14 = (long)param_2 + lVar19;
    _swift_getEnumCaseMultiPayload(lVar14,puVar13);
    if ((int)lVar14 == 1) {
      UVar12 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar15 = CONCAT71(extraout_var,UVar12.value);
      lVar20 = *(long *)(lVar15 + -8);
      lVar14 = (long)param_2 + lVar19;
      (**(code **)(lVar20 + 0x30))(lVar14,1,lVar15);
      if ((int)lVar14 == 0) {
        (**(code **)(lVar20 + 0x10))((long)param_1 + lVar19,(long)param_2 + lVar19,lVar15);
        (**(code **)(lVar20 + 0x38))((long)param_1 + lVar19,0,1,lVar15);
      }
      else {
        puVar16 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar19),(void *)((long)param_2 + lVar19),
                *(size_t *)(*(long *)(puVar16 + -8) + 0x40));
      }
      uVar18 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar19) = *(undefined8 *)((long)param_2 + lVar19);
      _swift_retain();
      uVar18 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar19,puVar13,uVar18);
  }
  return param_1;
}

