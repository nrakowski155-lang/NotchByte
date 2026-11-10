// rea decompile_all
// name: FUN_100348324
// address: 0x100348324
// body: available
// range: 0x100348324-0x1003489db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_100348324(undefined8 param_1,undefined *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  PrivateKey PVar6;
  long lVar7;
  PrivateKey PVar8;
  Data DVar9;
  Data DVar10;
  long lVar11;
  PrivateKey PVar12;
  PrivateKey PVar13;
  Data DVar14;
  long extraout_x8;
  long lVar15;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined *puVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  undefined *puVar17;
  uint uVar18;
  long lVar19;
  undefined8 uVar20;
  code *pcVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  long lVar24;
  undefined *puVar25;
  long lVar26;
  long lVar27;
  undefined *puVar28;
  long lVar29;
  undefined *local_e0;
  long local_d8;
  undefined *local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  long local_88;
  undefined *local_80;
  long local_78;
  long local_70;
  undefined *local_68;
  
  local_68 = param_2;
  local_98 = (undefined *)
             CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_a0 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar16 = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_c0 = puVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar16 - extraout_x12;
  local_c8 = lVar15;
  puStack_a8 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  puVar16 = (undefined *)(lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_d0 = puVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar16 - extraout_x12_00;
  local_d8 = lVar15;
  local_80 = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  local_70 = *(long *)(local_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  puVar16 = (undefined *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_e0 = puVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar16 - extraout_x12_01;
  local_88 = lVar15;
  local_90 = (undefined *)CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_78 = *(long *)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  puVar17 = (undefined *)(lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar25 = puVar17 + -extraout_x12_02;
  lVar2 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar15 = (long)puVar25 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = (undefined8 *)(lVar15 - extraout_x12_03);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar27 = (long)puVar22 - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = lVar27 - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = lVar29 - extraout_x12_06;
  puVar16 = &DAT_100774358;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar16 + -8) + 0x40));
  lVar19 = lVar24 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar15 = (long)*(int *)(puVar16 + 0x30);
  FUN_100345cb4(param_1,lVar19);
  FUN_100345cb4(local_68,lVar19 + lVar15);
  lVar3 = lVar19;
  _swift_getEnumCaseMultiPayload(lVar19,lVar2);
  lVar7 = local_70;
  lVar26 = local_78;
  puVar16 = local_80;
  lVar5 = local_88;
  puVar28 = local_90;
  lVar11 = local_b8;
  iVar1 = (int)lVar3;
  if (iVar1 < 2) {
    local_98 = puVar25;
    local_68 = puVar17;
    if (iVar1 == 0) {
      FUN_100345cb4(lVar19,lVar24);
      lVar5 = lVar19 + lVar15;
      _swift_getEnumCaseMultiPayload(lVar5,lVar2);
      puVar16 = local_98;
      if ((int)lVar5 == 0) {
        pcVar21 = *(code **)(lVar26 + 0x20);
        (*pcVar21)(local_98,lVar24,puVar28);
        puVar17 = local_68;
        lVar15 = lVar19 + lVar15;
        PVar13.unknown = local_68;
        (*pcVar21)(local_68,lVar15,puVar28);
        DVar10 = CryptoKit::P256::Signing::PrivateKey::get_rawRepresentation(PVar13);
        lVar5 = lVar15;
        DVar14 = CryptoKit::P256::Signing::PrivateKey::get_rawRepresentation(DVar10.unknown);
        DVar9 = DVar10;
        FUN_10028f274(DVar10.unknown,lVar15,DVar14.unknown,lVar5);
        uVar18 = (uint)DVar9.unknown;
        FUN_1000863a4(DVar14.unknown,lVar5);
        FUN_1000863a4(DVar10.unknown,lVar15);
        pcVar21 = *(code **)(local_78 + 8);
        (*pcVar21)(puVar17,puVar28);
        (*pcVar21)(puVar16,puVar28);
        FUN_100348a20(lVar19);
        goto LAB_10034890c;
      }
      (**(code **)(lVar26 + 8))(lVar24,puVar28);
LAB_100348900:
      FUN_100349bb4(lVar19);
      uVar18 = 0;
      goto LAB_10034890c;
    }
    FUN_100345cb4(lVar19,lVar29);
    lVar11 = lVar19 + lVar15;
    _swift_getEnumCaseMultiPayload(lVar11,lVar2);
    if ((int)lVar11 != 1) {
      pcVar21 = *(code **)(lVar7 + 8);
      goto LAB_1003488fc;
    }
    pcVar21 = *(code **)(lVar7 + 0x20);
    (*pcVar21)(lVar5,lVar29,puVar16);
    puVar28 = local_e0;
    lVar15 = lVar19 + lVar15;
    PVar12.unknown = local_e0;
    (*pcVar21)(local_e0,lVar15,puVar16);
    DVar10 = CryptoKit::P384::Signing::PrivateKey::get_rawRepresentation(PVar12);
    lVar11 = lVar15;
    DVar14 = CryptoKit::P384::Signing::PrivateKey::get_rawRepresentation(DVar10.unknown);
    DVar9 = DVar10;
    FUN_10028f274(DVar10.unknown,lVar15,DVar14.unknown,lVar11);
    uVar18 = (uint)DVar9.unknown;
    FUN_1000863a4(DVar14.unknown,lVar11);
    FUN_1000863a4(DVar10.unknown,lVar15);
    pcVar21 = *(code **)(local_70 + 8);
    (*pcVar21)(puVar28,puVar16);
LAB_1003488b0:
    (*pcVar21)(lVar5,puVar16);
  }
  else {
    if (iVar1 == 2) {
      FUN_100345cb4(lVar19,lVar27);
      lVar11 = lVar19 + lVar15;
      _swift_getEnumCaseMultiPayload(lVar11,lVar2);
      puVar16 = puStack_a8;
      lVar26 = local_b0;
      lVar5 = local_d8;
      if ((int)lVar11 != 2) {
        pcVar21 = *(code **)(local_b0 + 8);
        lVar29 = lVar27;
LAB_1003488fc:
        (*pcVar21)(lVar29,puVar16);
        goto LAB_100348900;
      }
      pcVar21 = *(code **)(local_b0 + 0x20);
      (*pcVar21)(local_d8,lVar27,puStack_a8);
      puVar28 = local_d0;
      lVar15 = lVar19 + lVar15;
      PVar6.unknown = local_d0;
      (*pcVar21)(local_d0,lVar15,puVar16);
      DVar9 = CryptoKit::P521::Signing::PrivateKey::get_rawRepresentation(PVar6);
      lVar11 = lVar15;
      DVar10 = CryptoKit::P521::Signing::PrivateKey::get_rawRepresentation(DVar9.unknown);
LAB_1003487a4:
      puVar17 = DVar9.unknown;
      FUN_10028f274(DVar9.unknown,lVar15,DVar10.unknown,lVar11);
      uVar18 = (uint)puVar17;
      FUN_1000863a4(DVar10.unknown,lVar11);
      FUN_1000863a4(DVar9.unknown,lVar15);
      pcVar21 = *(code **)(lVar26 + 8);
      (*pcVar21)(puVar28,puVar16);
      goto LAB_1003488b0;
    }
    if (iVar1 != 3) {
      FUN_100345cb4(lVar19,local_b8);
      lVar7 = lVar19 + lVar15;
      _swift_getEnumCaseMultiPayload(lVar7,lVar2);
      puVar16 = local_98;
      lVar26 = local_a0;
      lVar5 = local_c8;
      if ((int)lVar7 != 4) {
        pcVar21 = *(code **)(local_a0 + 8);
        lVar29 = lVar11;
        goto LAB_1003488fc;
      }
      pcVar21 = *(code **)(local_a0 + 0x20);
      (*pcVar21)(local_c8,lVar11,local_98);
      puVar28 = local_c0;
      lVar15 = lVar19 + lVar15;
      PVar8.unknown = local_c0;
      (*pcVar21)(local_c0,lVar15,puVar16);
      DVar9 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::get_dataRepresentation(PVar8);
      lVar11 = lVar15;
      DVar10 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::get_dataRepresentation
                         (DVar9.unknown);
      goto LAB_1003487a4;
    }
    FUN_100345cb4(lVar19,puVar22);
    uVar20 = *puVar22;
    lVar5 = lVar19 + lVar15;
    _swift_getEnumCaseMultiPayload(lVar5,lVar2);
    if ((int)lVar5 != 3) goto LAB_100348900;
    uVar23 = *(undefined8 *)(lVar19 + lVar15);
    FUN_100287be8(uVar20);
    lVar15 = lVar2;
    FUN_100287be8(uVar23);
    uVar4 = uVar20;
    FUN_10028f274(uVar20,lVar2,uVar23,lVar15);
    uVar18 = (uint)uVar4;
    FUN_1000863a4(uVar23,lVar15);
    FUN_1000863a4(uVar20,lVar2);
  }
  FUN_100348a20(lVar19);
LAB_10034890c:
  return uVar18 & 1;
}

