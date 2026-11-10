// rea decompile_all
// name: FUN_1003fb6ac
// address: 0x1003fb6ac
// body: available
// range: 0x1003fb6ac-0x1003fbb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_1003fb6ac(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined1 uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  undefined8 uVar21;
  PublicKey PVar22;
  ulong uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  undefined8 uVar32;
  long lVar33;
  undefined8 uVar34;
  
  uVar16 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar16 >> 0x11 & 1) != 0) {
    lVar27 = *param_2;
    *param_1 = lVar27;
    uVar23 = (ulong)uVar16 & 0xff;
    param_1 = (long *)(lVar27 + (uVar23 + 0x10 & (uVar23 ^ 0xffffffffffffffff)));
    goto LAB_1003fbaf0;
  }
  lVar27 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar27;
  lVar27 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = lVar27;
  lVar5 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = lVar5;
  lVar27 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = lVar27;
  lVar6 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar6;
  lVar27 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = lVar27;
  lVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = lVar7;
  lVar27 = param_2[0xe];
  lVar8 = param_2[0xf];
  lVar20 = param_2[0x10];
  lVar9 = param_2[0x11];
  lVar31 = param_2[0x12];
  lVar10 = param_2[0x13];
  lVar3 = param_2[0x14];
  lVar24 = param_2[0x15];
  lVar4 = param_2[0x16];
  lVar11 = param_2[0x17];
  lVar33 = param_2[0x18];
  lVar18 = param_2[0x19];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(lVar5);
  _swift_unknownObjectRetain(lVar6);
  _swift_bridgeObjectRetain(lVar7);
  FUN_100343f8c(lVar27,lVar8,lVar20,lVar9,lVar31,lVar10,lVar3,lVar24,lVar4,lVar11,lVar33,
                (char)lVar18);
  param_1[0xe] = lVar27;
  param_1[0xf] = lVar8;
  param_1[0x10] = lVar20;
  param_1[0x11] = lVar9;
  param_1[0x12] = lVar31;
  param_1[0x13] = lVar10;
  param_1[0x14] = lVar3;
  param_1[0x15] = lVar24;
  param_1[0x16] = lVar4;
  param_1[0x17] = lVar11;
  param_1[0x18] = lVar33;
  *(char *)(param_1 + 0x19) = (char)lVar18;
  lVar27 = param_2[0x1a];
  lVar5 = param_2[0x1b];
  lVar20 = param_2[0x1c];
  lVar6 = param_2[0x1d];
  lVar31 = param_2[0x1e];
  lVar7 = param_2[0x1f];
  lVar3 = param_2[0x20];
  lVar8 = param_2[0x21];
  lVar4 = param_2[0x22];
  lVar9 = param_2[0x23];
  lVar24 = param_2[0x24];
  lVar10 = param_2[0x25];
  FUN_100343f8c(lVar27,lVar5,lVar20,lVar6,lVar31,lVar7,lVar3,lVar8,lVar4,lVar9,lVar24,(char)lVar10);
  param_1[0x1a] = lVar27;
  param_1[0x1b] = lVar5;
  param_1[0x1c] = lVar20;
  param_1[0x1d] = lVar6;
  param_1[0x1e] = lVar31;
  param_1[0x1f] = lVar7;
  param_1[0x20] = lVar3;
  param_1[0x21] = lVar8;
  param_1[0x22] = lVar4;
  param_1[0x23] = lVar9;
  param_1[0x24] = lVar24;
  *(char *)(param_1 + 0x25) = (char)lVar10;
  lVar27 = param_2[0x26];
  param_1[0x26] = lVar27;
  lVar20 = 0;
  FUN_1004220ac();
  lVar31 = (long)*(int *)(lVar20 + 0x28);
  uVar21 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(lVar27);
  lVar27 = (long)param_2 + lVar31;
  _swift_getEnumCaseMultiPayload(lVar27,uVar21);
  iVar19 = (int)lVar27;
  if (iVar19 < 2) {
    if (iVar19 == 0) {
      PVar22 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar22.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_1003fb8e0:
    (**(code **)(*(long *)(PVar22.unknown + -8) + 0x10))
              ((long)param_1 + lVar31,(long)param_2 + lVar31,PVar22.unknown);
  }
  else {
    if (iVar19 == 2) {
      PVar22.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003fb8e0;
    }
    *(undefined8 *)((long)param_1 + lVar31) = *(undefined8 *)((long)param_2 + lVar31);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar31,uVar21,lVar27);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar20 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar20 + 0x2c));
  uVar25 = *puVar2;
  *puVar1 = uVar25;
  uVar21 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar21;
  uVar21 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar21;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar20 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar20 + 0x30));
  uVar26 = *puVar2;
  *puVar1 = uVar26;
  uVar21 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar21;
  uVar21 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar21;
  uVar28 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar20 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar20 + 0x34)) = uVar28;
  lVar27 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar27 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar27 + 0x14));
  uVar32 = *puVar2;
  *puVar1 = uVar32;
  uVar21 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar21;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar27 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar27 + 0x18));
  uVar21 = *puVar2;
  uVar12 = puVar2[1];
  uVar29 = puVar2[2];
  uVar13 = puVar2[3];
  uVar30 = puVar2[4];
  uVar14 = puVar2[5];
  uVar34 = puVar2[6];
  uVar15 = puVar2[7];
  uVar17 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain(uVar25);
  _swift_unknownObjectRetain(uVar26);
  _swift_bridgeObjectRetain(uVar28);
  _swift_unknownObjectRetain(uVar32);
  FUN_100337398(uVar21,uVar12,uVar29,uVar13,uVar30,uVar14,uVar34,uVar15,uVar17);
  *puVar1 = uVar21;
  puVar1[1] = uVar12;
  puVar1[2] = uVar29;
  puVar1[3] = uVar13;
  puVar1[4] = uVar30;
  puVar1[5] = uVar14;
  puVar1[6] = uVar34;
  puVar1[7] = uVar15;
  *(undefined1 *)(puVar1 + 8) = uVar17;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar27 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar27 + 0x1c));
  *puVar1 = *puVar2;
  uVar21 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar21;
  uVar21 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar21;
  uVar29 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar29;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar27 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar27 + 0x20));
  uVar30 = *puVar2;
  *puVar1 = uVar30;
  uVar29 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar29;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar27 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar27 + 0x24));
  uVar29 = *puVar2;
  *puVar1 = uVar29;
  uVar34 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar34;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  lVar27 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = lVar27;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar21);
  _swift_unknownObjectRetain(uVar30);
  _swift_unknownObjectRetain(uVar29);
LAB_1003fbaf0:
  _swift_retain(lVar27);
  return param_1;
}

