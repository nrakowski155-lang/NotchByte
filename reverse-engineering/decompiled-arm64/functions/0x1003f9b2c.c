// rea decompile_all
// name: FUN_1003f9b2c
// address: 0x1003f9b2c
// body: available
// range: 0x1003f9b2c-0x1003f9f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003f9b2c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  PublicKey PVar17;
  PublicKey PVar18;
  PublicKey PVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar13 = param_2[1];
  uVar12 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar13;
  _swift_unknownObjectRelease(uVar12);
  param_1[2] = param_2[2];
  uVar13 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar13;
  uVar13 = param_1[5];
  param_1[5] = param_2[5];
  _swift_unknownObjectRelease(uVar13);
  param_1[6] = param_2[6];
  uVar13 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar13;
  uVar13 = param_1[9];
  param_1[9] = param_2[9];
  _swift_unknownObjectRelease(uVar13);
  param_1[10] = param_2[10];
  uVar13 = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar13;
  uVar13 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRelease(uVar13);
  uVar20 = param_2[0x18];
  uVar9 = *(undefined1 *)(param_2 + 0x19);
  uVar13 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar12 = param_1[0x10];
  uVar6 = param_1[0x11];
  uVar3 = param_1[0x12];
  uVar7 = param_1[0x13];
  uVar4 = param_1[0x14];
  uVar8 = param_1[0x15];
  uVar24 = param_1[0x17];
  uVar23 = param_1[0x16];
  uVar21 = param_1[0x18];
  uVar10 = *(undefined1 *)(param_1 + 0x19);
  uVar25 = param_2[0xe];
  uVar27 = param_2[0x11];
  uVar26 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar25;
  param_1[0x11] = uVar27;
  param_1[0x10] = uVar26;
  uVar25 = param_2[0x12];
  uVar27 = param_2[0x15];
  uVar26 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar25;
  param_1[0x15] = uVar27;
  param_1[0x14] = uVar26;
  uVar25 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar25;
  param_1[0x18] = uVar20;
  *(undefined1 *)(param_1 + 0x19) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar23,uVar24,uVar21,uVar10);
  uVar20 = param_2[0x24];
  uVar9 = *(undefined1 *)(param_2 + 0x25);
  uVar13 = param_1[0x1a];
  uVar5 = param_1[0x1b];
  uVar12 = param_1[0x1c];
  uVar6 = param_1[0x1d];
  uVar3 = param_1[0x1e];
  uVar7 = param_1[0x1f];
  uVar4 = param_1[0x20];
  uVar8 = param_1[0x21];
  uVar24 = param_1[0x23];
  uVar23 = param_1[0x22];
  uVar21 = param_1[0x24];
  uVar10 = *(undefined1 *)(param_1 + 0x25);
  uVar25 = param_2[0x1a];
  uVar27 = param_2[0x1d];
  uVar26 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar25;
  param_1[0x1d] = uVar27;
  param_1[0x1c] = uVar26;
  uVar25 = param_2[0x1e];
  uVar27 = param_2[0x21];
  uVar26 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar25;
  param_1[0x21] = uVar27;
  param_1[0x20] = uVar26;
  uVar25 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar25;
  param_1[0x24] = uVar20;
  *(undefined1 *)(param_1 + 0x25) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar23,uVar24,uVar21,uVar10);
  uVar13 = param_1[0x26];
  param_1[0x26] = param_2[0x26];
  _swift_bridgeObjectRelease(uVar13);
  lVar14 = 0;
  FUN_1004220ac();
  if (param_1 != param_2) {
    lVar22 = (long)*(int *)(lVar14 + 0x28);
    FUN_100014e90((long)param_1 + lVar22,FUN_10034cbe8);
    lVar15 = 0;
    FUN_10034cbe8();
    lVar16 = (long)param_2 + lVar22;
    _swift_getEnumCaseMultiPayload(lVar16,lVar15);
    iVar11 = (int)lVar16;
    if (iVar11 == 2) {
      PVar19 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar19.unknown + -8) + 0x20))
                ((long)param_1 + lVar22,(long)param_2 + lVar22,PVar19.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar22,lVar15,2);
    }
    else if (iVar11 == 1) {
      PVar18 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar18.unknown + -8) + 0x20))
                ((long)param_1 + lVar22,(long)param_2 + lVar22,PVar18.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar22,lVar15,1);
    }
    else if (iVar11 == 0) {
      PVar17 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar17.unknown + -8) + 0x20))
                ((long)param_1 + lVar22,(long)param_2 + lVar22,PVar17.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar22,lVar15,0);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar22),(void *)((long)param_2 + lVar22),
              *(size_t *)(*(long *)(lVar15 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x2c));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x30));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1[4] = puVar2[4];
  lVar14 = (long)*(int *)(lVar14 + 0x34);
  uVar13 = *(undefined8 *)((long)param_1 + lVar14);
  *(undefined8 *)((long)param_1 + lVar14) = *(undefined8 *)((long)param_2 + lVar14);
  _swift_bridgeObjectRelease(uVar13);
  lVar14 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x14));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x18));
  uVar9 = *(undefined1 *)(puVar2 + 8);
  uVar13 = *puVar1;
  uVar5 = puVar1[1];
  uVar12 = puVar1[2];
  uVar6 = puVar1[3];
  uVar3 = puVar1[4];
  uVar7 = puVar1[5];
  uVar4 = puVar1[6];
  uVar8 = puVar1[7];
  uVar10 = *(undefined1 *)(puVar1 + 8);
  uVar20 = *puVar2;
  uVar23 = puVar2[3];
  uVar21 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar20;
  puVar1[3] = uVar23;
  puVar1[2] = uVar21;
  uVar20 = puVar2[4];
  uVar23 = puVar2[7];
  uVar21 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar20;
  puVar1[7] = uVar23;
  puVar1[6] = uVar21;
  *(undefined1 *)(puVar1 + 8) = uVar9;
  FUN_10033aac8(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar10);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x1c));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  uVar13 = puVar1[4];
  puVar1[4] = puVar2[4];
  _swift_unknownObjectRelease(uVar13);
  puVar1[5] = puVar2[5];
  uVar13 = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1[6] = uVar13;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x20));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar14 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar14 + 0x24));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  lVar14 = (long)*(int *)(param_3 + 0x14);
  uVar13 = *(undefined8 *)((long)param_1 + lVar14);
  *(undefined8 *)((long)param_1 + lVar14) = *(undefined8 *)((long)param_2 + lVar14);
  _swift_bridgeObjectRelease(uVar13);
  lVar14 = (long)*(int *)(param_3 + 0x18);
  uVar13 = *(undefined8 *)((long)param_1 + lVar14);
  *(undefined8 *)((long)param_1 + lVar14) = *(undefined8 *)((long)param_2 + lVar14);
  _swift_bridgeObjectRelease(uVar13);
  return param_1;
}

