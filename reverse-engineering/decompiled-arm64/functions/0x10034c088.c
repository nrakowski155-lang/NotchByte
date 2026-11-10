// rea decompile_all
// name: FUN_10034c088
// address: 0x10034c088
// body: available
// range: 0x10034c088-0x10034c5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010034c5a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10034c088(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  PublicKey PVar4;
  code *pcVar5;
  code *pcVar6;
  PublicKey PVar7;
  Data DVar8;
  PublicKey PVar9;
  PublicKey PVar10;
  Data DVar11;
  code *pcVar12;
  PublicKey PVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  code *pcVar14;
  long lVar15;
  undefined *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 auStack_100 [8];
  long local_f8;
  code *pcStack_f0;
  code *local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined *local_90;
  code *pcStack_88;
  code *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  pcStack_f0 = (code *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  local_f8 = *(long *)(pcStack_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar20 = (long)auStack_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_e8 = (code *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
  lVar19 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar17 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  lVar15 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar18 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  pcVar5 = (code *)0x0;
  FUN_10034cbe8();
  pcVar12 = FUN_10034cbe8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(pcVar5 + -8) + 0x40));
  pcVar14 = (code *)(lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_e0 = param_2;
  FUN_100009368(param_2,pcVar14);
  pcVar6 = pcVar14;
  _swift_getEnumCaseMultiPayload();
  pcVar2 = pcStack_f0;
  lVar1 = local_f8;
  iVar3 = (int)pcVar6;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      PVar13 = PVar4;
      (**(code **)(lVar15 + 0x20))(lVar18);
      if (DAT_100772d48 != -1) {
        pcVar14 = FUN_10041981c;
        _swift_once(&DAT_100772d48);
      }
      uStack_c8 = DAT_100783950;
      local_d0 = DAT_100783948;
      uStack_b8 = DAT_100783960;
      uStack_c0 = DAT_100783958;
      uStack_a8 = DAT_100783970;
      local_b0 = DAT_100783968;
      uStack_98 = DAT_100783980;
      uStack_a0 = DAT_100783978;
      PVar7.unknown = (undefined *)&local_d0;
      FUN_10026ac84();
      DVar8 = CryptoKit::P256::Signing::PublicKey::get_x963Representation(PVar7);
      DVar11 = DVar8;
      pcVar6 = pcVar14;
      FUN_10041fc1c();
      FUN_1000863a4(DVar8.unknown,pcVar14);
      local_70 = 0;
      local_e8 = (code *)PVar13.unknown;
      local_90 = DVar11.unknown;
      pcStack_88 = pcVar6;
      local_80 = (code *)PVar13.unknown;
      uStack_78 = param_5;
      _swift_unknownObjectRetain_n(DVar11.unknown,2);
      FUN_100439a74();
      _swift_unknownObjectRelease_n(DVar11.unknown,2);
      FUN_100014e90(local_e0,FUN_10034cc84);
      (**(code **)(lVar15 + 8))(lVar18,PVar4.unknown);
      pcVar12 = local_e8;
    }
    else {
      pcVar12 = local_e8;
      (**(code **)(lVar19 + 0x20))(lVar17);
      if (DAT_100772d50 != -1) {
        pcVar14 = FUN_100419980;
        _swift_once(&DAT_100772d50);
      }
      uStack_c8 = uRam0000000100783990;
      local_d0 = _DAT_100783988;
      uStack_b8 = uRam00000001007839a0;
      uStack_c0 = _DAT_100783998;
      uStack_a8 = uRam00000001007839b0;
      local_b0 = _DAT_1007839a8;
      uStack_98 = uRam00000001007839c0;
      uStack_a0 = _DAT_1007839b8;
      PVar10.unknown = (undefined *)&local_d0;
      FUN_10026ac84();
      DVar8 = CryptoKit::P384::Signing::PublicKey::get_x963Representation(PVar10);
      DVar11 = DVar8;
      pcVar6 = pcVar14;
      FUN_10041fc1c();
      FUN_1000863a4(DVar8.unknown,pcVar14);
      local_70 = 0;
      local_90 = DVar11.unknown;
      pcStack_88 = pcVar6;
      local_80 = pcVar12;
      uStack_78 = param_5;
      _swift_unknownObjectRetain_n(DVar11.unknown,2);
      FUN_100439a74();
      _swift_unknownObjectRelease_n(DVar11.unknown,2);
      FUN_100014e90(local_e0,FUN_10034cc84);
      (**(code **)(lVar19 + 8))(lVar17,local_e8);
    }
  }
  else if (iVar3 == 2) {
    pcVar12 = pcStack_f0;
    (**(code **)(local_f8 + 0x20))(lVar20);
    if (DAT_100772d58 != -1) {
      pcVar14 = FUN_100419ae4;
      _swift_once(&DAT_100772d58);
    }
    uStack_c8 = uRam00000001007839d0;
    local_d0 = _DAT_1007839c8;
    uStack_b8 = uRam00000001007839e0;
    uStack_c0 = _DAT_1007839d8;
    uStack_a8 = uRam00000001007839f0;
    local_b0 = _DAT_1007839e8;
    uStack_98 = uRam0000000100783a00;
    uStack_a0 = _DAT_1007839f8;
    PVar9.unknown = (undefined *)&local_d0;
    FUN_10026ac84();
    DVar8 = CryptoKit::P521::Signing::PublicKey::get_x963Representation(PVar9);
    DVar11 = DVar8;
    pcVar6 = pcVar14;
    FUN_10041fc1c();
    FUN_1000863a4(DVar8.unknown,pcVar14);
    local_70 = 0;
    local_90 = DVar11.unknown;
    pcStack_88 = pcVar6;
    local_80 = pcVar12;
    uStack_78 = param_5;
    _swift_unknownObjectRetain_n(DVar11.unknown,2);
    FUN_100439a74();
    _swift_unknownObjectRelease_n(DVar11.unknown,2);
    FUN_100014e90(local_e0,FUN_10034cc84);
    (**(code **)(lVar1 + 8))(lVar20,pcVar2);
  }
  else {
    puVar16 = *(undefined **)pcVar14;
    if (DAT_100772db8 != -1) {
      pcVar5 = FUN_10041a658;
      _swift_once(&DAT_100772db8);
    }
    uStack_c8 = uRam0000000100783cd0;
    local_d0 = _DAT_100783cc8;
    uStack_b8 = uRam0000000100783ce0;
    uStack_c0 = _DAT_100783cd8;
    uStack_a8 = uRam0000000100783cf0;
    local_b0 = _DAT_100783ce8;
    uStack_98 = uRam0000000100783d00;
    uStack_a0 = _DAT_100783cf8;
    FUN_10026ac84(&local_d0);
    FUN_100287be8();
    DVar11.unknown = puVar16;
    pcVar6 = pcVar5;
    FUN_10041fc1c();
    FUN_1000863a4(puVar16,pcVar5);
    local_70 = 0;
    local_90 = DVar11.unknown;
    pcStack_88 = pcVar6;
    local_80 = pcVar12;
    uStack_78 = param_5;
    _swift_unknownObjectRetain_n(DVar11.unknown,2);
    FUN_100439a74();
    _swift_unknownObjectRelease_n(DVar11.unknown,2);
    FUN_100014e90(local_e0,FUN_10034cc84);
  }
  param_1[1] = uStack_c8;
  *param_1 = local_d0;
  param_1[3] = uStack_b8;
  param_1[2] = uStack_c0;
  param_1[5] = uStack_a8;
  param_1[4] = local_b0;
  param_1[7] = uStack_98;
  param_1[6] = uStack_a0;
  param_1[8] = DVar11.unknown;
  param_1[9] = pcVar6;
  param_1[10] = pcVar12;
  param_1[0xb] = param_5;
  param_1[0xc] = 0;
  return;
}

