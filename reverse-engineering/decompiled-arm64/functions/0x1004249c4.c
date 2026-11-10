// rea decompile_all
// name: FUN_1004249c4
// address: 0x1004249c4
// body: available
// range: 0x1004249c4-0x100424d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1004249c4(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined8 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  int iVar22;
  PublicKey PVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  *param_1 = *param_2;
  uVar28 = param_1[1];
  param_1[1] = param_2[1];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar28);
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar28 = param_1[5];
  param_1[5] = param_2[5];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar28);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar28 = param_1[9];
  param_1[9] = param_2[9];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar28);
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  uVar28 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar28);
  uVar28 = param_2[0xe];
  uVar11 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar12 = param_2[0x11];
  uVar4 = param_2[0x12];
  uVar13 = param_2[0x13];
  uVar5 = param_2[0x14];
  uVar14 = param_2[0x15];
  uVar6 = param_2[0x16];
  uVar15 = param_2[0x17];
  uVar26 = param_2[0x18];
  uVar20 = *(undefined1 *)(param_2 + 0x19);
  FUN_100343f8c(uVar28,uVar11,uVar3,uVar12,uVar4,uVar13,uVar5,uVar14,uVar6,uVar15,uVar26,uVar20);
  uVar7 = param_1[0xe];
  uVar16 = param_1[0xf];
  uVar8 = param_1[0x10];
  uVar17 = param_1[0x11];
  uVar9 = param_1[0x12];
  uVar18 = param_1[0x13];
  uVar10 = param_1[0x14];
  uVar19 = param_1[0x15];
  uVar30 = param_1[0x17];
  uVar29 = param_1[0x16];
  uVar24 = param_1[0x18];
  uVar21 = *(undefined1 *)(param_1 + 0x19);
  param_1[0xe] = uVar28;
  param_1[0xf] = uVar11;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar12;
  param_1[0x12] = uVar4;
  param_1[0x13] = uVar13;
  param_1[0x14] = uVar5;
  param_1[0x15] = uVar14;
  param_1[0x16] = uVar6;
  param_1[0x17] = uVar15;
  param_1[0x18] = uVar26;
  *(undefined1 *)(param_1 + 0x19) = uVar20;
  FUN_100343ffc(uVar7,uVar16,uVar8,uVar17,uVar9,uVar18,uVar10,uVar19,uVar29,uVar30,uVar24,uVar21);
  uVar28 = param_2[0x1a];
  uVar11 = param_2[0x1b];
  uVar3 = param_2[0x1c];
  uVar12 = param_2[0x1d];
  uVar4 = param_2[0x1e];
  uVar13 = param_2[0x1f];
  uVar5 = param_2[0x20];
  uVar14 = param_2[0x21];
  uVar6 = param_2[0x22];
  uVar15 = param_2[0x23];
  uVar26 = param_2[0x24];
  uVar20 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar28,uVar11,uVar3,uVar12,uVar4,uVar13,uVar5,uVar14,uVar6,uVar15,uVar26,uVar20);
  uVar7 = param_1[0x1a];
  uVar16 = param_1[0x1b];
  uVar8 = param_1[0x1c];
  uVar17 = param_1[0x1d];
  uVar9 = param_1[0x1e];
  uVar18 = param_1[0x1f];
  uVar10 = param_1[0x20];
  uVar19 = param_1[0x21];
  uVar30 = param_1[0x23];
  uVar29 = param_1[0x22];
  uVar24 = param_1[0x24];
  uVar21 = *(undefined1 *)(param_1 + 0x25);
  param_1[0x1a] = uVar28;
  param_1[0x1b] = uVar11;
  param_1[0x1c] = uVar3;
  param_1[0x1d] = uVar12;
  param_1[0x1e] = uVar4;
  param_1[0x1f] = uVar13;
  param_1[0x20] = uVar5;
  param_1[0x21] = uVar14;
  param_1[0x22] = uVar6;
  param_1[0x23] = uVar15;
  param_1[0x24] = uVar26;
  *(undefined1 *)(param_1 + 0x25) = uVar20;
  FUN_100343ffc(uVar7,uVar16,uVar8,uVar17,uVar9,uVar18,uVar10,uVar19,uVar29,uVar30,uVar24,uVar21);
  uVar28 = param_1[0x26];
  param_1[0x26] = param_2[0x26];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar28);
  if (param_1 == param_2) goto LAB_100424cb4;
  lVar27 = (long)*(int *)(param_3 + 0x28);
  FUN_100014e90((long)param_1 + lVar27,FUN_10034cbe8);
  uVar28 = 0;
  FUN_10034cbe8(0);
  lVar25 = (long)param_2 + lVar27;
  _swift_getEnumCaseMultiPayload(lVar25,uVar28);
  iVar22 = (int)lVar25;
  if (iVar22 < 2) {
    if (iVar22 == 0) {
      PVar23 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar23.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_100424c7c:
    (**(code **)(*(long *)(PVar23.unknown + -8) + 0x10))
              ((long)param_1 + lVar27,(long)param_2 + lVar27,PVar23.unknown);
  }
  else {
    if (iVar22 == 2) {
      PVar23.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_100424c7c;
    }
    *(undefined8 *)((long)param_1 + lVar27) = *(undefined8 *)((long)param_2 + lVar27);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar27,uVar28,lVar25);
LAB_100424cb4:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar28 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar28);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar28 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar28);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[4] = puVar2[4];
  lVar25 = (long)*(int *)(param_3 + 0x34);
  uVar28 = *(undefined8 *)((long)param_1 + lVar25);
  *(undefined8 *)((long)param_1 + lVar25) = *(undefined8 *)((long)param_2 + lVar25);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar28);
  return param_1;
}

