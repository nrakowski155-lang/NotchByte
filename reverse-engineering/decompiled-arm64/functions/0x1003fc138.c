// rea decompile_all
// name: FUN_1003fc138
// address: 0x1003fc138
// body: available
// range: 0x1003fc138-0x1003fc6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1003fc138(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  PublicKey PVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  *param_1 = *param_2;
  uVar29 = param_1[1];
  param_1[1] = param_2[1];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar29 = param_1[5];
  param_1[5] = param_2[5];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar29 = param_1[9];
  param_1[9] = param_2[9];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  uVar29 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar29);
  uVar29 = param_2[0xe];
  uVar10 = param_2[0xf];
  uVar27 = param_2[0x10];
  uVar11 = param_2[0x11];
  uVar3 = param_2[0x12];
  uVar12 = param_2[0x13];
  uVar4 = param_2[0x14];
  uVar13 = param_2[0x15];
  uVar5 = param_2[0x16];
  uVar14 = param_2[0x17];
  uVar26 = param_2[0x18];
  uVar19 = *(undefined1 *)(param_2 + 0x19);
  FUN_100343f8c(uVar29,uVar10,uVar27,uVar11,uVar3,uVar12,uVar4,uVar13,uVar5,uVar14,uVar26,uVar19);
  uVar6 = param_1[0xe];
  uVar15 = param_1[0xf];
  uVar7 = param_1[0x10];
  uVar16 = param_1[0x11];
  uVar8 = param_1[0x12];
  uVar17 = param_1[0x13];
  uVar9 = param_1[0x14];
  uVar18 = param_1[0x15];
  uVar31 = param_1[0x17];
  uVar30 = param_1[0x16];
  uVar25 = param_1[0x18];
  uVar20 = *(undefined1 *)(param_1 + 0x19);
  param_1[0xe] = uVar29;
  param_1[0xf] = uVar10;
  param_1[0x10] = uVar27;
  param_1[0x11] = uVar11;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar12;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar13;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar14;
  param_1[0x18] = uVar26;
  *(undefined1 *)(param_1 + 0x19) = uVar19;
  FUN_100343ffc(uVar6,uVar15,uVar7,uVar16,uVar8,uVar17,uVar9,uVar18,uVar30,uVar31,uVar25,uVar20);
  uVar29 = param_2[0x1a];
  uVar10 = param_2[0x1b];
  uVar27 = param_2[0x1c];
  uVar11 = param_2[0x1d];
  uVar3 = param_2[0x1e];
  uVar12 = param_2[0x1f];
  uVar4 = param_2[0x20];
  uVar13 = param_2[0x21];
  uVar5 = param_2[0x22];
  uVar14 = param_2[0x23];
  uVar26 = param_2[0x24];
  uVar19 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar29,uVar10,uVar27,uVar11,uVar3,uVar12,uVar4,uVar13,uVar5,uVar14,uVar26,uVar19);
  uVar6 = param_1[0x1a];
  uVar15 = param_1[0x1b];
  uVar7 = param_1[0x1c];
  uVar16 = param_1[0x1d];
  uVar8 = param_1[0x1e];
  uVar17 = param_1[0x1f];
  uVar9 = param_1[0x20];
  uVar18 = param_1[0x21];
  uVar31 = param_1[0x23];
  uVar30 = param_1[0x22];
  uVar25 = param_1[0x24];
  uVar20 = *(undefined1 *)(param_1 + 0x25);
  param_1[0x1a] = uVar29;
  param_1[0x1b] = uVar10;
  param_1[0x1c] = uVar27;
  param_1[0x1d] = uVar11;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar12;
  param_1[0x20] = uVar4;
  param_1[0x21] = uVar13;
  param_1[0x22] = uVar5;
  param_1[0x23] = uVar14;
  param_1[0x24] = uVar26;
  *(undefined1 *)(param_1 + 0x25) = uVar19;
  FUN_100343ffc(uVar6,uVar15,uVar7,uVar16,uVar8,uVar17,uVar9,uVar18,uVar30,uVar31,uVar25,uVar20);
  uVar29 = param_1[0x26];
  param_1[0x26] = param_2[0x26];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar29);
  lVar22 = 0;
  FUN_1004220ac();
  if (param_1 == param_2) goto LAB_1003fc430;
  lVar28 = (long)*(int *)(lVar22 + 0x28);
  FUN_100014e90((long)param_1 + lVar28,FUN_10034cbe8);
  uVar29 = 0;
  FUN_10034cbe8(0);
  lVar23 = (long)param_2 + lVar28;
  _swift_getEnumCaseMultiPayload(lVar23,uVar29);
  iVar21 = (int)lVar23;
  if (iVar21 < 2) {
    if (iVar21 == 0) {
      PVar24 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar24.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_1003fc3f8:
    (**(code **)(*(long *)(PVar24.unknown + -8) + 0x10))
              ((long)param_1 + lVar28,(long)param_2 + lVar28,PVar24.unknown);
  }
  else {
    if (iVar21 == 2) {
      PVar24.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003fc3f8;
    }
    *(undefined8 *)((long)param_1 + lVar28) = *(undefined8 *)((long)param_2 + lVar28);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar28,uVar29,lVar23);
LAB_1003fc430:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x2c));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x30));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  lVar22 = (long)*(int *)(lVar22 + 0x34);
  uVar29 = *(undefined8 *)((long)param_1 + lVar22);
  *(undefined8 *)((long)param_1 + lVar22) = *(undefined8 *)((long)param_2 + lVar22);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar29);
  lVar22 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x14));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x18));
  uVar29 = *puVar2;
  uVar9 = puVar2[1];
  uVar27 = puVar2[2];
  uVar10 = puVar2[3];
  uVar3 = puVar2[4];
  uVar11 = puVar2[5];
  uVar4 = puVar2[6];
  uVar12 = puVar2[7];
  uVar19 = *(undefined1 *)(puVar2 + 8);
  FUN_100337398(uVar29,uVar9,uVar27,uVar10,uVar3,uVar11,uVar4,uVar12,uVar19);
  uVar5 = *puVar1;
  uVar13 = puVar1[1];
  uVar6 = puVar1[2];
  uVar14 = puVar1[3];
  uVar7 = puVar1[4];
  uVar15 = puVar1[5];
  uVar8 = puVar1[6];
  uVar16 = puVar1[7];
  uVar20 = *(undefined1 *)(puVar1 + 8);
  *puVar1 = uVar29;
  puVar1[1] = uVar9;
  puVar1[2] = uVar27;
  puVar1[3] = uVar10;
  puVar1[4] = uVar3;
  puVar1[5] = uVar11;
  puVar1[6] = uVar4;
  puVar1[7] = uVar12;
  *(undefined1 *)(puVar1 + 8) = uVar19;
  FUN_10033aac8(uVar5,uVar13,uVar6,uVar14,uVar7,uVar15,uVar8,uVar16,uVar20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x1c));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  uVar29 = puVar1[4];
  puVar1[4] = puVar2[4];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[5] = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x20));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar22 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar22 + 0x24));
  uVar29 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar29);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar29 = param_2[1];
  uVar27 = puVar1[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar29;
  _swift_retain();
  _swift_release(uVar27);
  return param_1;
}

