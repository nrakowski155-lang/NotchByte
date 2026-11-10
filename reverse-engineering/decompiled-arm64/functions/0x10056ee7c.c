// rea decompile_all
// name: FUN_10056ee7c
// address: 0x10056ee7c
// body: available
// range: 0x10056ee7c-0x10056f063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10056ee7c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  UserInterfaceSizeClass UVar4;
  undefined *puVar5;
  long lVar6;
  undefined7 extraout_var;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar7;
  
  *param_1 = *param_2;
  uVar14 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar14;
  uVar15 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar15;
  uVar9 = param_2[5];
  uVar10 = param_2[6];
  param_1[5] = uVar9;
  param_1[6] = uVar10;
  uVar10 = param_2[7];
  param_1[7] = uVar10;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar11 = param_2[9];
  param_1[9] = uVar11;
  lVar13 = (long)*(int *)(param_3 + 0x54);
  _swift_retain(uVar14);
  _swift_retain(uVar15);
  _swift_retain(uVar9);
  _swift_retain(uVar10);
  _swift_retain(uVar11);
  puVar5 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar6 = (long)param_2 + lVar13;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    UVar4 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar7 = CONCAT71(extraout_var,UVar4.value);
    lVar12 = *(long *)(lVar7 + -8);
    lVar6 = (long)param_2 + lVar13;
    (**(code **)(lVar12 + 0x30))(lVar6,1,lVar7);
    if ((int)lVar6 == 0) {
      (**(code **)(lVar12 + 0x10))((long)param_1 + lVar13,(long)param_2 + lVar13,lVar7);
      (**(code **)(lVar12 + 0x38))((long)param_1 + lVar13,0,1,lVar7);
    }
    else {
      puVar8 = &DAT_100780e98;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
              *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
    }
    uVar9 = 1;
  }
  else {
    *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
    _swift_retain();
    uVar9 = 0;
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar5,uVar9);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x58));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x58));
  uVar9 = *puVar2;
  uVar10 = puVar2[1];
  uVar11 = puVar2[2];
  uVar3 = *(undefined1 *)(puVar2 + 3);
  FUN_10056ed60(uVar9,uVar10,uVar11,uVar3);
  *puVar1 = uVar9;
  puVar1[1] = uVar10;
  puVar1[2] = uVar11;
  *(undefined1 *)(puVar1 + 3) = uVar3;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x5c));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x5c));
  uVar9 = *param_2;
  uVar11 = param_2[1];
  uVar10 = param_2[2];
  uVar14 = param_2[3];
  uVar3 = *(undefined1 *)(param_2 + 4);
  FUN_10056e8e0(uVar9,uVar11,uVar10,uVar14,uVar3);
  *puVar1 = uVar9;
  puVar1[1] = uVar11;
  puVar1[2] = uVar10;
  puVar1[3] = uVar14;
  *(undefined1 *)(puVar1 + 4) = uVar3;
  return param_1;
}

