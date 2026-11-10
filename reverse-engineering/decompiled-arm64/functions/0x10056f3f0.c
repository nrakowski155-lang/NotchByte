// rea decompile_all
// name: FUN_10056f3f0
// address: 0x10056f3f0
// body: available
// range: 0x10056f3f0-0x10056f5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10056f3f0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  UserInterfaceSizeClass UVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long lVar9;
  undefined7 extraout_var;
  undefined *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar10;
  
  uVar6 = param_1[1];
  uVar7 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar7;
  _swift_release(uVar6);
  uVar6 = param_1[3];
  uVar7 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar7;
  _swift_release(uVar6);
  uVar6 = param_1[5];
  uVar7 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar7;
  _swift_release(uVar6);
  uVar6 = param_2[7];
  uVar7 = param_1[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar6;
  _swift_release(uVar7);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar6 = param_1[9];
  param_1[9] = param_2[9];
  _swift_release(uVar6);
  if (param_1 != param_2) {
    lVar14 = (long)*(int *)(param_3 + 0x54);
    puVar8 = &DAT_10077fbb8;
    FUN_10024dacc((long)param_1 + lVar14,&DAT_10077fbb8);
    FUN_1001be828();
    lVar9 = (long)param_2 + lVar14;
    _swift_getEnumCaseMultiPayload(lVar9,puVar8);
    if ((int)lVar9 == 1) {
      UVar5 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar10 = CONCAT71(extraout_var,UVar5.value);
      lVar15 = *(long *)(lVar10 + -8);
      lVar9 = (long)param_2 + lVar14;
      (**(code **)(lVar15 + 0x30))(lVar9,1,lVar10);
      if ((int)lVar9 == 0) {
        (**(code **)(lVar15 + 0x20))((long)param_1 + lVar14,(long)param_2 + lVar14,lVar10);
        (**(code **)(lVar15 + 0x38))((long)param_1 + lVar14,0,1,lVar10);
      }
      else {
        puVar11 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar14),(void *)((long)param_2 + lVar14),
                *(size_t *)(*(long *)(puVar11 + -8) + 0x40));
      }
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar14,puVar8,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar14),(void *)((long)param_2 + lVar14),
              *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x58));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x58));
  uVar13 = puVar2[2];
  uVar3 = *(undefined1 *)(puVar2 + 3);
  uVar6 = *puVar1;
  uVar7 = puVar1[1];
  uVar12 = puVar1[2];
  uVar4 = *(undefined1 *)(puVar1 + 3);
  uVar16 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar16;
  puVar1[2] = uVar13;
  *(undefined1 *)(puVar1 + 3) = uVar3;
  FUN_1005560c4(uVar6,uVar7,uVar12,uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x5c));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x5c));
  uVar3 = *(undefined1 *)(param_2 + 4);
  uVar6 = *puVar1;
  uVar12 = puVar1[1];
  uVar7 = puVar1[2];
  uVar13 = puVar1[3];
  uVar4 = *(undefined1 *)(puVar1 + 4);
  uVar16 = *param_2;
  uVar18 = param_2[3];
  uVar17 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar16;
  puVar1[3] = uVar18;
  puVar1[2] = uVar17;
  *(undefined1 *)(puVar1 + 4) = uVar3;
  FUN_100556128(uVar6,uVar12,uVar7,uVar13,uVar4);
  return param_1;
}

