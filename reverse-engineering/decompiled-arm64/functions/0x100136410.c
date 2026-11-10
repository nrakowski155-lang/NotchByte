// rea decompile_all
// name: FUN_100136410
// address: 0x100136410
// body: available
// range: 0x100136410-0x100136647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100136410(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined1 uVar12;
  long lVar13;
  bool bVar14;
  undefined *puVar15;
  OpenURLAction OVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  
  uVar11 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar11 >> 0x11 & 1) == 0) {
    lVar17 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar17;
    lVar17 = param_2[2];
    lVar21 = param_2[3];
    param_1[2] = lVar17;
    param_1[3] = lVar21;
    lVar21 = param_2[4];
    lVar5 = param_2[5];
    param_1[4] = lVar21;
    param_1[5] = lVar5;
    *(char *)(param_1 + 6) = (char)param_2[6];
    lVar23 = param_2[7];
    param_1[7] = lVar23;
    *(char *)(param_1 + 8) = (char)param_2[8];
    lVar22 = param_2[9];
    lVar6 = param_2[10];
    param_1[9] = lVar22;
    param_1[10] = lVar6;
    lVar6 = param_2[0xb];
    lVar7 = param_2[0xc];
    param_1[0xb] = lVar6;
    param_1[0xc] = lVar7;
    lVar8 = param_2[0xe];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = lVar8;
    lVar18 = param_2[0xf];
    param_1[0xf] = lVar18;
    *(char *)(param_1 + 0x10) = (char)param_2[0x10];
    lVar3 = param_2[0x11];
    lVar9 = param_2[0x12];
    param_1[0x11] = lVar3;
    param_1[0x12] = lVar9;
    lVar4 = param_2[0x13];
    lVar10 = param_2[0x14];
    lVar13 = param_2[0x15];
    _swift_bridgeObjectRetain();
    _swift_retain(lVar17);
    _swift_bridgeObjectRetain(lVar21);
    _swift_retain(lVar5);
    _swift_retain(lVar23);
    _swift_retain(lVar22);
    _swift_bridgeObjectRetain(lVar6);
    _swift_retain(lVar7);
    _swift_bridgeObjectRetain(lVar8);
    _swift_retain(lVar18);
    _swift_retain(lVar3);
    _swift_retain(lVar9);
    FUN_10001d688(lVar4,lVar10,(char)lVar13);
    param_1[0x13] = lVar4;
    param_1[0x14] = lVar10;
    *(char *)(param_1 + 0x15) = (char)lVar13;
    lVar17 = param_2[0x17];
    param_1[0x16] = param_2[0x16];
    lVar22 = param_2[0x18];
    lVar21 = param_2[0x19];
    _swift_retain();
    FUN_10001d688(lVar17,lVar22,(char)lVar21);
    param_1[0x17] = lVar17;
    param_1[0x18] = lVar22;
    *(char *)(param_1 + 0x19) = (char)lVar21;
    lVar21 = (long)*(int *)(param_3 + 0x34);
    puVar15 = &DAT_10075ecc0;
    FUN_1000025c4(&DAT_10075ecc0);
    lVar17 = (long)param_2 + lVar21;
    _swift_getEnumCaseMultiPayload(lVar17,puVar15);
    bVar14 = (int)lVar17 != 1;
    if (bVar14) {
      *(undefined8 *)((long)param_1 + lVar21) = *(undefined8 *)((long)param_2 + lVar21);
      _swift_retain();
    }
    else {
      OVar16 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar16.unknown + -8) + 0x10))
                ((long)param_1 + lVar21,(long)param_2 + lVar21,OVar16.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,puVar15,!bVar14);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
    uVar20 = *puVar2;
    uVar12 = *(undefined1 *)(puVar2 + 1);
    FUN_10000a1a8(uVar20,uVar12);
    *puVar1 = uVar20;
    *(undefined1 *)(puVar1 + 1) = uVar12;
  }
  else {
    lVar17 = *param_2;
    *param_1 = lVar17;
    uVar19 = (ulong)uVar11 & 0xff;
    param_1 = (long *)(lVar17 + (uVar19 + 0x10 & (uVar19 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

