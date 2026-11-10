// rea decompile_all
// name: FUN_100365904
// address: 0x100365904
// body: available
// range: 0x100365904-0x100365ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_100365904(long *param_1,long *param_2,long param_3)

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
  uint uVar15;
  undefined1 uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  undefined8 uVar20;
  PublicKey PVar21;
  Date DVar22;
  undefined *puVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long lVar35;
  code *pcVar36;
  undefined8 uVar37;
  
  uVar15 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar15 >> 0x11 & 1) != 0) {
    lVar28 = *param_2;
    *param_1 = lVar28;
    uVar24 = (ulong)uVar15 & 0xff;
    _swift_retain();
    return (long *)(lVar28 + (uVar24 + 0x10 & (uVar24 ^ 0xffffffffffffffff)));
  }
  lVar28 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar28;
  lVar28 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = lVar28;
  lVar5 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = lVar5;
  lVar28 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = lVar28;
  lVar6 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar6;
  lVar28 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = lVar28;
  lVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = lVar7;
  lVar28 = param_2[0xe];
  lVar8 = param_2[0xf];
  lVar19 = param_2[0x10];
  lVar9 = param_2[0x11];
  lVar32 = param_2[0x12];
  lVar10 = param_2[0x13];
  lVar3 = param_2[0x14];
  lVar25 = param_2[0x15];
  lVar4 = param_2[0x16];
  lVar11 = param_2[0x17];
  lVar35 = param_2[0x18];
  lVar17 = param_2[0x19];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(lVar5);
  _swift_unknownObjectRetain(lVar6);
  _swift_bridgeObjectRetain(lVar7);
  FUN_100343f8c(lVar28,lVar8,lVar19,lVar9,lVar32,lVar10,lVar3,lVar25,lVar4,lVar11,lVar35,
                (char)lVar17);
  param_1[0xe] = lVar28;
  param_1[0xf] = lVar8;
  param_1[0x10] = lVar19;
  param_1[0x11] = lVar9;
  param_1[0x12] = lVar32;
  param_1[0x13] = lVar10;
  param_1[0x14] = lVar3;
  param_1[0x15] = lVar25;
  param_1[0x16] = lVar4;
  param_1[0x17] = lVar11;
  param_1[0x18] = lVar35;
  *(char *)(param_1 + 0x19) = (char)lVar17;
  lVar28 = param_2[0x1a];
  lVar5 = param_2[0x1b];
  lVar19 = param_2[0x1c];
  lVar6 = param_2[0x1d];
  lVar32 = param_2[0x1e];
  lVar7 = param_2[0x1f];
  lVar3 = param_2[0x20];
  lVar8 = param_2[0x21];
  lVar4 = param_2[0x22];
  lVar9 = param_2[0x23];
  lVar25 = param_2[0x24];
  lVar10 = param_2[0x25];
  FUN_100343f8c(lVar28,lVar5,lVar19,lVar6,lVar32,lVar7,lVar3,lVar8,lVar4,lVar9,lVar25,(char)lVar10);
  param_1[0x1a] = lVar28;
  param_1[0x1b] = lVar5;
  param_1[0x1c] = lVar19;
  param_1[0x1d] = lVar6;
  param_1[0x1e] = lVar32;
  param_1[0x1f] = lVar7;
  param_1[0x20] = lVar3;
  param_1[0x21] = lVar8;
  param_1[0x22] = lVar4;
  param_1[0x23] = lVar9;
  param_1[0x24] = lVar25;
  *(char *)(param_1 + 0x25) = (char)lVar10;
  lVar28 = param_2[0x26];
  param_1[0x26] = lVar28;
  lVar19 = 0;
  FUN_1004220ac();
  lVar32 = (long)*(int *)(lVar19 + 0x28);
  uVar20 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(lVar28);
  lVar28 = (long)param_2 + lVar32;
  _swift_getEnumCaseMultiPayload(lVar28,uVar20);
  iVar18 = (int)lVar28;
  if (iVar18 < 2) {
    if (iVar18 == 0) {
      PVar21 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar21.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar18 != 2) {
      *(undefined8 *)((long)param_1 + lVar32) = *(undefined8 *)((long)param_2 + lVar32);
      goto LAB_100365b64;
    }
    PVar21.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar21.unknown + -8) + 0x10))
            ((long)param_1 + lVar32,(long)param_2 + lVar32,PVar21.unknown);
LAB_100365b64:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar32,uVar20,lVar28);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar19 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar19 + 0x2c));
  uVar26 = *puVar2;
  *puVar1 = uVar26;
  uVar20 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar20;
  uVar20 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar20;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar19 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar19 + 0x30));
  uVar27 = *puVar2;
  *puVar1 = uVar27;
  uVar20 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar20;
  uVar20 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar20;
  uVar29 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar19 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar19 + 0x34)) = uVar29;
  lVar28 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar28 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar28 + 0x14));
  uVar33 = *puVar2;
  *puVar1 = uVar33;
  uVar20 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar20;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar28 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar28 + 0x18));
  uVar20 = *puVar2;
  uVar37 = puVar2[1];
  uVar30 = puVar2[2];
  uVar12 = puVar2[3];
  uVar31 = puVar2[4];
  uVar13 = puVar2[5];
  uVar34 = puVar2[6];
  uVar14 = puVar2[7];
  uVar16 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain(uVar26);
  _swift_unknownObjectRetain(uVar27);
  _swift_bridgeObjectRetain(uVar29);
  _swift_unknownObjectRetain(uVar33);
  FUN_100337398(uVar20,uVar37,uVar30,uVar12,uVar31,uVar13,uVar34,uVar14,uVar16);
  *puVar1 = uVar20;
  puVar1[1] = uVar37;
  puVar1[2] = uVar30;
  puVar1[3] = uVar12;
  puVar1[4] = uVar31;
  puVar1[5] = uVar13;
  puVar1[6] = uVar34;
  puVar1[7] = uVar14;
  *(undefined1 *)(puVar1 + 8) = uVar16;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar28 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar28 + 0x1c));
  uVar31 = *puVar2;
  *puVar1 = uVar31;
  uVar20 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar20;
  uVar20 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar20;
  uVar30 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar30;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar28 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar28 + 0x20));
  uVar34 = *puVar2;
  *puVar1 = uVar34;
  uVar30 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar30;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar28 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar28 + 0x24));
  uVar30 = *puVar2;
  *puVar1 = uVar30;
  uVar37 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar37;
  puVar1[3] = puVar2[3];
  lVar19 = (long)*(int *)(param_3 + 0x14);
  DVar22 = Foundation::Date::typeMetadataAccessor();
  lVar32 = *(long *)(DVar22.unknown + -8);
  pcVar36 = *(code **)(lVar32 + 0x30);
  _swift_unknownObjectRetain(uVar31);
  _swift_unknownObjectRetain(uVar20);
  _swift_unknownObjectRetain(uVar34);
  _swift_unknownObjectRetain(uVar30);
  lVar28 = (long)param_2 + lVar19;
  (*pcVar36)(lVar28,1,DVar22.unknown);
  if ((int)lVar28 == 0) {
    (**(code **)(lVar32 + 0x10))((long)param_1 + lVar19,(long)param_2 + lVar19,DVar22.unknown);
    (**(code **)(lVar32 + 0x38))((long)param_1 + lVar19,0,1,DVar22.unknown);
  }
  else {
    puVar23 = &DAT_100774500;
    FUN_1001be828();
    _memcpy((void *)((long)param_1 + lVar19),(void *)((long)param_2 + lVar19),
            *(size_t *)(*(long *)(puVar23 + -8) + 0x40));
  }
  return param_1;
}

