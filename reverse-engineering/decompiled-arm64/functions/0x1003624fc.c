// rea decompile_all
// name: FUN_1003624fc
// address: 0x1003624fc
// body: available
// range: 0x1003624fc-0x100362943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1003624fc(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  PublicKey PVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  *param_1 = *param_2;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar5 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  uVar13 = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[2] = uVar13;
  uVar6 = param_2[5];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar6;
  uVar13 = param_2[6];
  puVar1[7] = param_2[7];
  puVar1[6] = uVar13;
  uVar7 = param_2[9];
  puVar1[8] = param_2[8];
  puVar1[9] = uVar7;
  uVar13 = param_2[10];
  puVar1[0xb] = param_2[0xb];
  puVar1[10] = uVar13;
  uVar17 = param_2[0xd];
  puVar1[0xc] = param_2[0xc];
  puVar1[0xd] = uVar17;
  uVar13 = param_2[0xe];
  uVar18 = param_2[0xf];
  uVar19 = param_2[0x10];
  uVar16 = param_2[0x11];
  uVar20 = param_2[0x12];
  uVar22 = param_2[0x13];
  uVar24 = param_2[0x14];
  uVar8 = param_2[0x15];
  uVar4 = param_2[0x16];
  uVar9 = param_2[0x17];
  uVar23 = param_2[0x18];
  uVar10 = *(undefined1 *)(param_2 + 0x19);
  _swift_bridgeObjectRetain();
  _swift_unknownObjectRetain(uVar5);
  _swift_unknownObjectRetain(uVar6);
  _swift_unknownObjectRetain(uVar7);
  _swift_bridgeObjectRetain(uVar17);
  FUN_100343f8c(uVar13,uVar18,uVar19,uVar16,uVar20,uVar22,uVar24,uVar8,uVar4,uVar9,uVar23,uVar10);
  puVar1[0xe] = uVar13;
  puVar1[0xf] = uVar18;
  puVar1[0x10] = uVar19;
  puVar1[0x11] = uVar16;
  puVar1[0x12] = uVar20;
  puVar1[0x13] = uVar22;
  puVar1[0x14] = uVar24;
  puVar1[0x15] = uVar8;
  puVar1[0x16] = uVar4;
  puVar1[0x17] = uVar9;
  puVar1[0x18] = uVar23;
  *(undefined1 *)(puVar1 + 0x19) = uVar10;
  uVar13 = param_2[0x1a];
  uVar5 = param_2[0x1b];
  uVar19 = param_2[0x1c];
  uVar6 = param_2[0x1d];
  uVar20 = param_2[0x1e];
  uVar7 = param_2[0x1f];
  uVar24 = param_2[0x20];
  uVar17 = param_2[0x21];
  uVar4 = param_2[0x22];
  uVar18 = param_2[0x23];
  uVar16 = param_2[0x24];
  uVar10 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar13,uVar5,uVar19,uVar6,uVar20,uVar7,uVar24,uVar17,uVar4,uVar18,uVar16,uVar10);
  puVar1[0x1a] = uVar13;
  puVar1[0x1b] = uVar5;
  puVar1[0x1c] = uVar19;
  puVar1[0x1d] = uVar6;
  puVar1[0x1e] = uVar20;
  puVar1[0x1f] = uVar7;
  puVar1[0x20] = uVar24;
  puVar1[0x21] = uVar17;
  puVar1[0x22] = uVar4;
  puVar1[0x23] = uVar18;
  puVar1[0x24] = uVar16;
  *(undefined1 *)(puVar1 + 0x25) = uVar10;
  uVar19 = param_2[0x26];
  puVar1[0x26] = uVar19;
  lVar12 = 0;
  FUN_1004220ac();
  lVar21 = (long)*(int *)(lVar12 + 0x28);
  uVar13 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar19);
  lVar15 = (long)param_2 + lVar21;
  _swift_getEnumCaseMultiPayload(lVar15,uVar13);
  iVar11 = (int)lVar15;
  if (iVar11 < 2) {
    if (iVar11 == 0) {
      PVar14 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar14.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar11 != 2) {
      *(undefined8 *)((long)puVar1 + lVar21) = *(undefined8 *)((long)param_2 + lVar21);
      goto LAB_100362750;
    }
    PVar14.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar14.unknown + -8) + 0x10))
            ((long)puVar1 + lVar21,(long)param_2 + lVar21,PVar14.unknown);
LAB_100362750:
  _swift_storeEnumTagMultiPayload((long)puVar1 + lVar21,uVar13,lVar15);
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x2c));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x2c));
  uVar17 = *puVar3;
  *puVar2 = uVar17;
  uVar13 = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[1] = uVar13;
  uVar13 = puVar3[3];
  puVar2[4] = puVar3[4];
  puVar2[3] = uVar13;
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x30));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x30));
  uVar18 = *puVar3;
  *puVar2 = uVar18;
  uVar13 = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[1] = uVar13;
  uVar13 = puVar3[3];
  puVar2[4] = puVar3[4];
  puVar2[3] = uVar13;
  uVar16 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x34));
  *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x34)) = uVar16;
  lVar15 = 0;
  FUN_100344010();
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x14));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x14));
  uVar22 = *puVar3;
  *puVar2 = uVar22;
  uVar13 = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[1] = uVar13;
  puVar2[3] = puVar3[3];
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x18));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x18));
  uVar13 = *puVar3;
  uVar4 = puVar3[1];
  uVar19 = puVar3[2];
  uVar5 = puVar3[3];
  uVar20 = puVar3[4];
  uVar6 = puVar3[5];
  uVar24 = puVar3[6];
  uVar7 = puVar3[7];
  uVar10 = *(undefined1 *)(puVar3 + 8);
  _swift_unknownObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar18);
  _swift_bridgeObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar22);
  FUN_100337398(uVar13,uVar4,uVar19,uVar5,uVar20,uVar6,uVar24,uVar7,uVar10);
  *puVar2 = uVar13;
  puVar2[1] = uVar4;
  puVar2[2] = uVar19;
  puVar2[3] = uVar5;
  puVar2[4] = uVar20;
  puVar2[5] = uVar6;
  puVar2[6] = uVar24;
  puVar2[7] = uVar7;
  *(undefined1 *)(puVar2 + 8) = uVar10;
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x1c));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x1c));
  *puVar2 = *puVar3;
  uVar13 = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[1] = uVar13;
  uVar13 = puVar3[4];
  puVar2[3] = puVar3[3];
  puVar2[4] = uVar13;
  uVar19 = puVar3[5];
  puVar2[6] = puVar3[6];
  puVar2[5] = uVar19;
  puVar2[7] = puVar3[7];
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x20));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x20));
  uVar20 = *puVar3;
  *puVar2 = uVar20;
  uVar19 = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[1] = uVar19;
  puVar2[3] = puVar3[3];
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar15 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar15 + 0x24));
  uVar19 = *param_2;
  *puVar1 = uVar19;
  uVar24 = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[1] = uVar24;
  puVar1[3] = param_2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar13);
  _swift_unknownObjectRetain(uVar20);
  _swift_unknownObjectRetain(uVar19);
  return param_1;
}

