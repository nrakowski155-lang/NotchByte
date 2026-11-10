// rea decompile_all
// name: FUN_10036316c
// address: 0x10036316c
// body: available
// range: 0x10036316c-0x10036358b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10036316c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  PublicKey PVar19;
  PublicKey PVar20;
  PublicKey PVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar14 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRelease(uVar14);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar14 = puVar2[1];
  uVar15 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar14;
  _swift_unknownObjectRelease(uVar15);
  puVar1[2] = puVar2[2];
  uVar14 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar14;
  uVar14 = puVar1[5];
  puVar1[5] = puVar2[5];
  _swift_unknownObjectRelease(uVar14);
  puVar1[6] = puVar2[6];
  uVar14 = puVar2[7];
  puVar1[8] = puVar2[8];
  puVar1[7] = uVar14;
  uVar14 = puVar1[9];
  puVar1[9] = puVar2[9];
  _swift_unknownObjectRelease(uVar14);
  puVar1[10] = puVar2[10];
  uVar14 = puVar2[0xb];
  puVar1[0xc] = puVar2[0xc];
  puVar1[0xb] = uVar14;
  uVar14 = puVar1[0xd];
  puVar1[0xd] = puVar2[0xd];
  _swift_bridgeObjectRelease(uVar14);
  uVar22 = puVar2[0x18];
  uVar11 = *(undefined1 *)(puVar2 + 0x19);
  uVar14 = puVar1[0xe];
  uVar7 = puVar1[0xf];
  uVar15 = puVar1[0x10];
  uVar8 = puVar1[0x11];
  uVar5 = puVar1[0x12];
  uVar9 = puVar1[0x13];
  uVar6 = puVar1[0x14];
  uVar10 = puVar1[0x15];
  uVar26 = puVar1[0x17];
  uVar25 = puVar1[0x16];
  uVar23 = puVar1[0x18];
  uVar12 = *(undefined1 *)(puVar1 + 0x19);
  uVar27 = puVar2[0xe];
  uVar29 = puVar2[0x11];
  uVar28 = puVar2[0x10];
  puVar1[0xf] = puVar2[0xf];
  puVar1[0xe] = uVar27;
  puVar1[0x11] = uVar29;
  puVar1[0x10] = uVar28;
  uVar27 = puVar2[0x12];
  uVar29 = puVar2[0x15];
  uVar28 = puVar2[0x14];
  puVar1[0x13] = puVar2[0x13];
  puVar1[0x12] = uVar27;
  puVar1[0x15] = uVar29;
  puVar1[0x14] = uVar28;
  uVar27 = puVar2[0x16];
  puVar1[0x17] = puVar2[0x17];
  puVar1[0x16] = uVar27;
  puVar1[0x18] = uVar22;
  *(undefined1 *)(puVar1 + 0x19) = uVar11;
  FUN_100343ffc(uVar14,uVar7,uVar15,uVar8,uVar5,uVar9,uVar6,uVar10,uVar25,uVar26,uVar23,uVar12);
  uVar22 = puVar2[0x24];
  uVar11 = *(undefined1 *)(puVar2 + 0x25);
  uVar14 = puVar1[0x1a];
  uVar7 = puVar1[0x1b];
  uVar15 = puVar1[0x1c];
  uVar8 = puVar1[0x1d];
  uVar5 = puVar1[0x1e];
  uVar9 = puVar1[0x1f];
  uVar6 = puVar1[0x20];
  uVar10 = puVar1[0x21];
  uVar26 = puVar1[0x23];
  uVar25 = puVar1[0x22];
  uVar23 = puVar1[0x24];
  uVar12 = *(undefined1 *)(puVar1 + 0x25);
  uVar27 = puVar2[0x1a];
  uVar29 = puVar2[0x1d];
  uVar28 = puVar2[0x1c];
  puVar1[0x1b] = puVar2[0x1b];
  puVar1[0x1a] = uVar27;
  puVar1[0x1d] = uVar29;
  puVar1[0x1c] = uVar28;
  uVar27 = puVar2[0x1e];
  uVar29 = puVar2[0x21];
  uVar28 = puVar2[0x20];
  puVar1[0x1f] = puVar2[0x1f];
  puVar1[0x1e] = uVar27;
  puVar1[0x21] = uVar29;
  puVar1[0x20] = uVar28;
  uVar27 = puVar2[0x22];
  puVar1[0x23] = puVar2[0x23];
  puVar1[0x22] = uVar27;
  puVar1[0x24] = uVar22;
  *(undefined1 *)(puVar1 + 0x25) = uVar11;
  FUN_100343ffc(uVar14,uVar7,uVar15,uVar8,uVar5,uVar9,uVar6,uVar10,uVar25,uVar26,uVar23,uVar12);
  uVar14 = puVar1[0x26];
  puVar1[0x26] = puVar2[0x26];
  _swift_bridgeObjectRelease(uVar14);
  lVar16 = 0;
  FUN_1004220ac();
  if (param_1 != param_2) {
    lVar24 = (long)*(int *)(lVar16 + 0x28);
    FUN_100014e90((long)puVar1 + lVar24,FUN_10034cbe8);
    lVar17 = 0;
    FUN_10034cbe8();
    lVar18 = (long)puVar2 + lVar24;
    _swift_getEnumCaseMultiPayload(lVar18,lVar17);
    iVar13 = (int)lVar18;
    if (iVar13 == 2) {
      PVar21 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar21.unknown + -8) + 0x20))
                ((long)puVar1 + lVar24,(long)puVar2 + lVar24,PVar21.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar1 + lVar24,lVar17,2);
    }
    else if (iVar13 == 1) {
      PVar20 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar20.unknown + -8) + 0x20))
                ((long)puVar1 + lVar24,(long)puVar2 + lVar24,PVar20.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar1 + lVar24,lVar17,1);
    }
    else if (iVar13 == 0) {
      PVar19 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar19.unknown + -8) + 0x20))
                ((long)puVar1 + lVar24,(long)puVar2 + lVar24,PVar19.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar1 + lVar24,lVar17,0);
    }
    else {
      _memcpy((void *)((long)puVar1 + lVar24),(void *)((long)puVar2 + lVar24),
              *(size_t *)(*(long *)(lVar17 + -8) + 0x40));
    }
  }
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x2c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x2c));
  uVar14 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRelease(uVar14);
  puVar3[1] = puVar4[1];
  uVar14 = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar14;
  puVar3[4] = puVar4[4];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x30));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x30));
  uVar14 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRelease(uVar14);
  puVar3[1] = puVar4[1];
  uVar14 = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar14;
  puVar3[4] = puVar4[4];
  lVar16 = (long)*(int *)(lVar16 + 0x34);
  uVar14 = *(undefined8 *)((long)puVar1 + lVar16);
  *(undefined8 *)((long)puVar1 + lVar16) = *(undefined8 *)((long)puVar2 + lVar16);
  _swift_bridgeObjectRelease(uVar14);
  lVar16 = 0;
  FUN_100344010();
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x14));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x14));
  uVar14 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRelease(uVar14);
  puVar3[1] = puVar4[1];
  uVar14 = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar14;
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x18));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x18));
  uVar11 = *(undefined1 *)(puVar4 + 8);
  uVar14 = *puVar3;
  uVar7 = puVar3[1];
  uVar15 = puVar3[2];
  uVar8 = puVar3[3];
  uVar5 = puVar3[4];
  uVar9 = puVar3[5];
  uVar6 = puVar3[6];
  uVar10 = puVar3[7];
  uVar12 = *(undefined1 *)(puVar3 + 8);
  uVar22 = *puVar4;
  uVar25 = puVar4[3];
  uVar23 = puVar4[2];
  puVar3[1] = puVar4[1];
  *puVar3 = uVar22;
  puVar3[3] = uVar25;
  puVar3[2] = uVar23;
  uVar22 = puVar4[4];
  uVar25 = puVar4[7];
  uVar23 = puVar4[6];
  puVar3[5] = puVar4[5];
  puVar3[4] = uVar22;
  puVar3[7] = uVar25;
  puVar3[6] = uVar23;
  *(undefined1 *)(puVar3 + 8) = uVar11;
  FUN_10033aac8(uVar14,uVar7,uVar15,uVar8,uVar5,uVar9,uVar6,uVar10,uVar12);
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x1c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x1c));
  uVar14 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRelease(uVar14);
  puVar3[1] = puVar4[1];
  uVar14 = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar14;
  uVar14 = puVar3[4];
  puVar3[4] = puVar4[4];
  _swift_unknownObjectRelease(uVar14);
  puVar3[5] = puVar4[5];
  uVar14 = puVar4[6];
  puVar3[7] = puVar4[7];
  puVar3[6] = uVar14;
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x20));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x20));
  uVar14 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRelease(uVar14);
  puVar3[1] = puVar4[1];
  uVar14 = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[2] = uVar14;
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar16 + 0x24));
  puVar2 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar16 + 0x24));
  uVar14 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar14);
  puVar1[1] = puVar2[1];
  uVar14 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar14;
  return param_1;
}

