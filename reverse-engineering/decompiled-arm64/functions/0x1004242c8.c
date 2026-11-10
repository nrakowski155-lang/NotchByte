// rea decompile_all
// name: FUN_1004242c8
// address: 0x1004242c8
// body: available
// range: 0x1004242c8-0x1004245b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_1004242c8(long *param_1,long *param_2,long param_3)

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
  long lVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  PublicKey PVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  
  uVar13 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar13 >> 0x11 & 1) != 0) {
    lVar20 = *param_2;
    *param_1 = lVar20;
    uVar18 = (ulong)uVar13 & 0xff;
    _swift_retain();
    return (long *)(lVar20 + (uVar18 + 0x10 & (uVar18 ^ 0xffffffffffffffff)));
  }
  lVar20 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar20;
  lVar20 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = lVar20;
  lVar6 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = lVar6;
  lVar20 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = lVar20;
  lVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar7;
  lVar20 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = lVar20;
  lVar8 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = lVar8;
  lVar20 = param_2[0xe];
  lVar9 = param_2[0xf];
  lVar22 = param_2[0x10];
  lVar10 = param_2[0x11];
  lVar3 = param_2[0x12];
  lVar11 = param_2[0x13];
  lVar4 = param_2[0x14];
  lVar19 = param_2[0x15];
  lVar5 = param_2[0x16];
  lVar12 = param_2[0x17];
  lVar23 = param_2[0x18];
  lVar14 = param_2[0x19];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(lVar6);
  _swift_unknownObjectRetain(lVar7);
  _swift_bridgeObjectRetain(lVar8);
  FUN_100343f8c(lVar20,lVar9,lVar22,lVar10,lVar3,lVar11,lVar4,lVar19,lVar5,lVar12,lVar23,
                (char)lVar14);
  param_1[0xe] = lVar20;
  param_1[0xf] = lVar9;
  param_1[0x10] = lVar22;
  param_1[0x11] = lVar10;
  param_1[0x12] = lVar3;
  param_1[0x13] = lVar11;
  param_1[0x14] = lVar4;
  param_1[0x15] = lVar19;
  param_1[0x16] = lVar5;
  param_1[0x17] = lVar12;
  param_1[0x18] = lVar23;
  *(char *)(param_1 + 0x19) = (char)lVar14;
  lVar20 = param_2[0x1a];
  lVar6 = param_2[0x1b];
  lVar22 = param_2[0x1c];
  lVar7 = param_2[0x1d];
  lVar3 = param_2[0x1e];
  lVar8 = param_2[0x1f];
  lVar4 = param_2[0x20];
  lVar9 = param_2[0x21];
  lVar5 = param_2[0x22];
  lVar10 = param_2[0x23];
  lVar19 = param_2[0x24];
  lVar11 = param_2[0x25];
  FUN_100343f8c(lVar20,lVar6,lVar22,lVar7,lVar3,lVar8,lVar4,lVar9,lVar5,lVar10,lVar19,(char)lVar11);
  param_1[0x1a] = lVar20;
  param_1[0x1b] = lVar6;
  param_1[0x1c] = lVar22;
  param_1[0x1d] = lVar7;
  param_1[0x1e] = lVar3;
  param_1[0x1f] = lVar8;
  param_1[0x20] = lVar4;
  param_1[0x21] = lVar9;
  param_1[0x22] = lVar5;
  param_1[0x23] = lVar10;
  param_1[0x24] = lVar19;
  *(char *)(param_1 + 0x25) = (char)lVar11;
  lVar20 = param_2[0x26];
  param_1[0x26] = lVar20;
  lVar22 = (long)*(int *)(param_3 + 0x28);
  uVar16 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(lVar20);
  lVar20 = (long)param_2 + lVar22;
  _swift_getEnumCaseMultiPayload(lVar20,uVar16);
  iVar15 = (int)lVar20;
  if (iVar15 < 2) {
    if (iVar15 == 0) {
      PVar17 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar17.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar15 != 2) {
      *(undefined8 *)((long)param_1 + lVar22) = *(undefined8 *)((long)param_2 + lVar22);
      goto LAB_10042451c;
    }
    PVar17.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar17.unknown + -8) + 0x10))
            ((long)param_1 + lVar22,(long)param_2 + lVar22,PVar17.unknown);
LAB_10042451c:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar22,uVar16,lVar20);
  iVar15 = *(int *)(param_3 + 0x30);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  *puVar1 = *puVar2;
  uVar16 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar16;
  uVar16 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar16;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
  uVar21 = *puVar2;
  *puVar1 = uVar21;
  uVar16 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar16;
  uVar16 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar16;
  uVar16 = *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34)) = uVar16;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar21);
  _swift_bridgeObjectRetain(uVar16);
  return param_1;
}

