// rea decompile_all
// name: FUN_10000851c
// address: 0x10000851c
// body: available
// range: 0x10000851c-0x1000086e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10000851c(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined1 uVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  long lVar12;
  undefined *puVar13;
  UUID UVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  uVar7 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar12 = *param_2;
  *param_1 = lVar12;
  if ((uVar7 >> 0x11 & 1) == 0) {
    *(char *)(param_1 + 1) = (char)param_2[1];
    *(char *)(param_1 + 2) = (char)param_2[2];
    lVar12 = param_2[3];
    lVar16 = param_2[4];
    param_1[3] = lVar12;
    param_1[4] = lVar16;
    lVar16 = param_2[5];
    lVar4 = param_2[6];
    param_1[5] = lVar16;
    param_1[6] = lVar4;
    *(char *)(param_1 + 7) = (char)param_2[7];
    lVar17 = param_2[8];
    param_1[8] = lVar17;
    *(char *)(param_1 + 9) = (char)param_2[9];
    lVar18 = param_2[10];
    lVar9 = param_2[0xb];
    param_1[10] = lVar18;
    *(char *)(param_1 + 0xb) = (char)lVar9;
    lVar9 = param_2[0xc];
    lVar5 = param_2[0xd];
    lVar10 = param_2[0xe];
    _swift_retain();
    _swift_retain(lVar12);
    _swift_bridgeObjectRetain(lVar16);
    _swift_retain(lVar4);
    _swift_retain(lVar17);
    _swift_retain(lVar18);
    FUN_1000086e8(lVar9,lVar5,(char)lVar10);
    param_1[0xc] = lVar9;
    param_1[0xd] = lVar5;
    *(char *)(param_1 + 0xe) = (char)lVar10;
    lVar12 = param_2[0xf];
    lVar16 = param_2[0x10];
    lVar9 = param_2[0x11];
    FUN_1000086e8(lVar12,lVar16,(char)lVar9);
    param_1[0xf] = lVar12;
    param_1[0x10] = lVar16;
    *(char *)(param_1 + 0x11) = (char)lVar9;
    lVar16 = (long)*(int *)(param_3 + 0x30);
    puVar13 = &DAT_10075e308;
    FUN_1000025c4(&DAT_10075e308);
    lVar12 = (long)param_2 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar12,puVar13);
    bVar11 = (int)lVar12 != 1;
    if (bVar11) {
      *(undefined8 *)((long)param_1 + lVar16) = *(undefined8 *)((long)param_2 + lVar16);
      _swift_retain();
    }
    else {
      UVar14 = Foundation::UUID::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar14.unknown + -8) + 0x10))
                ((long)param_1 + lVar16,(long)param_2 + lVar16,UVar14.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar16,puVar13,!bVar11);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
    uVar3 = *puVar2;
    uVar6 = puVar2[1];
    uVar8 = *(undefined1 *)(puVar2 + 2);
    FUN_1000086e8(uVar3,uVar6,uVar8);
    *puVar1 = uVar3;
    puVar1[1] = uVar6;
    *(undefined1 *)(puVar1 + 2) = uVar8;
  }
  else {
    uVar15 = (ulong)uVar7 & 0xff;
    param_1 = (long *)(lVar12 + (uVar15 + 0x10 & (uVar15 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

