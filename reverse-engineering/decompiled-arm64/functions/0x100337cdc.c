// rea decompile_all
// name: FUN_100337cdc
// address: 0x100337cdc
// body: available
// range: 0x100337cdc-0x10033826b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010033815c) */
/* WARNING: Removing unreachable block (ram,0x000100337e98) */
/* WARNING: Removing unreachable block (ram,0x000100338078) */
/* WARNING: Removing unreachable block (ram,0x000100338010) */
/* WARNING: Removing unreachable block (ram,0x000100337f2c) */
/* WARNING: Removing unreachable block (ram,0x0001003380e4) */
/* WARNING: Removing unreachable block (ram,0x000100337fac) */

void FUN_100337cdc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  int iVar2;
  PrivateKey PVar3;
  PrivateKey PVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long extraout_x8;
  long lVar11;
  long lVar12;
  long extraout_x8_00;
  long lVar13;
  long lVar14;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar15;
  undefined8 unaff_x20;
  undefined8 uVar16;
  long unaff_x21;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long alStack_310 [3];
  undefined *local_2f8;
  long local_2f0;
  long local_2e8;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 local_220;
  undefined1 auStack_218 [64];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 local_78;
  
  PVar3 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar10 = *(long *)(PVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = (long)alStack_310 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  PVar4.unknown = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  lVar12 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar13 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar5 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  lVar14 = *(long *)(PVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar20 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  PVar6 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar18 = *(long *)(PVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar19 = lVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  puVar17 = (undefined8 *)(lVar19 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_100346300(param_6);
  if (unaff_x21 != 0) {
    return;
  }
  alStack_310[1] = lVar19;
  alStack_310[2] = lVar18;
  local_2f8 = PVar6.unknown;
  local_2f0 = lVar20;
  local_2e8 = lVar7;
  FUN_10026ac84(param_6);
  FUN_1003d7374(auStack_218,param_6);
  FUN_10026ac50(param_6);
  FUN_100009368(unaff_x20,puVar17,FUN_100345ca0);
  puVar8 = puVar17;
  _swift_getEnumCaseMultiPayload(puVar17,local_2e8);
  lVar19 = local_2f0;
  puVar1 = local_2f8;
  lVar18 = alStack_310[2];
  lVar7 = alStack_310[1];
  iVar2 = (int)puVar8;
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      (**(code **)(alStack_310[2] + 0x20))(alStack_310[1],puVar17,local_2f8);
      FUN_100339c44(&local_1d8,param_2,param_3,param_4,param_5,auStack_218,
                    PTR_typeMetadataAccessor_1006fed28,PTR__signature_1006fecf0,
                    PTR_get_rawRepresentation_1006fed10);
      uStack_238 = uStack_1b0;
      local_240 = local_1b8;
      uStack_228 = uStack_1a0;
      uStack_230 = uStack_1a8;
      local_220 = local_198;
      uStack_258 = uStack_1d0;
      local_260 = local_1d8;
      uStack_248 = uStack_1c0;
      uStack_250 = uStack_1c8;
      pcVar15 = *(code **)(lVar18 + 8);
      lVar19 = lVar7;
      PVar5.unknown = puVar1;
    }
    else {
      (**(code **)(lVar14 + 0x20))(local_2f0,puVar17,PVar5.unknown);
      FUN_100339c44(&local_190,param_2,param_3,param_4,param_5,auStack_218,
                    PTR_typeMetadataAccessor_1006fee40,PTR__signature_1006fee08,
                    PTR_get_rawRepresentation_1006fee28);
      uStack_238 = uStack_168;
      local_240 = local_170;
      uStack_228 = uStack_158;
      uStack_230 = uStack_160;
      local_220 = local_150;
      uStack_258 = uStack_188;
      local_260 = local_190;
      uStack_248 = uStack_178;
      uStack_250 = uStack_180;
      pcVar15 = *(code **)(lVar14 + 8);
    }
    (*pcVar15)(lVar19,PVar5.unknown);
    FUN_10026ac50(auStack_218);
  }
  else {
    if (iVar2 == 2) {
      (**(code **)(lVar12 + 0x20))(lVar13,puVar17,PVar4.unknown);
      FUN_100339c44(&local_148,param_2,param_3,param_4,param_5,auStack_218,
                    PTR_typeMetadataAccessor_1006fef58,PTR__signature_1006fef20,
                    PTR_get_rawRepresentation_1006fef40);
      uStack_238 = uStack_120;
      local_240 = local_128;
      uStack_228 = uStack_110;
      uStack_230 = uStack_118;
      local_220 = local_108;
      uStack_258 = uStack_140;
      local_260 = local_148;
      uStack_248 = uStack_130;
      uStack_250 = uStack_138;
      pcVar15 = *(code **)(lVar12 + 8);
    }
    else {
      if (iVar2 == 3) {
        uVar16 = *puVar17;
        FUN_10026ac84(param_6);
        uVar9 = param_6;
        FUN_10034c930(param_6);
        FUN_10026ac50(param_6);
        FUN_10033a618(&local_100,param_2,param_3,param_4,param_5,auStack_218,uVar9,uVar16);
        uStack_238 = uStack_d8;
        local_240 = local_e0;
        uStack_228 = uStack_c8;
        uStack_230 = uStack_d0;
        local_220 = local_c0;
        uStack_258 = uStack_f8;
        local_260 = local_100;
        uStack_248 = uStack_e8;
        uStack_250 = uStack_f0;
        FUN_10026ac50(auStack_218);
        goto LAB_100338204;
      }
      (**(code **)(lVar10 + 0x20))(lVar11,puVar17,PVar3.unknown);
      FUN_100339c44(&local_b8,param_2,param_3,param_4,param_5,auStack_218,
                    PTR_typeMetadataAccessor_1006fed28,PTR__signature_1006fec60,
                    PTR_get_rawRepresentation_1006fed10);
      uStack_238 = uStack_90;
      local_240 = local_98;
      uStack_228 = uStack_80;
      uStack_230 = uStack_88;
      local_220 = local_78;
      uStack_258 = uStack_b0;
      local_260 = local_b8;
      uStack_248 = uStack_a0;
      uStack_250 = uStack_a8;
      pcVar15 = *(code **)(lVar10 + 8);
      lVar13 = lVar11;
      PVar4 = PVar3;
    }
    (*pcVar15)(lVar13,PVar4.unknown);
    FUN_10026ac50(auStack_218);
  }
LAB_100338204:
  param_1[5] = uStack_238;
  param_1[4] = local_240;
  param_1[7] = uStack_228;
  param_1[6] = uStack_230;
  *(undefined1 *)(param_1 + 8) = local_220;
  param_1[1] = uStack_258;
  *param_1 = local_260;
  param_1[3] = uStack_248;
  param_1[2] = uStack_250;
  return;
}

