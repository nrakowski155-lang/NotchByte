// rea decompile_all
// name: FUN_100362944
// address: 0x100362944
// body: available
// range: 0x100362944-0x100362eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100362944(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  PublicKey PVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  uVar30 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar30);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  *puVar1 = *puVar2;
  uVar30 = puVar1[1];
  puVar1[1] = puVar2[1];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  uVar30 = puVar1[5];
  puVar1[5] = puVar2[5];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar1[6] = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1[8] = puVar2[8];
  uVar30 = puVar1[9];
  puVar1[9] = puVar2[9];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar1[10] = puVar2[10];
  puVar1[0xb] = puVar2[0xb];
  puVar1[0xc] = puVar2[0xc];
  uVar30 = puVar1[0xd];
  puVar1[0xd] = puVar2[0xd];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar30);
  uVar30 = puVar2[0xe];
  uVar13 = puVar2[0xf];
  uVar5 = puVar2[0x10];
  uVar14 = puVar2[0x11];
  uVar6 = puVar2[0x12];
  uVar15 = puVar2[0x13];
  uVar7 = puVar2[0x14];
  uVar16 = puVar2[0x15];
  uVar8 = puVar2[0x16];
  uVar17 = puVar2[0x17];
  uVar29 = puVar2[0x18];
  uVar22 = *(undefined1 *)(puVar2 + 0x19);
  FUN_100343f8c(uVar30,uVar13,uVar5,uVar14,uVar6,uVar15,uVar7,uVar16,uVar8,uVar17,uVar29,uVar22);
  uVar9 = puVar1[0xe];
  uVar18 = puVar1[0xf];
  uVar10 = puVar1[0x10];
  uVar19 = puVar1[0x11];
  uVar11 = puVar1[0x12];
  uVar20 = puVar1[0x13];
  uVar12 = puVar1[0x14];
  uVar21 = puVar1[0x15];
  uVar33 = puVar1[0x17];
  uVar32 = puVar1[0x16];
  uVar28 = puVar1[0x18];
  uVar23 = *(undefined1 *)(puVar1 + 0x19);
  puVar1[0xe] = uVar30;
  puVar1[0xf] = uVar13;
  puVar1[0x10] = uVar5;
  puVar1[0x11] = uVar14;
  puVar1[0x12] = uVar6;
  puVar1[0x13] = uVar15;
  puVar1[0x14] = uVar7;
  puVar1[0x15] = uVar16;
  puVar1[0x16] = uVar8;
  puVar1[0x17] = uVar17;
  puVar1[0x18] = uVar29;
  *(undefined1 *)(puVar1 + 0x19) = uVar22;
  FUN_100343ffc(uVar9,uVar18,uVar10,uVar19,uVar11,uVar20,uVar12,uVar21,uVar32,uVar33,uVar28,uVar23);
  uVar30 = puVar2[0x1a];
  uVar13 = puVar2[0x1b];
  uVar5 = puVar2[0x1c];
  uVar14 = puVar2[0x1d];
  uVar6 = puVar2[0x1e];
  uVar15 = puVar2[0x1f];
  uVar7 = puVar2[0x20];
  uVar16 = puVar2[0x21];
  uVar8 = puVar2[0x22];
  uVar17 = puVar2[0x23];
  uVar29 = puVar2[0x24];
  uVar22 = *(undefined1 *)(puVar2 + 0x25);
  FUN_100343f8c(uVar30,uVar13,uVar5,uVar14,uVar6,uVar15,uVar7,uVar16,uVar8,uVar17,uVar29,uVar22);
  uVar9 = puVar1[0x1a];
  uVar18 = puVar1[0x1b];
  uVar10 = puVar1[0x1c];
  uVar19 = puVar1[0x1d];
  uVar11 = puVar1[0x1e];
  uVar20 = puVar1[0x1f];
  uVar12 = puVar1[0x20];
  uVar21 = puVar1[0x21];
  uVar33 = puVar1[0x23];
  uVar32 = puVar1[0x22];
  uVar28 = puVar1[0x24];
  uVar23 = *(undefined1 *)(puVar1 + 0x25);
  puVar1[0x1a] = uVar30;
  puVar1[0x1b] = uVar13;
  puVar1[0x1c] = uVar5;
  puVar1[0x1d] = uVar14;
  puVar1[0x1e] = uVar6;
  puVar1[0x1f] = uVar15;
  puVar1[0x20] = uVar7;
  puVar1[0x21] = uVar16;
  puVar1[0x22] = uVar8;
  puVar1[0x23] = uVar17;
  puVar1[0x24] = uVar29;
  *(undefined1 *)(puVar1 + 0x25) = uVar22;
  FUN_100343ffc(uVar9,uVar18,uVar10,uVar19,uVar11,uVar20,uVar12,uVar21,uVar32,uVar33,uVar28,uVar23);
  uVar30 = puVar1[0x26];
  puVar1[0x26] = puVar2[0x26];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar30);
  lVar25 = 0;
  FUN_1004220ac();
  if (param_1 == param_2) goto LAB_100362c6c;
  lVar31 = (long)*(int *)(lVar25 + 0x28);
  FUN_100014e90((long)puVar1 + lVar31,FUN_10034cbe8);
  uVar30 = 0;
  FUN_10034cbe8(0);
  lVar26 = (long)puVar2 + lVar31;
  _swift_getEnumCaseMultiPayload(lVar26,uVar30);
  iVar24 = (int)lVar26;
  if (iVar24 < 2) {
    if (iVar24 == 0) {
      PVar27 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar27.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_100362c34:
    (**(code **)(*(long *)(PVar27.unknown + -8) + 0x10))
              ((long)puVar1 + lVar31,(long)puVar2 + lVar31,PVar27.unknown);
  }
  else {
    if (iVar24 == 2) {
      PVar27.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_100362c34;
    }
    *(undefined8 *)((long)puVar1 + lVar31) = *(undefined8 *)((long)puVar2 + lVar31);
  }
  _swift_storeEnumTagMultiPayload((long)puVar1 + lVar31,uVar30,lVar26);
LAB_100362c6c:
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x2c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x2c));
  uVar30 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[4] = puVar4[4];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x30));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x30));
  uVar30 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3[4] = puVar4[4];
  lVar25 = (long)*(int *)(lVar25 + 0x34);
  uVar30 = *(undefined8 *)((long)puVar1 + lVar25);
  *(undefined8 *)((long)puVar1 + lVar25) = *(undefined8 *)((long)puVar2 + lVar25);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar30);
  lVar25 = 0;
  FUN_100344010();
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x14));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x14));
  uVar30 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x18));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x18));
  uVar30 = *puVar4;
  uVar12 = puVar4[1];
  uVar5 = puVar4[2];
  uVar13 = puVar4[3];
  uVar6 = puVar4[4];
  uVar14 = puVar4[5];
  uVar7 = puVar4[6];
  uVar15 = puVar4[7];
  uVar22 = *(undefined1 *)(puVar4 + 8);
  FUN_100337398(uVar30,uVar12,uVar5,uVar13,uVar6,uVar14,uVar7,uVar15,uVar22);
  uVar8 = *puVar3;
  uVar16 = puVar3[1];
  uVar9 = puVar3[2];
  uVar17 = puVar3[3];
  uVar10 = puVar3[4];
  uVar18 = puVar3[5];
  uVar11 = puVar3[6];
  uVar19 = puVar3[7];
  uVar23 = *(undefined1 *)(puVar3 + 8);
  *puVar3 = uVar30;
  puVar3[1] = uVar12;
  puVar3[2] = uVar5;
  puVar3[3] = uVar13;
  puVar3[4] = uVar6;
  puVar3[5] = uVar14;
  puVar3[6] = uVar7;
  puVar3[7] = uVar15;
  *(undefined1 *)(puVar3 + 8) = uVar22;
  FUN_10033aac8(uVar8,uVar16,uVar9,uVar17,uVar10,uVar18,uVar11,uVar19,uVar23);
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x1c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x1c));
  uVar30 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  uVar30 = puVar3[4];
  puVar3[4] = puVar4[4];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[5] = puVar4[5];
  puVar3[6] = puVar4[6];
  puVar3[7] = puVar4[7];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x20));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x20));
  uVar30 = *puVar3;
  *puVar3 = *puVar4;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar25 + 0x24));
  puVar2 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar25 + 0x24));
  uVar30 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar30);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  return param_1;
}

