// rea decompile_all
// name: FUN_100130ddc
// address: 0x100130ddc
// body: available
// range: 0x100130ddc-0x1001310b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010013105c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100130ddc(void *param_1,uint param_2,ColorResource param_3)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  ColorResource CVar4;
  ColorResource CVar5;
  Color CVar6;
  Alignment AVar7;
  UnitPoint UVar8;
  AnyTransition AVar9;
  long extraout_x8;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [8];
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [8];
  undefined8 auStack_3d0 [2];
  undefined *local_3c0;
  undefined8 local_3b8;
  undefined1 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined1 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 uStack_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined7 uStack_178;
  undefined1 uStack_171;
  undefined7 uStack_170;
  undefined1 local_169;
  undefined7 uStack_168;
  undefined1 uStack_161;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  undefined1 uStack_151;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 uStack_141;
  undefined7 uStack_140;
  undefined1 local_139;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined8 local_129;
  undefined1 local_120;
  undefined *local_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined8 local_107;
  undefined8 uStack_ff;
  undefined8 local_f7;
  undefined8 uStack_ef;
  undefined8 local_e7;
  undefined8 uStack_df;
  undefined8 local_d7;
  undefined8 uStack_cf;
  undefined8 local_c7;
  undefined8 uStack_bf;
  undefined8 local_b7;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined *local_98;
  byte local_90;
  undefined *local_88;
  
  bVar2 = (byte)(param_2 >> 8) & 1;
  CVar4 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar10 = *(long *)(CVar4.unknown + -8);
  CVar5 = CVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((param_2 >> 8 & 1) == 0) {
    local_3c0 = (undefined *)SwiftUI::HorizontalAlignment::get_leading(CVar5.unknown);
  }
  else {
    local_3c0 = (undefined *)SwiftUI::HorizontalAlignment::get_center(CVar5.unknown);
  }
  local_120 = 0;
  FUN_1001310b8(&local_378);
  uStack_228 = uStack_330;
  local_230 = local_338;
  uStack_218 = uStack_320;
  uStack_220 = local_328;
  local_210 = local_318;
  uStack_268 = uStack_370;
  local_270 = local_378;
  uStack_258 = uStack_360;
  uStack_260 = local_368;
  uStack_248 = uStack_350;
  local_250 = local_358;
  uStack_238 = uStack_340;
  uStack_240 = local_348;
  uStack_1f8 = uStack_370;
  local_200 = local_378;
  uStack_1e8 = uStack_360;
  uStack_1f0 = local_368;
  uStack_1d8 = uStack_350;
  local_1e0 = local_358;
  uStack_1c8 = uStack_340;
  uStack_1d0 = local_348;
  uStack_1b8 = uStack_330;
  local_1c0 = local_338;
  uStack_1a8 = uStack_320;
  uStack_1b0 = local_328;
  local_1a0 = local_318;
  FUN_100131404(&local_270);
  FUN_100131460(&local_200);
  uVar3 = local_120;
  uStack_151 = (undefined1)uStack_238;
  uStack_150 = (undefined7)((ulong)uStack_238 >> 8);
  local_159 = (undefined1)uStack_240;
  uStack_158 = (undefined7)((ulong)uStack_240 >> 8);
  uStack_141 = (undefined1)uStack_228;
  uStack_140 = (undefined7)((ulong)uStack_228 >> 8);
  local_149 = (undefined1)local_230;
  uStack_148 = (undefined7)((ulong)local_230 >> 8);
  uStack_131 = (undefined1)uStack_218;
  uStack_130 = (undefined7)((ulong)uStack_218 >> 8);
  local_139 = (undefined1)uStack_220;
  uStack_138 = (undefined7)((ulong)uStack_220 >> 8);
  uStack_181 = (undefined1)uStack_268;
  uStack_180 = (undefined7)((ulong)uStack_268 >> 8);
  local_189 = (undefined1)local_270;
  uStack_188 = (undefined7)((ulong)local_270 >> 8);
  uStack_171 = (undefined1)uStack_258;
  uStack_170 = (undefined7)((ulong)uStack_258 >> 8);
  local_179 = (undefined1)uStack_260;
  uStack_178 = (undefined7)((ulong)uStack_260 >> 8);
  local_129 = local_210;
  uStack_161 = (undefined1)uStack_248;
  uStack_160 = (undefined7)((ulong)uStack_248 >> 8);
  local_169 = (undefined1)local_250;
  uStack_168 = (undefined7)((ulong)local_250 >> 8);
  CVar6.unknown = &DAT_10061fd00;
  _swift_getKeyPath();
  if ((param_2 & 1) == 0) {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    param_3 = CVar4;
    FUN_100009074(CVar4.unknown,&DAT_100782d58);
    (**(code **)(lVar10 + 0x10))
              ((undefined *)((long)&local_3c0 + lVar1),param_3.unknown,CVar4.unknown);
    local_88 = (undefined *)SwiftUI::Color::init((undefined *)((long)&local_3c0 + lVar1));
  }
  else {
    local_88 = (undefined *)SwiftUI::Color::get_blue(CVar6);
  }
  uStack_df = CONCAT17(uStack_161,uStack_168);
  local_e7 = CONCAT17(local_169,uStack_170);
  uStack_cf = CONCAT17(uStack_151,uStack_158);
  local_d7 = CONCAT17(local_159,uStack_160);
  uStack_bf = CONCAT17(uStack_141,uStack_148);
  local_c7 = CONCAT17(local_149,uStack_150);
  local_b7 = CONCAT17(local_139,uStack_140);
  uStack_af = uStack_138;
  uStack_a0 = local_129;
  uStack_a8 = uStack_131;
  uStack_a7 = uStack_130;
  uStack_ff = CONCAT17(uStack_181,uStack_188);
  local_107 = CONCAT17(local_189,uStack_190);
  uStack_ef = CONCAT17(uStack_171,uStack_178);
  local_f7 = CONCAT17(local_179,uStack_180);
  local_118 = local_3c0;
  local_110 = 0x4018000000000000;
  local_108 = uVar3;
  local_98 = CVar6.unknown;
  local_90 = bVar2;
  if ((param_2 & 0x100) == 0) {
    AVar7 = SwiftUI::Alignment::get_leading(local_88);
  }
  else {
    AVar7 = SwiftUI::Alignment::get_center(local_88);
  }
  *(undefined **)((long)auStack_3d0 + lVar1) = AVar7.unknown;
  *(undefined **)((long)auStack_3d0 + lVar1 + 8) = param_3.unknown;
  auStack_3d8[lVar1] = 1;
  *(undefined8 *)((long)&uStack_3e0 + lVar1) = 0;
  auStack_3e8[lVar1] = 1;
  *(undefined8 *)((long)&uStack_3f0 + lVar1) = 0;
  FUN_1000c1f10(&local_378,0,1,0,1,0x7ff0000000000000,0,0,1);
  UVar8.unknown = (undefined *)&local_118;
  FUN_1001314c4();
  local_3a8 = 0x3fe0000000000000;
  uStack_3a0 = 0x3fe8000000000000;
  uVar11 = 0x3fe8000000000000;
  if ((param_2 & 1) == 0) {
    uVar11 = 0x3fe0000000000000;
  }
  UVar8 = SwiftUI::UnitPoint::get_center(UVar8);
  local_398 = 0x4038000000000000;
  local_390 = 0;
  local_388 = local_3a8;
  uStack_380 = uStack_3a0;
  UVar8 = SwiftUI::UnitPoint::get_center(UVar8);
  local_3b8 = 0x4038000000000000;
  local_3b0 = 1;
  FUN_1000090c8();
  AVar9 = SwiftUI::AnyTransition::_modifier(UVar8.unknown,&local_3b8,&DAT_100706380,UVar8.unknown);
  _memcpy(param_1,&local_378,0x108);
  *(undefined8 *)((long)param_1 + 0x108) = uVar11;
  *(undefined **)((long)param_1 + 0x110) = AVar9.unknown;
  return;
}

