// rea decompile_all
// name: FUN_100034140
// address: 0x100034140
// body: available
// range: 0x100034140-0x10003434b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100034140(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  long lVar11;
  UUID UVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar9 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar9);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  uVar9 = param_1[6];
  param_1[6] = param_2[6];
  _swift_release(uVar9);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar9 = param_1[8];
  param_1[8] = param_2[8];
  _swift_release(uVar9);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar9 = param_1[10];
  param_1[10] = param_2[10];
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0xc);
  uVar9 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = uVar5;
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0xe);
  uVar9 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0x11);
  uVar9 = param_1[0xf];
  uVar3 = param_1[0x10];
  uVar6 = *(undefined1 *)(param_1 + 0x11);
  uVar16 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar16;
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  FUN_1000087c0(uVar9,uVar3,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x14);
  uVar9 = param_1[0x12];
  uVar3 = param_1[0x13];
  uVar6 = *(undefined1 *)(param_1 + 0x14);
  uVar16 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar16;
  *(undefined1 *)(param_1 + 0x14) = uVar5;
  FUN_1000087c0(uVar9,uVar3,uVar6);
  if (param_1 != param_2) {
    lVar15 = (long)*(int *)(param_3 + 0x40);
    puVar10 = &DAT_10075e308;
    FUN_100009a38((long)param_1 + lVar15,&DAT_10075e308);
    FUN_1000025c4();
    lVar11 = (long)param_2 + lVar15;
    _swift_getEnumCaseMultiPayload(lVar11,puVar10);
    if ((int)lVar11 == 1) {
      UVar12 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar12.unknown + -8) + 0x20))
                ((long)param_1 + lVar15,(long)param_2 + lVar15,UVar12.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar15,puVar10,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar15),(void *)((long)param_2 + lVar15),
              *(size_t *)(*(long *)(puVar10 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
  uVar5 = *(undefined1 *)(puVar2 + 2);
  uVar9 = *puVar1;
  uVar3 = puVar1[1];
  uVar6 = *(undefined1 *)(puVar1 + 2);
  uVar16 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar16;
  *(undefined1 *)(puVar1 + 2) = uVar5;
  FUN_1000087c0(uVar9,uVar3,uVar6);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar14 = param_2[4];
  uVar5 = *(undefined1 *)(param_2 + 5);
  uVar6 = *(undefined1 *)((long)param_2 + 0x29);
  uVar9 = *puVar1;
  uVar16 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  uVar13 = puVar1[4];
  uVar7 = *(undefined1 *)((long)puVar1 + 0x29);
  uVar17 = *param_2;
  uVar19 = param_2[3];
  uVar18 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar17;
  puVar1[3] = uVar19;
  puVar1[2] = uVar18;
  puVar1[4] = uVar14;
  uVar8 = *(undefined1 *)(puVar1 + 5);
  *(undefined1 *)(puVar1 + 5) = uVar5;
  *(undefined1 *)((long)puVar1 + 0x29) = uVar6;
  FUN_1000153a4(uVar9,uVar16,uVar3,uVar4,uVar13,uVar8,uVar7);
  return param_1;
}

