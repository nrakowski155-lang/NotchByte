// rea decompile_all
// name: FUN_100370c78
// address: 0x100370c78
// body: available
// range: 0x100370c78-0x10037127f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003710b8) */
/* WARNING: Removing unreachable block (ram,0x00010037102c) */
/* WARNING: Removing unreachable block (ram,0x000100370f98) */
/* WARNING: Removing unreachable block (ram,0x00010037113c) */
/* WARNING: Removing unreachable block (ram,0x000100371144) */
/* WARNING: Removing unreachable block (ram,0x000100371148) */

void FUN_100370c78(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,code *param_6,code *param_7,code *param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  long extraout_x8;
  long extraout_x8_00;
  long lVar17;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar18;
  code *pcVar19;
  long unaff_x21;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined1 auStack_170 [8];
  long local_168;
  long local_160;
  undefined *local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  undefined *local_128;
  undefined1 *local_120;
  long local_118;
  undefined *local_110;
  code *local_108;
  undefined8 *local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_108 = param_8;
  local_100 = param_1;
  local_110 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_118 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  local_120 = auStack_170 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_128 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_130 = *(long *)(local_128 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_130 + 0x40));
  lVar17 = (long)(auStack_170 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar17;
  local_140 = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
  local_148 = *(long *)(local_140 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_148 + 0x40));
  lVar17 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_150 = lVar17;
  local_158 = (undefined *)CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  local_e8 = *(long *)(local_158 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar17 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar11 = 0;
  local_f8 = lVar17;
  FUN_100370c14();
  local_f0 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar11 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar12 = 0;
  (*param_6)();
  lVar20 = *(long *)(lVar12 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar24 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar24 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar11 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (lVar23 - extraout_x12_01) - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar18 - extraout_x12_03;
  FUN_1003716e8(lVar17,param_2,param_3,param_4,param_5);
  lVar9 = local_e8;
  lVar16 = local_f8;
  if (unaff_x21 == 0) {
    lVar13 = lVar17;
    local_168 = lVar23 - extraout_x12_01;
    local_160 = lVar20;
    _swift_getEnumCaseMultiPayload(lVar17,local_f0);
    puVar21 = local_100;
    puVar8 = local_110;
    lVar7 = local_118;
    puVar6 = local_120;
    puVar5 = local_128;
    lVar4 = local_130;
    lVar3 = local_138;
    puVar14 = local_140;
    lVar2 = local_148;
    lVar1 = local_150;
    puVar15 = local_158;
    lVar20 = local_160;
    iVar10 = (int)lVar13;
    if (iVar10 < 2) {
      if (iVar10 == 0) {
        (**(code **)(lVar9 + 0x20))(lVar16,lVar17,local_158);
        puVar14 = &DAT_100774068;
        FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                      PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
        (*param_7)(lVar18,lVar16,puVar15,puVar14);
        (**(code **)(lVar9 + 8))(lVar16,puVar15);
        lVar11 = lVar18;
        puVar21 = local_100;
        lVar20 = local_160;
      }
      else {
        (**(code **)(local_148 + 0x20))(local_150,lVar17,local_140);
        puVar15 = &DAT_100774060;
        FUN_100002a04(&DAT_100774060,PTR_typeMetadataAccessor_1006febc8,
                      PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
        lVar11 = local_168;
        (*param_7)(local_168,lVar1,puVar14,puVar15);
        (**(code **)(lVar2 + 8))(lVar1,puVar14);
        puVar21 = local_100;
      }
    }
    else if (iVar10 == 2) {
      (**(code **)(local_130 + 0x20))(local_138,lVar17,local_128);
      puVar15 = &DAT_100774058;
      FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                    PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
      (*param_7)(lVar23,lVar3,puVar5,puVar15);
      (**(code **)(lVar4 + 8))(lVar3,puVar5);
      lVar11 = lVar23;
      lVar20 = local_160;
    }
    else {
      (**(code **)(local_118 + 0x20))(local_120,lVar17,local_110);
      puVar15 = &DAT_100774050;
      FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                    PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
      (*param_7)(lVar11,puVar6,puVar8,puVar15);
      (**(code **)(lVar7 + 8))(puVar6,puVar8);
      lVar20 = local_160;
    }
    pcVar19 = local_108;
    (**(code **)(lVar20 + 0x20))(lVar22,lVar11,lVar12);
    lVar11 = lVar24;
    lVar16 = lVar22;
    (**(code **)(lVar20 + 0x10))(lVar24,lVar22,lVar12);
    (*pcVar19)();
    FUN_100420074(&local_a8);
    FUN_1000863a4(lVar11,lVar16);
    pcVar19 = *(code **)(lVar20 + 8);
    (*pcVar19)(lVar24,lVar12);
    (*pcVar19)(lVar22,lVar12);
    puVar21[1] = uStack_a0;
    *puVar21 = local_a8;
    puVar21[3] = uStack_90;
    puVar21[2] = local_98;
    puVar21[5] = uStack_80;
    puVar21[4] = local_88;
    puVar21[7] = uStack_70;
    puVar21[6] = local_78;
    *(undefined1 *)(puVar21 + 8) = 0;
  }
  return;
}

