// rea decompile_all
// name: FUN_1003377bc
// address: 0x1003377bc
// body: available
// range: 0x1003377bc-0x100337cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100337bf4) */
/* WARNING: Removing unreachable block (ram,0x00010033796c) */
/* WARNING: Removing unreachable block (ram,0x0001003379f4) */
/* WARNING: Removing unreachable block (ram,0x000100337adc) */
/* WARNING: Removing unreachable block (ram,0x000100337b38) */
/* WARNING: Removing unreachable block (ram,0x000100337b3c) */
/* WARNING: Removing unreachable block (ram,0x000100337b94) */
/* WARNING: Removing unreachable block (ram,0x000100337ba0) */

void FUN_1003377bc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  PrivateKey PVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar17;
  undefined8 uVar18;
  long lVar19;
  long unaff_x21;
  long lVar20;
  undefined *puVar21;
  long alStack_2e0 [2];
  undefined *puStack_2d0;
  long local_2c8;
  undefined8 *local_2c0;
  long local_2b8;
  long local_2b0;
  undefined *local_2a8;
  undefined *local_2a0;
  long local_298;
  long local_290;
  undefined8 *local_288;
  undefined8 local_280;
  long local_278;
  undefined *puStack_270;
  long local_268;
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
  
  local_288 = param_1;
  local_280 = param_2;
  local_2a0 = (undefined *)
              CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_268 = *(long *)(local_2a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_268 + 0x40));
  lVar16 = (long)alStack_2e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_2b8 = lVar16;
  local_2a8 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_290 = *(long *)(local_2a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_290 + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_298 = lVar16;
  puStack_270 = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  local_278 = *(long *)(puStack_270 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_278 + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_2b0 = lVar16;
  PVar10 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar20 = *(long *)(PVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar16 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar11 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar11 + -8) + 0x40));
  FUN_100346300(param_3);
  lVar8 = local_268;
  puVar15 = puStack_270;
  lVar7 = local_278;
  if (unaff_x21 != 0) {
    return;
  }
  alStack_2e0[1] = lVar16;
  puStack_2d0 = PVar10.unknown;
  local_2c8 = lVar11;
  local_2c0 = (undefined8 *)(lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_10026ac84(param_3);
  FUN_1003d7374(auStack_218,param_3);
  FUN_10026ac50(param_3);
  puVar2 = local_2c0;
  FUN_100009368();
  puVar12 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,local_2c8);
  uVar6 = local_280;
  puVar5 = local_288;
  lVar4 = local_290;
  lVar19 = local_298;
  puVar3 = local_2a0;
  puVar21 = local_2a8;
  lVar14 = local_2b0;
  lVar16 = local_2b8;
  puVar1 = puStack_2d0;
  lVar11 = alStack_2e0[1];
  iVar9 = (int)puVar12;
  if (iVar9 < 2) {
    if (iVar9 == 0) {
      (**(code **)(lVar20 + 0x20))(alStack_2e0[1],local_2c0,puStack_2d0);
      FUN_100339644(&local_1d8,local_280,auStack_218,PTR_typeMetadataAccessor_1006fed28,
                    PTR__signature_1006fecf0,PTR_get_rawRepresentation_1006fed10);
      uStack_238 = uStack_1b0;
      local_240 = local_1b8;
      uStack_228 = uStack_1a0;
      uStack_230 = uStack_1a8;
      local_220 = local_198;
      uStack_258 = uStack_1d0;
      local_260 = local_1d8;
      uStack_248 = uStack_1c0;
      uStack_250 = uStack_1c8;
      pcVar17 = *(code **)(lVar20 + 8);
      lVar14 = lVar11;
      puVar15 = puVar1;
    }
    else {
      (**(code **)(lVar7 + 0x20))(local_2b0,local_2c0,puVar15);
      FUN_100339644(&local_190,local_280,auStack_218,PTR_typeMetadataAccessor_1006fee40,
                    PTR__signature_1006fee08,PTR_get_rawRepresentation_1006fee28);
      uStack_238 = uStack_168;
      local_240 = local_170;
      uStack_228 = uStack_158;
      uStack_230 = uStack_160;
      local_220 = local_150;
      uStack_258 = uStack_188;
      local_260 = local_190;
      uStack_248 = uStack_178;
      uStack_250 = uStack_180;
      pcVar17 = *(code **)(lVar7 + 8);
    }
    (*pcVar17)(lVar14,puVar15);
    FUN_10026ac50(auStack_218);
    local_288 = puVar5;
  }
  else {
    if (iVar9 == 2) {
      (**(code **)(local_290 + 0x20))(local_298,puVar2,local_2a8);
      FUN_100339644(&local_148,local_280,auStack_218,PTR_typeMetadataAccessor_1006fef58,
                    PTR__signature_1006fef20,PTR_get_rawRepresentation_1006fef40);
      uStack_238 = uStack_120;
      local_240 = local_128;
      uStack_228 = uStack_110;
      uStack_230 = uStack_118;
      local_220 = local_108;
      uStack_258 = uStack_140;
      local_260 = local_148;
      uStack_248 = uStack_130;
      uStack_250 = uStack_138;
      pcVar17 = *(code **)(lVar4 + 8);
    }
    else {
      if (iVar9 == 3) {
        uVar18 = *puVar2;
        FUN_10026ac84(param_3);
        uVar13 = param_3;
        FUN_10034c930(param_3);
        FUN_10026ac50(param_3);
        FUN_10033a224(&local_100,uVar6,auStack_218,uVar13,uVar18);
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
        goto LAB_100337c74;
      }
      (**(code **)(lVar8 + 0x20))(local_2b8,puVar2,local_2a0);
      FUN_100339644(&local_b8,uVar6,auStack_218,PTR_typeMetadataAccessor_1006fed28,
                    PTR__signature_1006fec60,PTR_get_rawRepresentation_1006fed10);
      uStack_238 = uStack_90;
      local_240 = local_98;
      uStack_228 = uStack_80;
      uStack_230 = uStack_88;
      local_220 = local_78;
      uStack_258 = uStack_b0;
      local_260 = local_b8;
      uStack_248 = uStack_a0;
      uStack_250 = uStack_a8;
      pcVar17 = *(code **)(lVar8 + 8);
      lVar19 = lVar16;
      puVar21 = puVar3;
    }
    (*pcVar17)(lVar19,puVar21);
    FUN_10026ac50(auStack_218);
  }
LAB_100337c74:
  local_288[5] = uStack_238;
  local_288[4] = local_240;
  local_288[7] = uStack_228;
  local_288[6] = uStack_230;
  *(undefined1 *)(local_288 + 8) = local_220;
  local_288[1] = uStack_258;
  *local_288 = local_260;
  local_288[3] = uStack_248;
  local_288[2] = uStack_250;
  return;
}

