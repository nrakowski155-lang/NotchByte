// rea decompile_all
// name: FUN_100345cf8
// address: 0x100345cf8
// body: available
// range: 0x100345cf8-0x1003461f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0001003460e8) */
/* WARNING: Removing unreachable block (ram,0x000100345eb4) */
/* WARNING: Removing unreachable block (ram,0x000100346050) */
/* WARNING: Removing unreachable block (ram,0x000100345fa4) */
/* WARNING: Removing unreachable block (ram,0x000100346058) */
/* WARNING: Removing unreachable block (ram,0x000100345f48) */
/* WARNING: Removing unreachable block (ram,0x0001003460a0) */
/* WARNING: Removing unreachable block (ram,0x0001003460ac) */

void FUN_100345cf8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  PrivateKey PVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar17;
  undefined8 uVar18;
  long unaff_x21;
  long lVar19;
  long lVar20;
  undefined *puVar21;
  long lVar22;
  long lVar23;
  long alStack_300 [3];
  undefined *local_2e8;
  long local_2e0;
  long local_2d8;
  undefined8 *local_2d0;
  long local_2c8;
  long local_2c0;
  undefined *local_2b8;
  long local_2b0;
  undefined *local_2a8;
  undefined8 *local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined *local_278;
  long local_270;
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
  
  local_2a0 = param_1;
  local_298 = param_4;
  uStack_290 = param_5;
  local_288 = param_2;
  local_2b8 = (undefined *)
              CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_268 = *(long *)(local_2b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_268 + 0x40));
  lVar16 = (long)alStack_300 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_2c8 = lVar16;
  local_2a8 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_270 = *(long *)(local_2a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_270 + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_2b0 = lVar16;
  local_278 = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  local_2c0 = *(long *)(local_278 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_2c0 + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  PVar11 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar19 = *(long *)(PVar11.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar20 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar12 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar12 + -8) + 0x40));
  local_280 = param_3;
  FUN_100346300(param_3);
  lVar9 = local_268;
  lVar22 = local_270;
  puVar15 = local_278;
  uVar8 = local_280;
  if (unaff_x21 != 0) {
    return;
  }
  alStack_300[1] = lVar20;
  alStack_300[2] = lVar19;
  local_2e8 = PVar11.unknown;
  local_2e0 = lVar16;
  local_2d8 = lVar12;
  local_2d0 = (undefined8 *)(lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_10026ac84(local_280);
  FUN_1003d7374(auStack_218,uVar8);
  FUN_10026ac50(uVar8);
  puVar2 = local_2d0;
  FUN_100345cb4();
  puVar13 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,local_2d8);
  uVar14 = local_288;
  uVar7 = uStack_290;
  uVar6 = local_298;
  puVar5 = local_2a0;
  puVar21 = local_2a8;
  lVar23 = local_2b0;
  puVar4 = local_2b8;
  lVar3 = local_2c0;
  lVar20 = local_2c8;
  lVar19 = local_2e0;
  puVar1 = local_2e8;
  lVar16 = alStack_300[2];
  lVar12 = alStack_300[1];
  iVar10 = (int)puVar13;
  if (iVar10 < 2) {
    if (iVar10 == 0) {
      (**(code **)(alStack_300[2] + 0x20))(alStack_300[1],puVar2,local_2e8);
      FUN_100370be8(&local_1d8,uVar14,auStack_218,local_298,uStack_290);
      uStack_238 = uStack_1b0;
      local_240 = local_1b8;
      uStack_228 = uStack_1a0;
      uStack_230 = uStack_1a8;
      local_220 = local_198;
      uStack_258 = uStack_1d0;
      local_260 = local_1d8;
      uStack_248 = uStack_1c0;
      uStack_250 = uStack_1c8;
      pcVar17 = *(code **)(lVar16 + 8);
      lVar19 = lVar12;
      puVar15 = puVar1;
    }
    else {
      (**(code **)(local_2c0 + 0x20))(local_2e0,puVar2,puVar15);
      FUN_100370c4c(&local_190,uVar14,auStack_218,local_298,uStack_290);
      uStack_238 = uStack_168;
      local_240 = local_170;
      uStack_228 = uStack_158;
      uStack_230 = uStack_160;
      local_220 = local_150;
      uStack_258 = uStack_188;
      local_260 = local_190;
      uStack_248 = uStack_178;
      uStack_250 = uStack_180;
      pcVar17 = *(code **)(lVar3 + 8);
    }
    (*pcVar17)(lVar19,puVar15);
    FUN_10026ac50(auStack_218);
  }
  else {
    if (iVar10 == 2) {
      (**(code **)(lVar22 + 0x20))(local_2b0,puVar2,local_2a8);
      FUN_100371280(&local_148,uVar14,auStack_218,local_298,uStack_290);
      uStack_238 = uStack_120;
      local_240 = local_128;
      uStack_228 = uStack_110;
      uStack_230 = uStack_118;
      local_220 = local_108;
      uStack_a8 = uStack_138;
      uStack_a0 = uStack_130;
      local_b8 = local_148;
      uStack_b0 = uStack_140;
    }
    else {
      if (iVar10 == 3) {
        uVar18 = *puVar2;
        FUN_10026ac84(uVar8);
        uVar14 = uVar8;
        FUN_10034c930(uVar8);
        FUN_10026ac50(uVar8);
        FUN_1003712ac(&local_100,local_288,auStack_218,uVar14,uVar18,uVar6,uVar7);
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
        local_2a0 = puVar5;
        goto LAB_100346190;
      }
      (**(code **)(lVar9 + 0x20))(local_2c8,puVar2,local_2b8);
      FUN_1003716bc(&local_b8,uVar14,auStack_218,uVar6,uVar7);
      uStack_238 = uStack_90;
      local_240 = local_98;
      uStack_228 = uStack_80;
      uStack_230 = uStack_88;
      local_220 = local_78;
      puVar21 = puVar4;
      lVar22 = lVar9;
      lVar23 = lVar20;
    }
    local_260 = local_b8;
    uStack_258 = uStack_b0;
    uStack_250 = uStack_a8;
    uStack_248 = uStack_a0;
    (**(code **)(lVar22 + 8))(lVar23,puVar21);
    FUN_10026ac50(auStack_218);
    local_2a0 = puVar5;
  }
LAB_100346190:
  local_2a0[5] = uStack_238;
  local_2a0[4] = local_240;
  local_2a0[7] = uStack_228;
  local_2a0[6] = uStack_230;
  *(undefined1 *)(local_2a0 + 8) = local_220;
  local_2a0[1] = uStack_258;
  *local_2a0 = local_260;
  local_2a0[3] = uStack_248;
  local_2a0[2] = uStack_250;
  return;
}

