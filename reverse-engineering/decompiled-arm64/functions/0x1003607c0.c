// rea decompile_all
// name: FUN_1003607c0
// address: 0x1003607c0
// body: available
// range: 0x1003607c0-0x100360c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_1003607c0(long *param_1,long *param_2,long param_3)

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
  uint uVar11;
  undefined1 uVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  PublicKey PVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  uVar11 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar11 >> 0x11 & 1) != 0) {
    lVar15 = *param_2;
    *param_1 = lVar15;
    uVar18 = (ulong)uVar11 & 0xff;
    _swift_retain();
    return (long *)(lVar15 + (uVar18 + 0x10 & (uVar18 ^ 0xffffffffffffffff)));
  }
  plVar14 = param_2;
  _swift_getEnumCaseMultiPayload(param_2,param_3);
  if ((int)plVar14 == 1) {
    lVar15 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar15;
    _swift_bridgeObjectRetain();
    uVar17 = 1;
    goto LAB_100360c64;
  }
  lVar19 = *param_2;
  *param_1 = lVar19;
  lVar15 = 0;
  FUN_10035ef0c();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar15 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x14));
  uVar6 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  uVar17 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar17;
  uVar7 = puVar2[5];
  puVar1[4] = puVar2[4];
  puVar1[5] = uVar7;
  uVar17 = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1[6] = uVar17;
  uVar8 = puVar2[9];
  puVar1[8] = puVar2[8];
  puVar1[9] = uVar8;
  uVar17 = puVar2[10];
  puVar1[0xb] = puVar2[0xb];
  puVar1[10] = uVar17;
  uVar21 = puVar2[0xd];
  puVar1[0xc] = puVar2[0xc];
  puVar1[0xd] = uVar21;
  uVar17 = puVar2[0xe];
  uVar22 = puVar2[0xf];
  uVar23 = puVar2[0x10];
  uVar20 = puVar2[0x11];
  uVar26 = puVar2[0x12];
  uVar27 = puVar2[0x13];
  uVar28 = puVar2[0x14];
  uVar9 = puVar2[0x15];
  uVar5 = puVar2[0x16];
  uVar10 = puVar2[0x17];
  uVar24 = puVar2[0x18];
  uVar12 = *(undefined1 *)(puVar2 + 0x19);
  _swift_bridgeObjectRetain(lVar19);
  _swift_unknownObjectRetain(uVar6);
  _swift_unknownObjectRetain(uVar7);
  _swift_unknownObjectRetain(uVar8);
  _swift_bridgeObjectRetain(uVar21);
  FUN_100343f8c(uVar17,uVar22,uVar23,uVar20,uVar26,uVar27,uVar28,uVar9,uVar5,uVar10,uVar24,uVar12);
  puVar1[0xe] = uVar17;
  puVar1[0xf] = uVar22;
  puVar1[0x10] = uVar23;
  puVar1[0x11] = uVar20;
  puVar1[0x12] = uVar26;
  puVar1[0x13] = uVar27;
  puVar1[0x14] = uVar28;
  puVar1[0x15] = uVar9;
  puVar1[0x16] = uVar5;
  puVar1[0x17] = uVar10;
  puVar1[0x18] = uVar24;
  *(undefined1 *)(puVar1 + 0x19) = uVar12;
  uVar17 = puVar2[0x1a];
  uVar6 = puVar2[0x1b];
  uVar23 = puVar2[0x1c];
  uVar7 = puVar2[0x1d];
  uVar26 = puVar2[0x1e];
  uVar8 = puVar2[0x1f];
  uVar28 = puVar2[0x20];
  uVar21 = puVar2[0x21];
  uVar5 = puVar2[0x22];
  uVar22 = puVar2[0x23];
  uVar20 = puVar2[0x24];
  uVar12 = *(undefined1 *)(puVar2 + 0x25);
  FUN_100343f8c(uVar17,uVar6,uVar23,uVar7,uVar26,uVar8,uVar28,uVar21,uVar5,uVar22,uVar20,uVar12);
  puVar1[0x1a] = uVar17;
  puVar1[0x1b] = uVar6;
  puVar1[0x1c] = uVar23;
  puVar1[0x1d] = uVar7;
  puVar1[0x1e] = uVar26;
  puVar1[0x1f] = uVar8;
  puVar1[0x20] = uVar28;
  puVar1[0x21] = uVar21;
  puVar1[0x22] = uVar5;
  puVar1[0x23] = uVar22;
  puVar1[0x24] = uVar20;
  *(undefined1 *)(puVar1 + 0x25) = uVar12;
  uVar23 = puVar2[0x26];
  puVar1[0x26] = uVar23;
  lVar19 = 0;
  FUN_1004220ac();
  lVar25 = (long)*(int *)(lVar19 + 0x28);
  uVar17 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar23);
  lVar15 = (long)puVar2 + lVar25;
  _swift_getEnumCaseMultiPayload(lVar15,uVar17);
  iVar13 = (int)lVar15;
  if (iVar13 < 2) {
    if (iVar13 == 0) {
      PVar16 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar16.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_100360a60:
    (**(code **)(*(long *)(PVar16.unknown + -8) + 0x10))
              ((long)puVar1 + lVar25,(long)puVar2 + lVar25,PVar16.unknown);
  }
  else {
    if (iVar13 == 2) {
      PVar16.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_100360a60;
    }
    *(undefined8 *)((long)puVar1 + lVar25) = *(undefined8 *)((long)puVar2 + lVar25);
  }
  _swift_storeEnumTagMultiPayload((long)puVar1 + lVar25,uVar17,lVar15);
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar19 + 0x2c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar19 + 0x2c));
  uVar21 = *puVar4;
  *puVar3 = uVar21;
  uVar17 = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[1] = uVar17;
  uVar17 = puVar4[3];
  puVar3[4] = puVar4[4];
  puVar3[3] = uVar17;
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar19 + 0x30));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar19 + 0x30));
  uVar22 = *puVar4;
  *puVar3 = uVar22;
  uVar17 = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[1] = uVar17;
  uVar17 = puVar4[3];
  puVar3[4] = puVar4[4];
  puVar3[3] = uVar17;
  uVar20 = *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar19 + 0x34));
  *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar19 + 0x34)) = uVar20;
  lVar15 = 0;
  FUN_100344010();
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x14));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar15 + 0x14));
  uVar27 = *puVar4;
  *puVar3 = uVar27;
  uVar17 = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[1] = uVar17;
  puVar3[3] = puVar4[3];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x18));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar15 + 0x18));
  uVar17 = *puVar4;
  uVar5 = puVar4[1];
  uVar23 = puVar4[2];
  uVar6 = puVar4[3];
  uVar26 = puVar4[4];
  uVar7 = puVar4[5];
  uVar28 = puVar4[6];
  uVar8 = puVar4[7];
  uVar12 = *(undefined1 *)(puVar4 + 8);
  _swift_unknownObjectRetain(uVar21);
  _swift_unknownObjectRetain(uVar22);
  _swift_bridgeObjectRetain(uVar20);
  _swift_unknownObjectRetain(uVar27);
  FUN_100337398(uVar17,uVar5,uVar23,uVar6,uVar26,uVar7,uVar28,uVar8,uVar12);
  *puVar3 = uVar17;
  puVar3[1] = uVar5;
  puVar3[2] = uVar23;
  puVar3[3] = uVar6;
  puVar3[4] = uVar26;
  puVar3[5] = uVar7;
  puVar3[6] = uVar28;
  puVar3[7] = uVar8;
  *(undefined1 *)(puVar3 + 8) = uVar12;
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x1c));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar15 + 0x1c));
  *puVar3 = *puVar4;
  uVar17 = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[1] = uVar17;
  uVar17 = puVar4[4];
  puVar3[3] = puVar4[3];
  puVar3[4] = uVar17;
  uVar23 = puVar4[5];
  puVar3[6] = puVar4[6];
  puVar3[5] = uVar23;
  puVar3[7] = puVar4[7];
  puVar3 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x20));
  puVar4 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar15 + 0x20));
  uVar23 = *puVar4;
  *puVar3 = uVar23;
  uVar26 = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[1] = uVar26;
  puVar3[3] = puVar4[3];
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x24));
  puVar2 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar15 + 0x24));
  uVar26 = *puVar2;
  *puVar1 = uVar26;
  uVar28 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar28;
  puVar1[3] = puVar2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar23);
  _swift_unknownObjectRetain(uVar26);
  uVar17 = 0;
LAB_100360c64:
  _swift_storeEnumTagMultiPayload(param_1,param_3,uVar17);
  return param_1;
}

