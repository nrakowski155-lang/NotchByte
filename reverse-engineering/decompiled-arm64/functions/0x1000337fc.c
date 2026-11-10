// rea decompile_all
// name: FUN_1000337fc
// address: 0x1000337fc
// body: available
// range: 0x1000337fc-0x100033a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000337fc(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  long lVar12;
  bool bVar13;
  long lVar14;
  undefined *puVar15;
  UUID UVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  
  uVar9 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar14 = *param_2;
  *param_1 = lVar14;
  if ((uVar9 >> 0x11 & 1) == 0) {
    *(char *)(param_1 + 1) = (char)param_2[1];
    param_1[2] = param_2[2];
    *(char *)(param_1 + 3) = (char)param_2[3];
    param_1[4] = param_2[4];
    *(char *)(param_1 + 5) = (char)param_2[5];
    lVar19 = param_2[6];
    param_1[6] = lVar19;
    *(char *)(param_1 + 7) = (char)param_2[7];
    lVar20 = param_2[8];
    param_1[8] = lVar20;
    *(char *)(param_1 + 9) = (char)param_2[9];
    lVar14 = param_2[10];
    lVar4 = param_2[0xb];
    lVar18 = param_2[0xc];
    param_1[10] = lVar14;
    param_1[0xb] = lVar4;
    *(char *)(param_1 + 0xc) = (char)lVar18;
    lVar22 = param_2[0xd];
    lVar18 = param_2[0xe];
    param_1[0xd] = lVar22;
    *(char *)(param_1 + 0xe) = (char)lVar18;
    lVar18 = param_2[0xf];
    lVar5 = param_2[0x10];
    lVar12 = param_2[0x11];
    _swift_retain();
    _swift_retain(lVar19);
    _swift_retain(lVar20);
    _swift_retain(lVar14);
    _swift_retain(lVar4);
    _swift_retain(lVar22);
    FUN_1000086e8(lVar18,lVar5,(char)lVar12);
    param_1[0xf] = lVar18;
    param_1[0x10] = lVar5;
    *(char *)(param_1 + 0x11) = (char)lVar12;
    lVar14 = param_2[0x12];
    lVar18 = param_2[0x13];
    lVar4 = param_2[0x14];
    FUN_1000086e8(lVar14,lVar18,(char)lVar4);
    param_1[0x12] = lVar14;
    param_1[0x13] = lVar18;
    *(char *)(param_1 + 0x14) = (char)lVar4;
    lVar18 = (long)*(int *)(param_3 + 0x40);
    puVar15 = &DAT_10075e308;
    FUN_1000025c4(&DAT_10075e308);
    lVar14 = (long)param_2 + lVar18;
    _swift_getEnumCaseMultiPayload(lVar14,puVar15);
    bVar13 = (int)lVar14 != 1;
    if (bVar13) {
      *(undefined8 *)((long)param_1 + lVar18) = *(undefined8 *)((long)param_2 + lVar18);
      _swift_retain();
    }
    else {
      UVar16 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar16.unknown + -8) + 0x10))
                ((long)param_1 + lVar18,(long)param_2 + lVar18,UVar16.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar18,puVar15,!bVar13);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
    uVar3 = *puVar2;
    uVar6 = puVar2[1];
    uVar10 = *(undefined1 *)(puVar2 + 2);
    FUN_1000086e8(uVar3,uVar6,uVar10);
    *puVar1 = uVar3;
    puVar1[1] = uVar6;
    *(undefined1 *)(puVar1 + 2) = uVar10;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
    uVar3 = *puVar2;
    uVar7 = puVar2[1];
    uVar6 = puVar2[2];
    uVar8 = puVar2[3];
    uVar21 = puVar2[4];
    uVar10 = *(undefined1 *)((long)puVar2 + 0x29);
    uVar11 = *(undefined1 *)(puVar2 + 5);
    FUN_1000152c8(uVar3,uVar7,uVar6,uVar8,uVar21,uVar11,uVar10);
    *puVar1 = uVar3;
    puVar1[1] = uVar7;
    puVar1[2] = uVar6;
    puVar1[3] = uVar8;
    puVar1[4] = uVar21;
    *(undefined1 *)(puVar1 + 5) = uVar11;
    *(undefined1 *)((long)puVar1 + 0x29) = uVar10;
  }
  else {
    uVar17 = (ulong)uVar9 & 0xff;
    param_1 = (long *)(lVar14 + (uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

