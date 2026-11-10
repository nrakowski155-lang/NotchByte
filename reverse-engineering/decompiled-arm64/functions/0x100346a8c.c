// rea decompile_all
// name: FUN_100346a8c
// address: 0x100346a8c
// body: available
// range: 0x100346a8c-0x100346dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100346a8c(undefined *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  Hasher HVar7;
  undefined8 *puVar8;
  PrivateKey PVar9;
  PrivateKey PVar10;
  PrivateKey PVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar12;
  Hasher HVar13;
  Data DVar14;
  Hasher HVar15;
  long lVar16;
  undefined *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long local_90;
  undefined *puStack_88;
  long local_80;
  long local_78;
  undefined *local_70;
  Hasher local_68;
  
  local_68.unknown = param_1;
  local_70 = (undefined *)
             CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_78 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar20 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar20;
  puStack_88 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar20 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar5.unknown = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  lVar16 = *(long *)(PVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar21 = lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  PVar6 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar18 = *(long *)(PVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar22 = lVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  HVar7.unknown = (undefined *)0x0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar7.unknown + -8) + 0x40));
  HVar13.unknown = (undefined *)(lVar22 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_100345cb4();
  puVar8 = (undefined8 *)HVar13.unknown;
  _swift_getEnumCaseMultiPayload();
  HVar15.unknown = local_68.unknown;
  puVar3 = local_70;
  lVar2 = local_78;
  lVar1 = local_80;
  puVar17 = puStack_88;
  lVar19 = local_90;
  iVar4 = (int)puVar8;
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      (**(code **)(lVar18 + 0x20))(lVar22,HVar13.unknown,PVar6.unknown);
      HVar15.unknown = local_68.unknown;
      PVar5.unknown = (undefined *)0x0;
      Swift::Hasher::_combine(0,HVar13);
      DVar14 = CryptoKit::P256::Signing::PrivateKey::get_rawRepresentation(PVar5);
      Foundation::Data::hash(HVar15,DVar14);
      FUN_1000863a4(DVar14.unknown,HVar13.unknown);
      pcVar12 = *(code **)(lVar18 + 8);
      lVar21 = lVar22;
      PVar5 = PVar6;
    }
    else {
      (**(code **)(lVar16 + 0x20))(lVar21,HVar13.unknown,PVar5.unknown);
      HVar15.unknown = local_68.unknown;
      PVar11.unknown = (undefined *)0x1;
      Swift::Hasher::_combine(1,HVar13);
      DVar14 = CryptoKit::P384::Signing::PrivateKey::get_rawRepresentation(PVar11);
      Foundation::Data::hash(HVar15,DVar14);
      FUN_1000863a4(DVar14.unknown,HVar13.unknown);
      pcVar12 = *(code **)(lVar16 + 8);
    }
  }
  else {
    if (iVar4 == 2) {
      (**(code **)(local_90 + 0x20))(lVar20,HVar13.unknown,puStack_88);
      HVar15.unknown = local_68.unknown;
      PVar9.unknown = (undefined *)0x2;
      Swift::Hasher::_combine(2,HVar13);
      DVar14 = CryptoKit::P521::Signing::PrivateKey::get_rawRepresentation(PVar9);
    }
    else {
      if (iVar4 == 3) {
        DVar14.unknown = *(undefined **)HVar13.unknown;
        Swift::Hasher::_combine(3,HVar7);
        FUN_100287be8();
        Foundation::Data::hash(HVar15,DVar14);
        FUN_1000863a4(DVar14.unknown,HVar7.unknown);
        return;
      }
      (**(code **)(local_78 + 0x20))(local_80,HVar13.unknown,local_70);
      HVar15.unknown = local_68.unknown;
      PVar10.unknown = (undefined *)0x4;
      Swift::Hasher::_combine(4,HVar13);
      DVar14 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::get_dataRepresentation(PVar10);
      puVar17 = puVar3;
      lVar19 = lVar2;
      lVar20 = lVar1;
    }
    Foundation::Data::hash(HVar15,DVar14);
    FUN_1000863a4(DVar14.unknown,HVar13.unknown);
    pcVar12 = *(code **)(lVar19 + 8);
    lVar21 = lVar20;
    PVar5.unknown = puVar17;
  }
  (*pcVar12)(lVar21,PVar5.unknown);
  return;
}

