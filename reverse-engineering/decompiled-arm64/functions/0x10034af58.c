// rea decompile_all
// name: FUN_10034af58
// address: 0x10034af58
// body: available
// range: 0x10034af58-0x10034b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10034af58(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  Hasher HVar3;
  int iVar4;
  PublicKey PVar5;
  Hasher HVar6;
  undefined8 *puVar7;
  PublicKey PVar8;
  Data DVar9;
  PublicKey PVar10;
  PublicKey PVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  Hasher HVar18;
  undefined *apuStack_80 [3];
  Hasher local_68;
  
  local_68.unknown = param_1;
  apuStack_80[2] = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  lVar13 = *(long *)(apuStack_80[2] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar14 = (long)apuStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  apuStack_80[1] = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
  lVar12 = *(long *)(apuStack_80[1] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar16 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar5 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  lVar15 = *(long *)(PVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar17 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  HVar6.unknown = (undefined *)0x0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar6.unknown + -8) + 0x40));
  HVar18.unknown = (undefined *)(lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368();
  puVar7 = (undefined8 *)HVar18.unknown;
  _swift_getEnumCaseMultiPayload();
  HVar3.unknown = local_68.unknown;
  puVar2 = apuStack_80[2];
  puVar1 = apuStack_80[1];
  iVar4 = (int)puVar7;
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      (**(code **)(lVar15 + 0x20))(lVar17,HVar18.unknown,PVar5.unknown);
      HVar3.unknown = local_68.unknown;
      PVar8.unknown = (undefined *)0x0;
      Swift::Hasher::_combine(0,HVar18);
      DVar9 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(PVar8);
      Foundation::Data::hash(HVar3,DVar9);
      FUN_1000863a4(DVar9.unknown,HVar18.unknown);
      (**(code **)(lVar15 + 8))(lVar17,PVar5.unknown);
    }
    else {
      (**(code **)(lVar12 + 0x20))(lVar16,HVar18.unknown,apuStack_80[1]);
      HVar3.unknown = local_68.unknown;
      PVar11.unknown = (undefined *)0x1;
      Swift::Hasher::_combine(1,HVar18);
      DVar9 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(PVar11);
      Foundation::Data::hash(HVar3,DVar9);
      FUN_1000863a4(DVar9.unknown,HVar18.unknown);
      (**(code **)(lVar12 + 8))(lVar16,puVar1);
    }
  }
  else if (iVar4 == 2) {
    (**(code **)(lVar13 + 0x20))(lVar14,HVar18.unknown,apuStack_80[2]);
    HVar3.unknown = local_68.unknown;
    PVar10.unknown = (undefined *)0x2;
    Swift::Hasher::_combine(2,HVar18);
    DVar9 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(PVar10);
    Foundation::Data::hash(HVar3,DVar9);
    FUN_1000863a4(DVar9.unknown,HVar18.unknown);
    (**(code **)(lVar13 + 8))(lVar14,puVar2);
  }
  else {
    DVar9.unknown = *(undefined **)HVar18.unknown;
    Swift::Hasher::_combine(3,HVar6);
    FUN_100287c70();
    Foundation::Data::hash(HVar3,DVar9);
    FUN_1000863a4(DVar9.unknown,HVar6.unknown);
  }
  return;
}

