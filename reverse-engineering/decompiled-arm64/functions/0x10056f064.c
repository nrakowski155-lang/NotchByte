// rea decompile_all
// name: FUN_10056f064
// address: 0x10056f064
// body: available
// range: 0x10056f064-0x10056f29b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10056f064(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  UserInterfaceSizeClass UVar9;
  undefined *puVar10;
  long lVar11;
  undefined7 extraout_var;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar12;
  
  uVar16 = param_2[1];
  uVar15 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar16;
  _swift_retain();
  _swift_release(uVar15);
  uVar16 = param_2[3];
  uVar15 = param_1[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar16;
  _swift_retain();
  _swift_release(uVar15);
  uVar16 = param_2[5];
  uVar15 = param_1[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar16;
  _swift_retain();
  _swift_release(uVar15);
  param_1[6] = param_2[6];
  uVar16 = param_1[7];
  param_1[7] = param_2[7];
  _swift_retain();
  _swift_release(uVar16);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar16 = param_1[9];
  param_1[9] = param_2[9];
  _swift_retain();
  _swift_release(uVar16);
  if (param_1 != param_2) {
    lVar17 = (long)*(int *)(param_3 + 0x54);
    puVar10 = &DAT_10077fbb8;
    FUN_10024dacc((long)param_1 + lVar17,&DAT_10077fbb8);
    FUN_1001be828(&DAT_10077fbb8);
    lVar11 = (long)param_2 + lVar17;
    _swift_getEnumCaseMultiPayload(lVar11,puVar10);
    if ((int)lVar11 == 1) {
      UVar9 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar12 = CONCAT71(extraout_var,UVar9.value);
      lVar19 = *(long *)(lVar12 + -8);
      lVar11 = (long)param_2 + lVar17;
      (**(code **)(lVar19 + 0x30))(lVar11,1,lVar12);
      if ((int)lVar11 == 0) {
        (**(code **)(lVar19 + 0x10))((long)param_1 + lVar17,(long)param_2 + lVar17,lVar12);
        (**(code **)(lVar19 + 0x38))((long)param_1 + lVar17,0,1,lVar12);
      }
      else {
        puVar13 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar17),(void *)((long)param_2 + lVar17),
                *(size_t *)(*(long *)(puVar13 + -8) + 0x40));
      }
      uVar16 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar17) = *(undefined8 *)((long)param_2 + lVar17);
      _swift_retain();
      uVar16 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar17,puVar10,uVar16);
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x58));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x58));
  uVar16 = *puVar2;
  uVar3 = puVar2[1];
  uVar18 = puVar2[2];
  uVar7 = *(undefined1 *)(puVar2 + 3);
  FUN_10056ed60(uVar16,uVar3,uVar18,uVar7);
  uVar15 = *puVar1;
  uVar4 = puVar1[1];
  uVar14 = puVar1[2];
  uVar8 = *(undefined1 *)(puVar1 + 3);
  *puVar1 = uVar16;
  puVar1[1] = uVar3;
  puVar1[2] = uVar18;
  *(undefined1 *)(puVar1 + 3) = uVar7;
  FUN_1005560c4(uVar15,uVar4,uVar14,uVar8);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x5c));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x5c));
  uVar16 = *param_2;
  uVar14 = param_2[1];
  uVar15 = param_2[2];
  uVar18 = param_2[3];
  uVar7 = *(undefined1 *)(param_2 + 4);
  FUN_10056e8e0(uVar16,uVar14,uVar15,uVar18,uVar7);
  uVar3 = *puVar1;
  uVar5 = puVar1[1];
  uVar4 = puVar1[2];
  uVar6 = puVar1[3];
  uVar8 = *(undefined1 *)(puVar1 + 4);
  *puVar1 = uVar16;
  puVar1[1] = uVar14;
  puVar1[2] = uVar15;
  puVar1[3] = uVar18;
  *(undefined1 *)(puVar1 + 4) = uVar7;
  FUN_100556128(uVar3,uVar5,uVar4,uVar6,uVar8);
  return param_1;
}

