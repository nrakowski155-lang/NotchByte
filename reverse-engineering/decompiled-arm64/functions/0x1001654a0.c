// rea decompile_all
// name: FUN_1001654a0
// address: 0x1001654a0
// body: available
// range: 0x1001654a0-0x100165a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001654a0(long *param_1,undefined8 param_2,undefined8 param_3,undefined *param_4,
                  uint param_5)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  code *pcVar4;
  StringInterpolation SVar5;
  long lVar6;
  undefined *puVar7;
  Binding dynamicMember;
  Alignment AVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  undefined *puVar11;
  uint uVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar13;
  StringInterpolation stringInterpolation;
  long lVar14;
  double dVar15;
  String SVar16;
  undefined8 uStack_470;
  undefined1 auStack_468 [8];
  undefined8 uStack_460;
  undefined1 auStack_458 [8];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  long local_438;
  uint local_42c;
  double local_428;
  undefined *puStack_420;
  undefined1 local_418;
  long local_410;
  long lStack_408;
  long lStack_400;
  long lStack_3f8;
  long local_3f0;
  long lStack_3e8;
  long lStack_3e0;
  long lStack_3d8;
  long local_3d0;
  long lStack_3c8;
  long lStack_3c0;
  long lStack_3b8;
  long local_3b0;
  long lStack_3a8;
  long lStack_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  long lStack_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  long lStack_360;
  long lStack_358;
  long local_350;
  long local_340;
  long lStack_338;
  long lStack_330;
  long lStack_328;
  long local_320;
  long lStack_318;
  long lStack_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long lStack_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long lStack_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long lStack_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long lStack_290;
  long lStack_288;
  long local_280;
  long local_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long local_1b0;
  long local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  
  local_440 = param_2;
  local_42c = param_5;
  local_428 = (double)param_3;
  puStack_420 = param_4;
  SVar5 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar5.unknown + -8) + 0x40));
  stringInterpolation.unknown =
       (undefined *)((long)&local_440 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_10014eb74();
  local_438 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar14 = (long)stringInterpolation.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076a1d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar13 = (undefined *)(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  FUN_10014395c();
  uVar3 = local_440;
  FUN_10049b4ac(puVar13,local_440,param_3,param_4,param_5 & 1,lVar6);
  dynamicMember.unknown = &DAT_100622750;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  puVar11 = &DAT_10076a1d0;
  AVar8.unknown = puVar13;
  FUN_100009a38();
  local_340 = CONCAT71(local_340._1_7_,1);
  local_1a0 = local_270;
  local_198 = lStack_268;
  local_190 = local_260;
  uStack_180 = 0x4030000000000000;
  local_188 = 0xc030000000000000;
  local_170 = 0;
  local_178 = 0;
  local_168 = 1;
  uStack_158 = 0x4069000000000000;
  local_160 = 0x3ff0000000000000;
  local_150 = 2;
  AVar8 = SwiftUI::Alignment::get_center(AVar8);
  *(undefined **)(puVar13 + -0x10) = AVar8.unknown;
  *(undefined **)(puVar13 + -8) = puVar11;
  puVar13[-0x18] = 1;
  *(undefined8 *)(puVar13 + -0x20) = 0;
  puVar13[-0x28] = 1;
  *(undefined8 *)(puVar13 + -0x30) = 0;
  FUN_1000c2510(&local_148,0,1,0,1,0x4069000000000000,0,0,1);
  FUN_100043870(&local_1a0);
  SVar5.unknown = puStack_420;
  FUN_10049b258(lVar14,uVar3,local_428,puStack_420,local_42c & 1,local_438,puVar7);
  dVar15 = *(double *)(lVar14 + 0x18);
  FUN_10001d390(lVar14);
  SwiftUI::LocalizedStringKey::StringInterpolation::init(0,2);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar5);
  pcVar1 = (char *)0x2b;
  if (dVar15 <= 0.0) {
    pcVar1 = (char *)0x0;
  }
  pvVar2 = (void *)0xe100000000000000;
  if (dVar15 <= 0.0) {
    pvVar2 = (void *)0xe000000000000000;
  }
  SVar16.bridgeObject = pvVar2;
  SVar16.str = pcVar1;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar16,SVar5);
  _swift_bridgeObjectRelease(pvVar2);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar5);
  if (0x7fefffffffffffff < (ulong)ABS(dVar15)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001659fc);
    (*pcVar4)();
  }
  if (dVar15 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100165a00);
    (*pcVar4)();
  }
  if (dVar15 < 9.223372036854776e+18) {
    local_270 = (long)dVar15;
    SVar5.unknown = (undefined *)0xe400000000000000;
    puVar7 = PTR___type_metadata_for_Swift_Int_100701880;
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&local_270,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    lVar6 = -0x2000000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar5);
    uVar12 = (uint)SVar5.unknown;
    LVar9 = SwiftUI::LocalizedStringKey::init(stringInterpolation);
    *(undefined2 *)(puVar13 + -8) = 0x100;
    *(undefined8 *)(puVar13 + -0x10) = 0;
    uVar12 = uVar12 & 1;
    TVar10 = SwiftUI::Text::_init(LVar9);
    lStack_368 = lStack_a0;
    local_370 = local_a8;
    lStack_358 = lStack_90;
    lStack_360 = local_98;
    lStack_3a8 = lStack_e0;
    local_3b0 = local_e8;
    lStack_398 = lStack_d0;
    lStack_3a0 = local_d8;
    lStack_388 = lStack_c0;
    local_390 = local_c8;
    lStack_378 = lStack_b0;
    lStack_380 = local_b8;
    lStack_3e8 = lStack_120;
    local_3f0 = local_128;
    lStack_3d8 = lStack_110;
    lStack_3e0 = local_118;
    lStack_3c8 = lStack_100;
    local_3d0 = local_108;
    lStack_3b8 = lStack_f0;
    lStack_3c0 = local_f8;
    lStack_408 = lStack_140;
    local_410 = local_148;
    lStack_3f8 = lStack_130;
    lStack_400 = local_138;
    lStack_298 = lStack_a0;
    local_2a0 = local_a8;
    lStack_288 = lStack_90;
    lStack_290 = local_98;
    lStack_2d8 = lStack_e0;
    local_2e0 = local_e8;
    lStack_2c8 = lStack_d0;
    lStack_2d0 = local_d8;
    lStack_2b8 = lStack_c0;
    local_2c0 = local_c8;
    lStack_2a8 = lStack_b0;
    lStack_2b0 = local_b8;
    lStack_318 = lStack_120;
    local_320 = local_128;
    lStack_308 = lStack_110;
    lStack_310 = local_118;
    lStack_2f8 = lStack_100;
    local_300 = local_108;
    lStack_2e8 = lStack_f0;
    lStack_2f0 = local_f8;
    lStack_338 = lStack_140;
    local_340 = local_148;
    lStack_328 = lStack_130;
    lStack_330 = local_138;
    param_1[0x15] = lStack_a0;
    param_1[0x14] = local_a8;
    param_1[0x17] = lStack_90;
    param_1[0x16] = local_98;
    param_1[0xd] = lStack_e0;
    param_1[0xc] = local_e8;
    param_1[0xf] = lStack_d0;
    param_1[0xe] = local_d8;
    param_1[0x11] = lStack_c0;
    param_1[0x10] = local_c8;
    param_1[0x13] = lStack_b0;
    param_1[0x12] = local_b8;
    param_1[5] = lStack_120;
    param_1[4] = local_128;
    param_1[7] = lStack_110;
    param_1[6] = local_118;
    param_1[9] = lStack_100;
    param_1[8] = local_108;
    param_1[0xb] = lStack_f0;
    param_1[10] = local_f8;
    local_350 = local_88;
    local_280 = local_88;
    uVar12 = uVar12 & 1;
    local_418 = (undefined1)uVar12;
    param_1[1] = lStack_140;
    *param_1 = local_148;
    param_1[3] = lStack_130;
    param_1[2] = local_138;
    param_1[0x18] = local_88;
    param_1[0x19] = (long)TVar10.unknown;
    param_1[0x1a] = lVar6;
    *(undefined1 *)(param_1 + 0x1b) = local_418;
    param_1[0x1c] = (long)puVar7;
    FUN_100043788(&local_340);
    FUN_10000e000(TVar10.unknown,lVar6,uVar12);
    _swift_bridgeObjectRetain(puVar7);
    FUN_10000e010(TVar10.unknown,lVar6,uVar12);
    _swift_bridgeObjectRelease(puVar7);
    lStack_1c8 = lStack_368;
    local_1d0 = local_370;
    lStack_1b8 = lStack_358;
    lStack_1c0 = lStack_360;
    local_1b0 = local_350;
    lStack_208 = lStack_3a8;
    local_210 = local_3b0;
    lStack_1f8 = lStack_398;
    lStack_200 = lStack_3a0;
    lStack_1e8 = lStack_388;
    local_1f0 = local_390;
    lStack_1d8 = lStack_378;
    lStack_1e0 = lStack_380;
    lStack_248 = lStack_3e8;
    local_250 = local_3f0;
    lStack_238 = lStack_3d8;
    lStack_240 = lStack_3e0;
    lStack_228 = lStack_3c8;
    local_230 = local_3d0;
    lStack_218 = lStack_3b8;
    lStack_220 = lStack_3c0;
    lStack_268 = lStack_408;
    local_270 = local_410;
    lStack_258 = lStack_3f8;
    local_260 = lStack_400;
    FUN_100043870(&local_270);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x100165a04);
  (*pcVar4)();
}

