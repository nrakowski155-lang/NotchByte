// rea decompile_all
// name: FUN_100564f40
// address: 0x100564f40
// body: available
// range: 0x100564f40-0x1005650bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100564f40(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  UserInterfaceSizeClass UVar6;
  undefined *puVar7;
  long lVar8;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar9;
  
  uVar11 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar11;
  uVar11 = param_2[2];
  uVar2 = param_2[3];
  uVar1 = param_2[4];
  uVar3 = param_2[5];
  uVar14 = param_2[6];
  uVar4 = *(undefined1 *)((long)param_2 + 0x39);
  uVar5 = *(undefined1 *)(param_2 + 7);
  _swift_retain();
  FUN_100556134(uVar11,uVar2,uVar1,uVar3,uVar14,uVar5,uVar4);
  param_1[2] = uVar11;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = uVar3;
  param_1[6] = uVar14;
  *(undefined1 *)(param_1 + 7) = uVar5;
  *(undefined1 *)((long)param_1 + 0x39) = uVar4;
  uVar11 = param_2[8];
  uVar1 = param_2[9];
  uVar4 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar11,uVar1,uVar4);
  param_1[8] = uVar11;
  param_1[9] = uVar1;
  *(undefined1 *)(param_1 + 10) = uVar4;
  lVar12 = (long)*(int *)(param_3 + 0x1c);
  puVar7 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar8 = (long)param_2 + lVar12;
  _swift_getEnumCaseMultiPayload(lVar8,puVar7);
  if ((int)lVar8 == 1) {
    UVar6 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar9 = CONCAT71(extraout_var,UVar6.value);
    lVar13 = *(long *)(lVar9 + -8);
    lVar8 = (long)param_2 + lVar12;
    (**(code **)(lVar13 + 0x30))(lVar8,1,lVar9);
    if ((int)lVar8 == 0) {
      (**(code **)(lVar13 + 0x10))((long)param_1 + lVar12,(long)param_2 + lVar12,lVar9);
      (**(code **)(lVar13 + 0x38))((long)param_1 + lVar12,0,1,lVar9);
    }
    else {
      puVar10 = &DAT_100780e98;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
              *(size_t *)(*(long *)(puVar10 + -8) + 0x40));
    }
    uVar11 = 1;
  }
  else {
    *(undefined8 *)((long)param_1 + lVar12) = *(undefined8 *)((long)param_2 + lVar12);
    _swift_retain();
    uVar11 = 0;
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar7,uVar11);
  return param_1;
}

