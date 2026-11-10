// rea decompile_all
// name: FUN_100424700
// address: 0x100424700
// body: available
// range: 0x100424700-0x1004249c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100424700(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined1 uVar13;
  int iVar14;
  undefined8 uVar15;
  long lVar16;
  PublicKey PVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  
  uVar15 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar15;
  uVar15 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar15;
  uVar6 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar6;
  uVar15 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar15;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar15 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar15;
  uVar8 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar8;
  uVar15 = param_2[0xe];
  uVar9 = param_2[0xf];
  uVar19 = param_2[0x10];
  uVar10 = param_2[0x11];
  uVar3 = param_2[0x12];
  uVar18 = param_2[0x13];
  uVar4 = param_2[0x14];
  uVar11 = param_2[0x15];
  uVar5 = param_2[0x16];
  uVar12 = param_2[0x17];
  uVar21 = param_2[0x18];
  uVar13 = *(undefined1 *)(param_2 + 0x19);
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar6);
  _swift_unknownObjectRetain(uVar7);
  _swift_bridgeObjectRetain(uVar8);
  FUN_100343f8c(uVar15,uVar9,uVar19,uVar10,uVar3,uVar18,uVar4,uVar11,uVar5,uVar12,uVar21,uVar13);
  param_1[0xe] = uVar15;
  param_1[0xf] = uVar9;
  param_1[0x10] = uVar19;
  param_1[0x11] = uVar10;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar18;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar11;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar12;
  param_1[0x18] = uVar21;
  *(undefined1 *)(param_1 + 0x19) = uVar13;
  uVar15 = param_2[0x1a];
  uVar6 = param_2[0x1b];
  uVar19 = param_2[0x1c];
  uVar7 = param_2[0x1d];
  uVar3 = param_2[0x1e];
  uVar8 = param_2[0x1f];
  uVar4 = param_2[0x20];
  uVar9 = param_2[0x21];
  uVar5 = param_2[0x22];
  uVar10 = param_2[0x23];
  uVar18 = param_2[0x24];
  uVar13 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar15,uVar6,uVar19,uVar7,uVar3,uVar8,uVar4,uVar9,uVar5,uVar10,uVar18,uVar13);
  param_1[0x1a] = uVar15;
  param_1[0x1b] = uVar6;
  param_1[0x1c] = uVar19;
  param_1[0x1d] = uVar7;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar8;
  param_1[0x20] = uVar4;
  param_1[0x21] = uVar9;
  param_1[0x22] = uVar5;
  param_1[0x23] = uVar10;
  param_1[0x24] = uVar18;
  *(undefined1 *)(param_1 + 0x25) = uVar13;
  uVar19 = param_2[0x26];
  param_1[0x26] = uVar19;
  lVar20 = (long)*(int *)(param_3 + 0x28);
  uVar15 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar19);
  lVar16 = (long)param_2 + lVar20;
  _swift_getEnumCaseMultiPayload(lVar16,uVar15);
  iVar14 = (int)lVar16;
  if (iVar14 < 2) {
    if (iVar14 == 0) {
      PVar17 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar17.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar14 != 2) {
      *(undefined8 *)((long)param_1 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
      goto LAB_10042492c;
    }
    PVar17.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar17.unknown + -8) + 0x10))
            ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar17.unknown);
LAB_10042492c:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,uVar15,lVar16);
  iVar14 = *(int *)(param_3 + 0x30);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  *puVar1 = *puVar2;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  uVar15 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar15;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar14);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar14);
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  uVar15 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar15;
  uVar15 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar15;
  uVar15 = *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34)) = uVar15;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar19);
  _swift_bridgeObjectRetain(uVar15);
  return param_1;
}

