// rea decompile_all
// name: FUN_100366dc8
// address: 0x100366dc8
// body: available
// range: 0x100366dc8-0x100367293 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100366dc8(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  Date DVar20;
  undefined *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  code *pcVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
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
  uVar22 = param_2[0x18];
  uVar9 = *(undefined1 *)(param_2 + 0x19);
  uVar13 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar12 = param_1[0x10];
  uVar6 = param_1[0x11];
  uVar3 = param_1[0x12];
  uVar7 = param_1[0x13];
  uVar4 = param_1[0x14];
  uVar8 = param_1[0x15];
  uVar27 = param_1[0x17];
  uVar26 = param_1[0x16];
  uVar23 = param_1[0x18];
  uVar10 = *(undefined1 *)(param_1 + 0x19);
  uVar28 = param_2[0xe];
  uVar30 = param_2[0x11];
  uVar29 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar28;
  param_1[0x11] = uVar30;
  param_1[0x10] = uVar29;
  uVar28 = param_2[0x12];
  uVar30 = param_2[0x15];
  uVar29 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar28;
  param_1[0x15] = uVar30;
  param_1[0x14] = uVar29;
  uVar28 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar28;
  param_1[0x18] = uVar22;
  *(undefined1 *)(param_1 + 0x19) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar26,uVar27,uVar23,uVar10);
  uVar22 = param_2[0x24];
  uVar9 = *(undefined1 *)(param_2 + 0x25);
  uVar13 = param_1[0x1a];
  uVar5 = param_1[0x1b];
  uVar12 = param_1[0x1c];
  uVar6 = param_1[0x1d];
  uVar3 = param_1[0x1e];
  uVar7 = param_1[0x1f];
  uVar4 = param_1[0x20];
  uVar8 = param_1[0x21];
  uVar27 = param_1[0x23];
  uVar26 = param_1[0x22];
  uVar23 = param_1[0x24];
  uVar10 = *(undefined1 *)(param_1 + 0x25);
  uVar28 = param_2[0x1a];
  uVar30 = param_2[0x1d];
  uVar29 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar28;
  param_1[0x1d] = uVar30;
  param_1[0x1c] = uVar29;
  uVar28 = param_2[0x1e];
  uVar30 = param_2[0x21];
  uVar29 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar28;
  param_1[0x21] = uVar30;
  param_1[0x20] = uVar29;
  uVar28 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar28;
  param_1[0x24] = uVar22;
  *(undefined1 *)(param_1 + 0x25) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar26,uVar27,uVar23,uVar10);
  uVar13 = param_1[0x26];
  param_1[0x26] = param_2[0x26];
  _swift_bridgeObjectRelease(uVar13);
  lVar14 = 0;
  FUN_1004220ac();
  if (param_1 != param_2) {
    lVar24 = (long)*(int *)(lVar14 + 0x28);
    FUN_100014e90((long)param_1 + lVar24,FUN_10034cbe8);
    lVar15 = 0;
    FUN_10034cbe8();
    lVar16 = (long)param_2 + lVar24;
    _swift_getEnumCaseMultiPayload(lVar16,lVar15);
    iVar11 = (int)lVar16;
    if (iVar11 == 2) {
      PVar19 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar19.unknown + -8) + 0x20))
                ((long)param_1 + lVar24,(long)param_2 + lVar24,PVar19.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar24,lVar15,2);
    }
    else if (iVar11 == 1) {
      PVar18 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar18.unknown + -8) + 0x20))
                ((long)param_1 + lVar24,(long)param_2 + lVar24,PVar18.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar24,lVar15,1);
    }
    else if (iVar11 == 0) {
      PVar17 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar17.unknown + -8) + 0x20))
                ((long)param_1 + lVar24,(long)param_2 + lVar24,PVar17.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar24,lVar15,0);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar24),(void *)((long)param_2 + lVar24),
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
  uVar22 = *puVar2;
  uVar26 = puVar2[3];
  uVar23 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar22;
  puVar1[3] = uVar26;
  puVar1[2] = uVar23;
  uVar22 = puVar2[4];
  uVar26 = puVar2[7];
  uVar23 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar22;
  puVar1[7] = uVar26;
  puVar1[6] = uVar23;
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
  lVar15 = (long)*(int *)(param_3 + 0x14);
  DVar20 = Foundation::Date::typeMetadataAccessor();
  lVar24 = *(long *)(DVar20.unknown + -8);
  pcVar25 = *(code **)(lVar24 + 0x30);
  lVar14 = (long)param_1 + lVar15;
  (*pcVar25)(lVar14,1,DVar20.unknown);
  lVar16 = (long)param_2 + lVar15;
  (*pcVar25)(lVar16,1,DVar20.unknown);
  if ((int)lVar14 == 0) {
    if ((int)lVar16 == 0) {
      (**(code **)(lVar24 + 0x28))((long)param_1 + lVar15,(long)param_2 + lVar15,DVar20.unknown);
      return param_1;
    }
    (**(code **)(lVar24 + 8))((long)param_1 + lVar15,DVar20.unknown);
  }
  else if ((int)lVar16 == 0) {
    (**(code **)(lVar24 + 0x20))((long)param_1 + lVar15,(long)param_2 + lVar15,DVar20.unknown);
    (**(code **)(lVar24 + 0x38))((long)param_1 + lVar15,0,1,DVar20.unknown);
    return param_1;
  }
  puVar21 = &DAT_100774500;
  FUN_1001be828();
  _memcpy((void *)((long)param_1 + lVar15),(void *)((long)param_2 + lVar15),
          *(size_t *)(*(long *)(puVar21 + -8) + 0x40));
  return param_1;
}

