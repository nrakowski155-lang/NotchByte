// rea decompile_all
// name: FUN_100360e88
// address: 0x100360e88
// body: available
// range: 0x100360e88-0x100361327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100360e88(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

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
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  PublicKey PVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  puVar11 = param_2;
  _swift_getEnumCaseMultiPayload(param_2,param_3);
  if ((int)puVar11 == 1) {
    uVar15 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar15;
    _swift_bridgeObjectRetain();
    uVar15 = 1;
    goto LAB_1003612f8;
  }
  uVar16 = *param_2;
  *param_1 = uVar16;
  lVar12 = 0;
  FUN_10035ef0c();
  puVar11 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x14));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x14));
  uVar4 = param_2[1];
  *puVar11 = *param_2;
  puVar11[1] = uVar4;
  uVar15 = param_2[2];
  puVar11[3] = param_2[3];
  puVar11[2] = uVar15;
  uVar5 = param_2[5];
  puVar11[4] = param_2[4];
  puVar11[5] = uVar5;
  uVar15 = param_2[6];
  puVar11[7] = param_2[7];
  puVar11[6] = uVar15;
  uVar6 = param_2[9];
  puVar11[8] = param_2[8];
  puVar11[9] = uVar6;
  uVar15 = param_2[10];
  puVar11[0xb] = param_2[0xb];
  puVar11[10] = uVar15;
  uVar18 = param_2[0xd];
  puVar11[0xc] = param_2[0xc];
  puVar11[0xd] = uVar18;
  uVar15 = param_2[0xe];
  uVar19 = param_2[0xf];
  uVar20 = param_2[0x10];
  uVar17 = param_2[0x11];
  uVar23 = param_2[0x12];
  uVar24 = param_2[0x13];
  uVar25 = param_2[0x14];
  uVar7 = param_2[0x15];
  uVar3 = param_2[0x16];
  uVar8 = param_2[0x17];
  uVar21 = param_2[0x18];
  uVar9 = *(undefined1 *)(param_2 + 0x19);
  _swift_bridgeObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar4);
  _swift_unknownObjectRetain(uVar5);
  _swift_unknownObjectRetain(uVar6);
  _swift_bridgeObjectRetain(uVar18);
  FUN_100343f8c(uVar15,uVar19,uVar20,uVar17,uVar23,uVar24,uVar25,uVar7,uVar3,uVar8,uVar21,uVar9);
  puVar11[0xe] = uVar15;
  puVar11[0xf] = uVar19;
  puVar11[0x10] = uVar20;
  puVar11[0x11] = uVar17;
  puVar11[0x12] = uVar23;
  puVar11[0x13] = uVar24;
  puVar11[0x14] = uVar25;
  puVar11[0x15] = uVar7;
  puVar11[0x16] = uVar3;
  puVar11[0x17] = uVar8;
  puVar11[0x18] = uVar21;
  *(undefined1 *)(puVar11 + 0x19) = uVar9;
  uVar15 = param_2[0x1a];
  uVar4 = param_2[0x1b];
  uVar20 = param_2[0x1c];
  uVar5 = param_2[0x1d];
  uVar23 = param_2[0x1e];
  uVar6 = param_2[0x1f];
  uVar25 = param_2[0x20];
  uVar18 = param_2[0x21];
  uVar3 = param_2[0x22];
  uVar19 = param_2[0x23];
  uVar17 = param_2[0x24];
  uVar9 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar15,uVar4,uVar20,uVar5,uVar23,uVar6,uVar25,uVar18,uVar3,uVar19,uVar17,uVar9);
  puVar11[0x1a] = uVar15;
  puVar11[0x1b] = uVar4;
  puVar11[0x1c] = uVar20;
  puVar11[0x1d] = uVar5;
  puVar11[0x1e] = uVar23;
  puVar11[0x1f] = uVar6;
  puVar11[0x20] = uVar25;
  puVar11[0x21] = uVar18;
  puVar11[0x22] = uVar3;
  puVar11[0x23] = uVar19;
  puVar11[0x24] = uVar17;
  *(undefined1 *)(puVar11 + 0x25) = uVar9;
  uVar20 = param_2[0x26];
  puVar11[0x26] = uVar20;
  lVar13 = 0;
  FUN_1004220ac();
  lVar22 = (long)*(int *)(lVar13 + 0x28);
  uVar15 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar20);
  lVar12 = (long)param_2 + lVar22;
  _swift_getEnumCaseMultiPayload(lVar12,uVar15);
  iVar10 = (int)lVar12;
  if (iVar10 < 2) {
    if (iVar10 == 0) {
      PVar14 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar14.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_1003610f8:
    (**(code **)(*(long *)(PVar14.unknown + -8) + 0x10))
              ((long)puVar11 + lVar22,(long)param_2 + lVar22,PVar14.unknown);
  }
  else {
    if (iVar10 == 2) {
      PVar14.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003610f8;
    }
    *(undefined8 *)((long)puVar11 + lVar22) = *(undefined8 *)((long)param_2 + lVar22);
  }
  _swift_storeEnumTagMultiPayload((long)puVar11 + lVar22,uVar15,lVar12);
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar13 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar13 + 0x2c));
  uVar18 = *puVar2;
  *puVar1 = uVar18;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  uVar15 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar15;
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar13 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar13 + 0x30));
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  uVar15 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar15;
  uVar17 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar13 + 0x34));
  *(undefined8 *)((long)puVar11 + (long)*(int *)(lVar13 + 0x34)) = uVar17;
  lVar12 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar12 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x14));
  uVar24 = *puVar2;
  *puVar1 = uVar24;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar12 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x18));
  uVar15 = *puVar2;
  uVar3 = puVar2[1];
  uVar20 = puVar2[2];
  uVar4 = puVar2[3];
  uVar23 = puVar2[4];
  uVar5 = puVar2[5];
  uVar25 = puVar2[6];
  uVar6 = puVar2[7];
  uVar9 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain(uVar18);
  _swift_unknownObjectRetain(uVar19);
  _swift_bridgeObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar24);
  FUN_100337398(uVar15,uVar3,uVar20,uVar4,uVar23,uVar5,uVar25,uVar6,uVar9);
  *puVar1 = uVar15;
  puVar1[1] = uVar3;
  puVar1[2] = uVar20;
  puVar1[3] = uVar4;
  puVar1[4] = uVar23;
  puVar1[5] = uVar5;
  puVar1[6] = uVar25;
  puVar1[7] = uVar6;
  *(undefined1 *)(puVar1 + 8) = uVar9;
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar12 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x1c));
  *puVar1 = *puVar2;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  uVar15 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar15;
  uVar20 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar20;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar12 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x20));
  uVar20 = *puVar2;
  *puVar1 = uVar20;
  uVar23 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar23;
  puVar1[3] = puVar2[3];
  puVar11 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar12 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x24));
  uVar23 = *param_2;
  *puVar11 = uVar23;
  uVar25 = param_2[1];
  puVar11[2] = param_2[2];
  puVar11[1] = uVar25;
  puVar11[3] = param_2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar15);
  _swift_unknownObjectRetain(uVar20);
  _swift_unknownObjectRetain(uVar23);
  uVar15 = 0;
LAB_1003612f8:
  _swift_storeEnumTagMultiPayload(param_1,param_3,uVar15);
  return param_1;
}

