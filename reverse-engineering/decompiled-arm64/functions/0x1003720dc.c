// rea decompile_all
// name: FUN_1003720dc
// address: 0x1003720dc
// body: available
// range: 0x1003720dc-0x1003724b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003720dc(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  SHA384Digest SVar3;
  SHA256Digest SVar4;
  SHA1Digest SVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  SHA1Digest SVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar12;
  undefined8 *extraout_x12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined *local_80;
  undefined8 local_78;
  undefined4 local_6c;
  undefined8 local_68;
  
  local_78 = param_2;
  local_6c = param_3;
  local_68 = param_4;
  local_80 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_88 = *(long *)(local_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar19 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar19;
  SVar3 = CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_98 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar19 = lVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar4 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar14 = *(long *)(SVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar13 = lVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar5 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar15 = *(long *)(SVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar18 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar17 = lVar18 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  if ((*(byte *)(extraout_x12 + 8) & 1) == 0) {
    uVar16 = 0;
  }
  else {
    local_b0 = *extraout_x12;
    uStack_a8 = extraout_x12[1];
    local_a0 = extraout_x12;
    FUN_1003724b8(local_78,lVar17);
    lVar7 = lVar17;
    _swift_getEnumCaseMultiPayload(lVar17,lVar6);
    SVar11.unknown = local_80;
    lVar1 = local_88;
    lVar10 = local_90;
    lVar6 = local_98;
    iVar2 = (int)lVar7;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        (**(code **)(lVar15 + 0x20))(lVar18,lVar17,SVar5.unknown);
        FUN_10033aa7c(local_a0,FUN_100337398);
        puVar8 = &DAT_100774068;
        FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                      PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
        uVar9 = local_b0;
        thunk_FUN_10028d564(local_b0,uStack_a8,lVar18,local_6c,local_68,SVar5.unknown,puVar8);
        uVar16 = (uint)uVar9;
        FUN_10033aa7c(local_a0,FUN_10033aac8);
        pcVar12 = *(code **)(lVar15 + 8);
        lVar10 = lVar18;
        SVar11 = SVar5;
      }
      else {
        (**(code **)(lVar14 + 0x20))(lVar13,lVar17,SVar4.unknown);
        FUN_10033aa7c(local_a0,FUN_100337398);
        puVar8 = &DAT_100774060;
        FUN_100002a04(&DAT_100774060,PTR_typeMetadataAccessor_1006febc8,
                      PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
        uVar9 = local_b0;
        thunk_FUN_10028d564(local_b0,uStack_a8,lVar13,local_6c,local_68,SVar4.unknown,puVar8);
        uVar16 = (uint)uVar9;
        FUN_10033aa7c(local_a0,FUN_10033aac8);
        pcVar12 = *(code **)(lVar14 + 8);
        lVar10 = lVar13;
        SVar11.unknown = SVar4.unknown;
      }
    }
    else if (iVar2 == 2) {
      (**(code **)(local_98 + 0x20))(lVar19,lVar17,SVar3.unknown);
      FUN_10033aa7c(local_a0,FUN_100337398);
      puVar8 = &DAT_100774058;
      FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                    PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
      uVar9 = local_b0;
      thunk_FUN_10028d564(local_b0,uStack_a8,lVar19,local_6c,local_68,SVar3.unknown,puVar8);
      uVar16 = (uint)uVar9;
      FUN_10033aa7c(local_a0,FUN_10033aac8);
      pcVar12 = *(code **)(lVar6 + 8);
      lVar10 = lVar19;
      SVar11.unknown = SVar3.unknown;
    }
    else {
      (**(code **)(local_88 + 0x20))(local_90,lVar17,local_80);
      FUN_10033aa7c(local_a0,FUN_100337398);
      puVar8 = &DAT_100774050;
      FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                    PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
      uVar9 = local_b0;
      thunk_FUN_10028d564(local_b0,uStack_a8,lVar10,local_6c,local_68,SVar11.unknown,puVar8);
      uVar16 = (uint)uVar9;
      FUN_10033aa7c(local_a0,FUN_10033aac8);
      pcVar12 = *(code **)(lVar1 + 8);
    }
    (*pcVar12)(lVar10,SVar11.unknown);
  }
  return uVar16 & 1;
}

