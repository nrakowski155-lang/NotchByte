// rea decompile_all
// name: FUN_10034bae4
// address: 0x10034bae4
// body: available
// range: 0x10034bae4-0x10034c087 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_10034bae4(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  PublicKey PVar4;
  Data DVar5;
  PublicKey PVar6;
  undefined *puVar7;
  undefined8 uVar8;
  PublicKey PVar9;
  Data DVar10;
  Data DVar11;
  long extraout_x8;
  long lVar12;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined *puVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long lVar14;
  uint uVar15;
  code *pcVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined *local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined *local_90;
  long local_88;
  undefined *local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  local_68 = param_2;
  local_80 = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  local_88 = *(long *)(local_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar13 = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_a0 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar13 - extraout_x12;
  local_a8 = lVar12;
  local_90 = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
  local_70 = *(long *)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  puVar13 = (undefined *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_b0 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar13 - extraout_x12_00;
  local_b8 = lVar12;
  local_98 = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  local_78 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  puVar13 = (undefined *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_c0 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)puVar13 - extraout_x12_01;
  lVar2 = 0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar20 = (undefined8 *)(lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = (long)puVar20 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar21 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar22 - extraout_x12_04;
  puVar13 = &DAT_1007744a8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar14 = lVar23 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)*(int *)(puVar13 + 0x30);
  FUN_100009368(param_1,lVar14,FUN_10034cbe8);
  FUN_100009368(local_68,lVar14 + lVar12,FUN_10034cbe8);
  lVar3 = lVar14;
  _swift_getEnumCaseMultiPayload(lVar14,lVar2);
  iVar1 = (int)lVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_100009368(lVar14,lVar23,FUN_10034cbe8);
      lVar3 = lVar14 + lVar12;
      _swift_getEnumCaseMultiPayload(lVar3,lVar2);
      puVar13 = local_98;
      if ((int)lVar3 == 0) {
        pcVar16 = *(code **)(local_78 + 0x20);
        (*pcVar16)(lVar18,lVar23,local_98);
        puVar7 = local_c0;
        lVar12 = lVar14 + lVar12;
        PVar9.unknown = local_c0;
        (*pcVar16)(local_c0,lVar12,puVar13);
        DVar10 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(PVar9);
        lVar3 = lVar12;
        DVar11 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(DVar10.unknown);
        DVar5 = DVar10;
        FUN_10028f274(DVar10.unknown,lVar12,DVar11.unknown,lVar3);
        uVar15 = (uint)DVar5.unknown;
        FUN_1000863a4(DVar11.unknown,lVar3);
        FUN_1000863a4(DVar10.unknown,lVar12);
        pcVar16 = *(code **)(local_78 + 8);
        (*pcVar16)(puVar7,puVar13);
LAB_10034c050:
        (*pcVar16)(lVar18,puVar13);
LAB_10034c054:
        FUN_100014e90(lVar14,FUN_10034cbe8);
        goto LAB_10034c064;
      }
      (**(code **)(local_78 + 8))(lVar23,local_98);
    }
    else {
      FUN_100009368(lVar14,lVar22,FUN_10034cbe8);
      lVar3 = lVar14 + lVar12;
      _swift_getEnumCaseMultiPayload(lVar3,lVar2);
      puVar13 = local_90;
      lVar18 = local_b8;
      if ((int)lVar3 == 1) {
        pcVar16 = *(code **)(local_70 + 0x20);
        (*pcVar16)(local_b8,lVar22,local_90);
        puVar7 = local_b0;
        lVar12 = lVar14 + lVar12;
        PVar6.unknown = local_b0;
        (*pcVar16)(local_b0,lVar12,puVar13);
        DVar10 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(PVar6);
        lVar3 = lVar12;
        DVar11 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(DVar10.unknown);
        DVar5 = DVar10;
        FUN_10028f274(DVar10.unknown,lVar12,DVar11.unknown,lVar3);
        uVar15 = (uint)DVar5.unknown;
        FUN_1000863a4(DVar11.unknown,lVar3);
        FUN_1000863a4(DVar10.unknown,lVar12);
        pcVar16 = *(code **)(local_70 + 8);
LAB_10034bed0:
        (*pcVar16)(puVar7,puVar13);
        goto LAB_10034c050;
      }
      (**(code **)(local_70 + 8))(lVar22,local_90);
    }
  }
  else if (iVar1 == 2) {
    FUN_100009368(lVar14,lVar21,FUN_10034cbe8);
    lVar3 = lVar14 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar3,lVar2);
    puVar13 = local_80;
    lVar2 = local_88;
    lVar18 = local_a8;
    if ((int)lVar3 == 2) {
      pcVar16 = *(code **)(local_88 + 0x20);
      (*pcVar16)(local_a8,lVar21,local_80);
      puVar7 = local_a0;
      lVar12 = lVar14 + lVar12;
      PVar4.unknown = local_a0;
      (*pcVar16)(local_a0,lVar12,puVar13);
      DVar10 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(PVar4);
      lVar3 = lVar12;
      DVar11 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(DVar10.unknown);
      DVar5 = DVar10;
      FUN_10028f274(DVar10.unknown,lVar12,DVar11.unknown,lVar3);
      uVar15 = (uint)DVar5.unknown;
      FUN_1000863a4(DVar11.unknown,lVar3);
      FUN_1000863a4(DVar10.unknown,lVar12);
      pcVar16 = *(code **)(lVar2 + 8);
      goto LAB_10034bed0;
    }
    (**(code **)(local_88 + 8))(lVar21,local_80);
  }
  else {
    FUN_100009368(lVar14,puVar20,FUN_10034cbe8);
    uVar17 = *puVar20;
    lVar18 = lVar14 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar18,lVar2);
    if ((int)lVar18 == 3) {
      uVar19 = *(undefined8 *)(lVar14 + lVar12);
      FUN_100287c70(uVar17);
      lVar12 = lVar2;
      FUN_100287c70(uVar19);
      uVar8 = uVar17;
      FUN_10028f274(uVar17,lVar2,uVar19,lVar12);
      uVar15 = (uint)uVar8;
      FUN_1000863a4(uVar19,lVar12);
      FUN_1000863a4(uVar17,lVar2);
      goto LAB_10034c054;
    }
  }
  FUN_10034da8c(lVar14);
  uVar15 = 0;
LAB_10034c064:
  return uVar15 & 1;
}

