// rea decompile_all
// name: FUN_100033d44
// address: 0x100033d44
// body: available
// range: 0x100033d44-0x100033fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100033d44(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined *puVar15;
  long lVar16;
  UUID UVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  
  uVar19 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar19);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  uVar19 = param_1[6];
  param_1[6] = param_2[6];
  _swift_retain();
  _swift_release(uVar19);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  uVar19 = param_1[8];
  param_1[8] = param_2[8];
  _swift_retain();
  _swift_release(uVar19);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar19 = param_1[10];
  param_1[10] = param_2[10];
  _swift_retain();
  _swift_release(uVar19);
  uVar10 = *(undefined1 *)(param_2 + 0xc);
  uVar19 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = uVar10;
  _swift_retain();
  _swift_release(uVar19);
  uVar10 = *(undefined1 *)(param_2 + 0xe);
  uVar19 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = uVar10;
  _swift_retain();
  _swift_release(uVar19);
  uVar19 = param_2[0xf];
  uVar4 = param_2[0x10];
  uVar10 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar19,uVar4,uVar10);
  uVar3 = param_1[0xf];
  uVar5 = param_1[0x10];
  uVar11 = *(undefined1 *)(param_1 + 0x11);
  param_1[0xf] = uVar19;
  param_1[0x10] = uVar4;
  *(undefined1 *)(param_1 + 0x11) = uVar10;
  FUN_1000087c0(uVar3,uVar5,uVar11);
  uVar19 = param_2[0x12];
  uVar4 = param_2[0x13];
  uVar10 = *(undefined1 *)(param_2 + 0x14);
  FUN_1000086e8(uVar19,uVar4,uVar10);
  uVar3 = param_1[0x12];
  uVar5 = param_1[0x13];
  uVar11 = *(undefined1 *)(param_1 + 0x14);
  param_1[0x12] = uVar19;
  param_1[0x13] = uVar4;
  *(undefined1 *)(param_1 + 0x14) = uVar10;
  FUN_1000087c0(uVar3,uVar5,uVar11);
  if (param_1 != param_2) {
    lVar20 = (long)*(int *)(param_3 + 0x40);
    puVar15 = &DAT_10075e308;
    FUN_100009a38((long)param_1 + lVar20,&DAT_10075e308);
    FUN_1000025c4(&DAT_10075e308);
    lVar16 = (long)param_2 + lVar20;
    _swift_getEnumCaseMultiPayload(lVar16,puVar15);
    bVar14 = (int)lVar16 != 1;
    if (bVar14) {
      *(undefined8 *)((long)param_1 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
      _swift_retain();
    }
    else {
      UVar17 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar17.unknown + -8) + 0x10))
                ((long)param_1 + lVar20,(long)param_2 + lVar20,UVar17.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,puVar15,!bVar14);
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
  uVar19 = *puVar2;
  uVar4 = puVar2[1];
  uVar10 = *(undefined1 *)(puVar2 + 2);
  FUN_1000086e8(uVar19,uVar4,uVar10);
  uVar3 = *puVar1;
  uVar5 = puVar1[1];
  uVar11 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = uVar19;
  puVar1[1] = uVar4;
  *(undefined1 *)(puVar1 + 2) = uVar10;
  FUN_1000087c0(uVar3,uVar5,uVar11);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
  uVar19 = *param_2;
  uVar6 = param_2[1];
  uVar3 = param_2[2];
  uVar7 = param_2[3];
  uVar21 = param_2[4];
  uVar10 = *(undefined1 *)((long)param_2 + 0x29);
  uVar11 = *(undefined1 *)(param_2 + 5);
  FUN_1000152c8(uVar19,uVar6,uVar3,uVar7,uVar21,uVar11,uVar10);
  uVar4 = *puVar1;
  uVar8 = puVar1[1];
  uVar5 = puVar1[2];
  uVar9 = puVar1[3];
  uVar18 = puVar1[4];
  uVar12 = *(undefined1 *)((long)puVar1 + 0x29);
  *puVar1 = uVar19;
  puVar1[1] = uVar6;
  puVar1[2] = uVar3;
  puVar1[3] = uVar7;
  puVar1[4] = uVar21;
  uVar13 = *(undefined1 *)(puVar1 + 5);
  *(undefined1 *)(puVar1 + 5) = uVar11;
  *(undefined1 *)((long)puVar1 + 0x29) = uVar10;
  FUN_1000153a4(uVar4,uVar8,uVar5,uVar9,uVar18,uVar13,uVar12);
  return param_1;
}

