// rea decompile_all
// name: FUN_100344810
// address: 0x100344810
// body: available
// range: 0x100344810-0x100344c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100344810(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  PublicKey PVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar12 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar12;
  uVar12 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar12;
  uVar4 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar4;
  uVar12 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar12;
  uVar5 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar5;
  uVar12 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar12;
  uVar6 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar6;
  uVar12 = param_2[0xe];
  uVar15 = param_2[0xf];
  uVar18 = param_2[0x10];
  uVar17 = param_2[0x11];
  uVar19 = param_2[0x12];
  uVar16 = param_2[0x13];
  uVar22 = param_2[0x14];
  uVar7 = param_2[0x15];
  uVar3 = param_2[0x16];
  uVar8 = param_2[0x17];
  uVar21 = param_2[0x18];
  uVar9 = *(undefined1 *)(param_2 + 0x19);
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar4);
  _swift_unknownObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar6);
  FUN_100343f8c(uVar12,uVar15,uVar18,uVar17,uVar19,uVar16,uVar22,uVar7,uVar3,uVar8,uVar21,uVar9);
  param_1[0xe] = uVar12;
  param_1[0xf] = uVar15;
  param_1[0x10] = uVar18;
  param_1[0x11] = uVar17;
  param_1[0x12] = uVar19;
  param_1[0x13] = uVar16;
  param_1[0x14] = uVar22;
  param_1[0x15] = uVar7;
  param_1[0x16] = uVar3;
  param_1[0x17] = uVar8;
  param_1[0x18] = uVar21;
  *(undefined1 *)(param_1 + 0x19) = uVar9;
  uVar12 = param_2[0x1a];
  uVar4 = param_2[0x1b];
  uVar18 = param_2[0x1c];
  uVar5 = param_2[0x1d];
  uVar19 = param_2[0x1e];
  uVar6 = param_2[0x1f];
  uVar22 = param_2[0x20];
  uVar15 = param_2[0x21];
  uVar3 = param_2[0x22];
  uVar17 = param_2[0x23];
  uVar16 = param_2[0x24];
  uVar9 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar12,uVar4,uVar18,uVar5,uVar19,uVar6,uVar22,uVar15,uVar3,uVar17,uVar16,uVar9);
  param_1[0x1a] = uVar12;
  param_1[0x1b] = uVar4;
  param_1[0x1c] = uVar18;
  param_1[0x1d] = uVar5;
  param_1[0x1e] = uVar19;
  param_1[0x1f] = uVar6;
  param_1[0x20] = uVar22;
  param_1[0x21] = uVar15;
  param_1[0x22] = uVar3;
  param_1[0x23] = uVar17;
  param_1[0x24] = uVar16;
  *(undefined1 *)(param_1 + 0x25) = uVar9;
  uVar18 = param_2[0x26];
  param_1[0x26] = uVar18;
  lVar11 = 0;
  FUN_1004220ac();
  lVar20 = (long)*(int *)(lVar11 + 0x28);
  uVar12 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar18);
  lVar13 = (long)param_2 + lVar20;
  _swift_getEnumCaseMultiPayload(lVar13,uVar12);
  iVar10 = (int)lVar13;
  if (iVar10 < 2) {
    if (iVar10 == 0) {
      PVar14 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar14.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar10 != 2) {
      *(undefined8 *)((long)param_1 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
      goto LAB_100344a44;
    }
    PVar14.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar14.unknown + -8) + 0x10))
            ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar14.unknown);
LAB_100344a44:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,uVar12,lVar13);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x2c));
  *puVar1 = *puVar2;
  uVar12 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar12;
  uVar12 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar12;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x30));
  uVar17 = *puVar2;
  *puVar1 = uVar17;
  uVar12 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar12;
  uVar12 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar12;
  uVar15 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x34)) = uVar15;
  iVar10 = *(int *)(param_3 + 0x18);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar16 = *puVar2;
  *puVar1 = uVar16;
  uVar12 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar12;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar10);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar10);
  uVar12 = *puVar2;
  uVar3 = puVar2[1];
  uVar18 = puVar2[2];
  uVar4 = puVar2[3];
  uVar19 = puVar2[4];
  uVar5 = puVar2[5];
  uVar22 = puVar2[6];
  uVar6 = puVar2[7];
  uVar9 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar17);
  _swift_bridgeObjectRetain(uVar15);
  _swift_unknownObjectRetain(uVar16);
  FUN_100337398(uVar12,uVar3,uVar18,uVar4,uVar19,uVar5,uVar22,uVar6,uVar9);
  *puVar1 = uVar12;
  puVar1[1] = uVar3;
  puVar1[2] = uVar18;
  puVar1[3] = uVar4;
  puVar1[4] = uVar19;
  puVar1[5] = uVar5;
  puVar1[6] = uVar22;
  puVar1[7] = uVar6;
  *(undefined1 *)(puVar1 + 8) = uVar9;
  iVar10 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  uVar12 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar12;
  uVar12 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar12;
  uVar18 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar18;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar10);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar10);
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  uVar18 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar18;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar18 = *param_2;
  *puVar1 = uVar18;
  uVar22 = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[1] = uVar22;
  puVar1[3] = param_2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar12);
  _swift_unknownObjectRetain(uVar19);
  _swift_unknownObjectRetain(uVar18);
  return param_1;
}

