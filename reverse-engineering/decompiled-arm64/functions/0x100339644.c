// rea decompile_all
// name: FUN_100339644
// address: 0x100339644
// body: available
// range: 0x100339644-0x100339c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100339a88) */
/* WARNING: Removing unreachable block (ram,0x000100339a08) */
/* WARNING: Removing unreachable block (ram,0x000100339968) */
/* WARNING: Removing unreachable block (ram,0x000100339b08) */
/* WARNING: Removing unreachable block (ram,0x000100339b10) */

void FUN_100339644(undefined8 *param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  code *param_5,code *param_6)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  code *pcVar13;
  long lVar14;
  long unaff_x21;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  undefined *local_148;
  long local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  undefined *local_120;
  long local_118;
  long local_110;
  undefined *local_108;
  code *local_100;
  undefined8 *local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_100 = param_6;
  local_f8 = param_1;
  local_108 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_110 = *(long *)(local_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar12 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar12;
  local_120 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar12;
  local_138 = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
  local_140 = *(long *)(local_138 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_140 + 0x40));
  lVar12 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar12;
  local_148 = (undefined *)CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  local_e0 = *(long *)(local_148 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar12 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_f0 = lVar12;
  FUN_100370c14();
  local_e8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  (*param_4)();
  lVar16 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar19 = lVar12 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar19 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar14 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar17 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar18 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar21 - extraout_x12_03;
  FUN_1003a7dbc(lVar12,param_2,param_3);
  lVar4 = local_d8;
  lVar11 = local_e0;
  lVar6 = local_f0;
  if (unaff_x21 == 0) {
    lVar8 = lVar12;
    local_170 = lVar18;
    local_168 = lVar17;
    local_160 = lVar14;
    local_158 = lVar21;
    local_150 = lVar19;
    _swift_getEnumCaseMultiPayload(lVar12,local_e8);
    puVar20 = local_f8;
    puVar3 = local_108;
    lVar2 = local_110;
    lVar21 = local_118;
    puVar1 = local_120;
    lVar19 = local_128;
    lVar18 = local_130;
    puVar9 = local_138;
    lVar17 = local_140;
    puVar10 = local_148;
    lVar14 = local_150;
    iVar5 = (int)lVar8;
    if (iVar5 < 2) {
      if (iVar5 == 0) {
        (**(code **)(lVar11 + 0x20))(lVar6,lVar12,local_148);
        puVar9 = &DAT_100774068;
        FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                      PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
        lVar12 = local_158;
        (*param_5)(local_158,lVar6,puVar10,puVar9);
        (**(code **)(lVar11 + 8))(lVar6,puVar10);
        lVar14 = local_150;
      }
      else {
        (**(code **)(local_140 + 0x20))(lVar4,lVar12,local_138);
        puVar10 = &DAT_100774060;
        FUN_100002a04(&DAT_100774060,PTR_typeMetadataAccessor_1006febc8,
                      PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
        lVar12 = local_170;
        (*param_5)(local_170,lVar4,puVar9,puVar10);
        (**(code **)(lVar17 + 8))(lVar4,puVar9);
        lVar14 = local_150;
      }
    }
    else if (iVar5 == 2) {
      (**(code **)(local_128 + 0x20))(local_130,lVar12,local_120);
      puVar10 = &DAT_100774058;
      FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                    PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
      lVar12 = local_168;
      (*param_5)(local_168,lVar18,puVar1,puVar10);
      (**(code **)(lVar19 + 8))(lVar18,puVar1);
      puVar20 = local_f8;
    }
    else {
      (**(code **)(local_110 + 0x20))(local_118,lVar12,local_108);
      puVar10 = &DAT_100774050;
      FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                    PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
      lVar12 = local_160;
      (*param_5)(local_160,lVar21,puVar3,puVar10);
      (**(code **)(lVar2 + 8))(lVar21,puVar3);
      puVar20 = local_f8;
    }
    pcVar13 = local_100;
    (**(code **)(lVar16 + 0x20))(lVar15,lVar12,lVar7);
    lVar6 = lVar14;
    lVar11 = lVar15;
    (**(code **)(lVar16 + 0x10))(lVar14,lVar15,lVar7);
    (*pcVar13)();
    FUN_100420074(&local_a8);
    FUN_1000863a4(lVar6,lVar11);
    pcVar13 = *(code **)(lVar16 + 8);
    (*pcVar13)(lVar14,lVar7);
    (*pcVar13)(lVar15,lVar7);
    puVar20[1] = uStack_a0;
    *puVar20 = local_a8;
    puVar20[3] = uStack_90;
    puVar20[2] = local_98;
    puVar20[5] = uStack_80;
    puVar20[4] = local_88;
    puVar20[7] = uStack_70;
    puVar20[6] = local_78;
    *(undefined1 *)(puVar20 + 8) = 0;
  }
  return;
}

