// rea decompile_all
// name: FUN_100361328
// address: 0x100361328
// body: available
// range: 0x100361328-0x100361873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100361328(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  PublicKey PVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if (param_1 == param_2) {
    return param_1;
  }
  FUN_100014e90(param_1,FUN_10035ec40);
  puVar10 = param_2;
  _swift_getEnumCaseMultiPayload(param_2,param_3);
  if ((int)puVar10 == 1) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    _swift_bridgeObjectRetain();
    uVar14 = 1;
    goto LAB_100361844;
  }
  uVar15 = *param_2;
  *param_1 = uVar15;
  lVar11 = 0;
  FUN_10035ef0c();
  puVar10 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
  *puVar10 = *param_2;
  uVar25 = param_2[1];
  puVar10[1] = uVar25;
  puVar10[2] = param_2[2];
  puVar10[3] = param_2[3];
  puVar10[4] = param_2[4];
  uVar22 = param_2[5];
  puVar10[5] = uVar22;
  puVar10[6] = param_2[6];
  puVar10[7] = param_2[7];
  puVar10[8] = param_2[8];
  uVar23 = param_2[9];
  puVar10[9] = uVar23;
  puVar10[10] = param_2[10];
  puVar10[0xb] = param_2[0xb];
  puVar10[0xc] = param_2[0xc];
  uVar24 = param_2[0xd];
  puVar10[0xd] = uVar24;
  uVar14 = param_2[0xe];
  uVar5 = param_2[0xf];
  uVar18 = param_2[0x10];
  uVar6 = param_2[0x11];
  uVar21 = param_2[0x12];
  uVar7 = param_2[0x13];
  uVar3 = param_2[0x14];
  uVar16 = param_2[0x15];
  uVar4 = param_2[0x16];
  uVar17 = param_2[0x17];
  uVar19 = param_2[0x18];
  uVar8 = *(undefined1 *)(param_2 + 0x19);
  _swift_bridgeObjectRetain(uVar15);
  _swift_unknownObjectRetain(uVar25);
  _swift_unknownObjectRetain(uVar22);
  _swift_unknownObjectRetain(uVar23);
  _swift_bridgeObjectRetain(uVar24);
  FUN_100343f8c(uVar14,uVar5,uVar18,uVar6,uVar21,uVar7,uVar3,uVar16,uVar4,uVar17,uVar19,uVar8);
  puVar10[0xe] = uVar14;
  puVar10[0xf] = uVar5;
  puVar10[0x10] = uVar18;
  puVar10[0x11] = uVar6;
  puVar10[0x12] = uVar21;
  puVar10[0x13] = uVar7;
  puVar10[0x14] = uVar3;
  puVar10[0x15] = uVar16;
  puVar10[0x16] = uVar4;
  puVar10[0x17] = uVar17;
  puVar10[0x18] = uVar19;
  *(undefined1 *)(puVar10 + 0x19) = uVar8;
  uVar14 = param_2[0x1a];
  uVar5 = param_2[0x1b];
  uVar18 = param_2[0x1c];
  uVar6 = param_2[0x1d];
  uVar21 = param_2[0x1e];
  uVar7 = param_2[0x1f];
  uVar3 = param_2[0x20];
  uVar16 = param_2[0x21];
  uVar4 = param_2[0x22];
  uVar17 = param_2[0x23];
  uVar15 = param_2[0x24];
  uVar8 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar14,uVar5,uVar18,uVar6,uVar21,uVar7,uVar3,uVar16,uVar4,uVar17,uVar15,uVar8);
  puVar10[0x1a] = uVar14;
  puVar10[0x1b] = uVar5;
  puVar10[0x1c] = uVar18;
  puVar10[0x1d] = uVar6;
  puVar10[0x1e] = uVar21;
  puVar10[0x1f] = uVar7;
  puVar10[0x20] = uVar3;
  puVar10[0x21] = uVar16;
  puVar10[0x22] = uVar4;
  puVar10[0x23] = uVar17;
  puVar10[0x24] = uVar15;
  *(undefined1 *)(puVar10 + 0x25) = uVar8;
  uVar18 = param_2[0x26];
  puVar10[0x26] = uVar18;
  lVar12 = 0;
  FUN_1004220ac();
  lVar20 = (long)*(int *)(lVar12 + 0x28);
  uVar14 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar18);
  lVar11 = (long)param_2 + lVar20;
  _swift_getEnumCaseMultiPayload(lVar11,uVar14);
  iVar9 = (int)lVar11;
  if (iVar9 < 2) {
    if (iVar9 == 0) {
      PVar13 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar13.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_1003615ec:
    (**(code **)(*(long *)(PVar13.unknown + -8) + 0x10))
              ((long)puVar10 + lVar20,(long)param_2 + lVar20,PVar13.unknown);
  }
  else {
    if (iVar9 == 2) {
      PVar13.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003615ec;
    }
    *(undefined8 *)((long)puVar10 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
  }
  _swift_storeEnumTagMultiPayload((long)puVar10 + lVar20,uVar14,lVar11);
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar12 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x2c));
  uVar17 = *puVar2;
  *puVar1 = uVar17;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar12 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x30));
  uVar15 = *puVar2;
  *puVar1 = uVar15;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  uVar16 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x34));
  *(undefined8 *)((long)puVar10 + (long)*(int *)(lVar12 + 0x34)) = uVar16;
  lVar11 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar11 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar11 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
  uVar14 = *puVar2;
  uVar4 = puVar2[1];
  uVar18 = puVar2[2];
  uVar5 = puVar2[3];
  uVar21 = puVar2[4];
  uVar6 = puVar2[5];
  uVar3 = puVar2[6];
  uVar7 = puVar2[7];
  uVar8 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar15);
  _swift_bridgeObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar19);
  FUN_100337398(uVar14,uVar4,uVar18,uVar5,uVar21,uVar6,uVar3,uVar7,uVar8);
  *puVar1 = uVar14;
  puVar1[1] = uVar4;
  puVar1[2] = uVar18;
  puVar1[3] = uVar5;
  puVar1[4] = uVar21;
  puVar1[5] = uVar6;
  puVar1[6] = uVar3;
  puVar1[7] = uVar7;
  *(undefined1 *)(puVar1 + 8) = uVar8;
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar11 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  uVar14 = puVar2[4];
  puVar1[4] = uVar14;
  puVar1[5] = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar11 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
  uVar18 = *puVar2;
  *puVar1 = uVar18;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar10 = (undefined8 *)((long)puVar10 + (long)*(int *)(lVar11 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
  uVar21 = *param_2;
  *puVar10 = uVar21;
  puVar10[1] = param_2[1];
  puVar10[2] = param_2[2];
  puVar10[3] = param_2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar14);
  _swift_unknownObjectRetain(uVar18);
  _swift_unknownObjectRetain(uVar21);
  uVar14 = 0;
LAB_100361844:
  _swift_storeEnumTagMultiPayload(param_1,param_3,uVar14);
  return param_1;
}

