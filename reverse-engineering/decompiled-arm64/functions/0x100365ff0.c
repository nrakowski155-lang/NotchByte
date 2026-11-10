// rea decompile_all
// name: FUN_100365ff0
// address: 0x100365ff0
// body: available
// range: 0x100365ff0-0x10036649b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100365ff0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  PublicKey PVar11;
  long lVar12;
  Date DVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  code *pcVar24;
  undefined8 uVar25;
  
  uVar10 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar10;
  uVar10 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar10;
  uVar3 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  uVar10 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar10;
  uVar4 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar4;
  uVar10 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar10;
  uVar5 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar5;
  uVar10 = param_2[0xe];
  uVar16 = param_2[0xf];
  uVar18 = param_2[0x10];
  uVar17 = param_2[0x11];
  uVar19 = param_2[0x12];
  uVar15 = param_2[0x13];
  uVar22 = param_2[0x14];
  uVar21 = param_2[0x15];
  uVar25 = param_2[0x16];
  uVar6 = param_2[0x17];
  uVar23 = param_2[0x18];
  uVar7 = *(undefined1 *)(param_2 + 0x19);
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar3);
  _swift_unknownObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  FUN_100343f8c(uVar10,uVar16,uVar18,uVar17,uVar19,uVar15,uVar22,uVar21,uVar25,uVar6,uVar23,uVar7);
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar16;
  param_1[0x10] = uVar18;
  param_1[0x11] = uVar17;
  param_1[0x12] = uVar19;
  param_1[0x13] = uVar15;
  param_1[0x14] = uVar22;
  param_1[0x15] = uVar21;
  param_1[0x16] = uVar25;
  param_1[0x17] = uVar6;
  param_1[0x18] = uVar23;
  *(undefined1 *)(param_1 + 0x19) = uVar7;
  uVar10 = param_2[0x1a];
  uVar3 = param_2[0x1b];
  uVar18 = param_2[0x1c];
  uVar4 = param_2[0x1d];
  uVar19 = param_2[0x1e];
  uVar5 = param_2[0x1f];
  uVar22 = param_2[0x20];
  uVar16 = param_2[0x21];
  uVar25 = param_2[0x22];
  uVar17 = param_2[0x23];
  uVar15 = param_2[0x24];
  uVar7 = *(undefined1 *)(param_2 + 0x25);
  FUN_100343f8c(uVar10,uVar3,uVar18,uVar4,uVar19,uVar5,uVar22,uVar16,uVar25,uVar17,uVar15,uVar7);
  param_1[0x1a] = uVar10;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = uVar18;
  param_1[0x1d] = uVar4;
  param_1[0x1e] = uVar19;
  param_1[0x1f] = uVar5;
  param_1[0x20] = uVar22;
  param_1[0x21] = uVar16;
  param_1[0x22] = uVar25;
  param_1[0x23] = uVar17;
  param_1[0x24] = uVar15;
  *(undefined1 *)(param_1 + 0x25) = uVar7;
  uVar18 = param_2[0x26];
  param_1[0x26] = uVar18;
  lVar9 = 0;
  FUN_1004220ac();
  lVar20 = (long)*(int *)(lVar9 + 0x28);
  uVar10 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar18);
  lVar12 = (long)param_2 + lVar20;
  _swift_getEnumCaseMultiPayload(lVar12,uVar10);
  iVar8 = (int)lVar12;
  if (iVar8 < 2) {
    if (iVar8 == 0) {
      PVar11 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar11.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar8 != 2) {
      *(undefined8 *)((long)param_1 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
      goto LAB_100366224;
    }
    PVar11.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar11.unknown + -8) + 0x10))
            ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar11.unknown);
LAB_100366224:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,uVar10,lVar12);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x2c));
  uVar16 = *puVar2;
  *puVar1 = uVar16;
  uVar10 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar10;
  uVar10 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar10;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x30));
  uVar17 = *puVar2;
  *puVar1 = uVar17;
  uVar10 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar10;
  uVar10 = puVar2[3];
  puVar1[4] = puVar2[4];
  puVar1[3] = uVar10;
  uVar15 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x34));
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x34)) = uVar15;
  lVar12 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x14));
  uVar21 = *puVar2;
  *puVar1 = uVar21;
  uVar10 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar10;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x18));
  uVar10 = *puVar2;
  uVar25 = puVar2[1];
  uVar18 = puVar2[2];
  uVar3 = puVar2[3];
  uVar19 = puVar2[4];
  uVar4 = puVar2[5];
  uVar22 = puVar2[6];
  uVar5 = puVar2[7];
  uVar7 = *(undefined1 *)(puVar2 + 8);
  _swift_unknownObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar17);
  _swift_bridgeObjectRetain(uVar15);
  _swift_unknownObjectRetain(uVar21);
  FUN_100337398(uVar10,uVar25,uVar18,uVar3,uVar19,uVar4,uVar22,uVar5,uVar7);
  *puVar1 = uVar10;
  puVar1[1] = uVar25;
  puVar1[2] = uVar18;
  puVar1[3] = uVar3;
  puVar1[4] = uVar19;
  puVar1[5] = uVar4;
  puVar1[6] = uVar22;
  puVar1[7] = uVar5;
  *(undefined1 *)(puVar1 + 8) = uVar7;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x1c));
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  uVar10 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar10;
  uVar10 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar10;
  uVar18 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar18;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x20));
  uVar22 = *puVar2;
  *puVar1 = uVar22;
  uVar18 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar18;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x24));
  uVar18 = *puVar2;
  *puVar1 = uVar18;
  uVar25 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar25;
  puVar1[3] = puVar2[3];
  lVar9 = (long)*(int *)(param_3 + 0x14);
  DVar13 = Foundation::Date::typeMetadataAccessor();
  lVar20 = *(long *)(DVar13.unknown + -8);
  pcVar24 = *(code **)(lVar20 + 0x30);
  _swift_unknownObjectRetain(uVar19);
  _swift_unknownObjectRetain(uVar10);
  _swift_unknownObjectRetain(uVar22);
  _swift_unknownObjectRetain(uVar18);
  lVar12 = (long)param_2 + lVar9;
  (*pcVar24)(lVar12,1,DVar13.unknown);
  if ((int)lVar12 == 0) {
    (**(code **)(lVar20 + 0x10))((long)param_1 + lVar9,(long)param_2 + lVar9,DVar13.unknown);
    (**(code **)(lVar20 + 0x38))((long)param_1 + lVar9,0,1,DVar13.unknown);
  }
  else {
    puVar14 = &DAT_100774500;
    FUN_1001be828();
    _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
            *(size_t *)(*(long *)(puVar14 + -8) + 0x40));
  }
  return param_1;
}

