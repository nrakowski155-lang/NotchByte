// rea decompile_all
// name: FUN_10056f29c
// address: 0x10056f29c
// body: available
// range: 0x10056f29c-0x10056f3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10056f29c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  UserInterfaceSizeClass UVar4;
  undefined *puVar5;
  long lVar6;
  undefined7 extraout_var;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar7;
  
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar11;
  param_1[3] = uVar13;
  param_1[2] = uVar12;
  uVar11 = param_2[4];
  uVar13 = param_2[7];
  uVar12 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar11;
  param_1[7] = uVar13;
  param_1[6] = uVar12;
  uVar11 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar11;
  lVar9 = (long)*(int *)(param_3 + 0x54);
  puVar5 = &DAT_10077fbb8;
  FUN_1001be828();
  lVar6 = (long)param_2 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    UVar4 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar7 = CONCAT71(extraout_var,UVar4.value);
    lVar10 = *(long *)(lVar7 + -8);
    lVar6 = (long)param_2 + lVar9;
    (**(code **)(lVar10 + 0x30))(lVar6,1,lVar7);
    if ((int)lVar6 == 0) {
      (**(code **)(lVar10 + 0x20))((long)param_1 + lVar9,(long)param_2 + lVar9,lVar7);
      (**(code **)(lVar10 + 0x38))((long)param_1 + lVar9,0,1,lVar7);
    }
    else {
      puVar8 = &DAT_100780e98;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,puVar5,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
            *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
  }
  iVar3 = *(int *)(param_3 + 0x5c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x58));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x58));
  uVar11 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  uVar11 = *(undefined8 *)((long)puVar2 + 9);
  *(undefined8 *)((long)puVar1 + 0x11) = *(undefined8 *)((long)puVar2 + 0x11);
  *(undefined8 *)((long)puVar1 + 9) = uVar11;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  param_2 = (undefined8 *)((long)param_2 + (long)iVar3);
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_2 + 4);
  return param_1;
}

