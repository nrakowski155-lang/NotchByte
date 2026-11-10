// rea decompile_all
// name: FUN_100185c5c
// address: 0x100185c5c
// body: available
// range: 0x100185c5c-0x100185eff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100185c5c(undefined8 *param_1,long param_2)

{
  ResizingMode RVar1;
  ColorResource CVar2;
  undefined7 extraout_var;
  Alignment AVar4;
  ColorResource CVar5;
  Image IVar6;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar7;
  Color CVar8;
  Alignment AVar9;
  long lVar10;
  ColorResource CVar11;
  undefined1 auStack_270 [8];
  long local_268;
  undefined *local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined *puStack_188;
  undefined *local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined *puStack_108;
  undefined *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined1 local_78;
  undefined *puVar3;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_268 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_268 + 0x40));
  CVar11.unknown = auStack_270 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar10 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  AVar9.unknown = CVar11.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar7 = *(undefined8 *)(param_2 + _TtC9NotchNook8TrayFile::image);
  IVar6.unknown = puVar3;
  (**(code **)(lVar10 + 0x68))
            (AVar9.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  local_260 = (undefined *)
              SwiftUI::Image::resizable(AVar9.unknown,(ResizingMode)(__int8)uVar7,IVar6);
  (**(code **)(lVar10 + 8))();
  AVar4 = SwiftUI::Alignment::get_center(AVar9);
  AVar9 = AVar4;
  CVar5.unknown = puVar3;
  CVar8.unknown = (undefined *)0x0;
  if (*(char *)(param_2 + _TtC9NotchNook8TrayFile::isImage) == '\x01') {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar5 = CVar2;
    FUN_100009074(CVar2.unknown,&DAT_100782d58);
    (**(code **)(local_268 + 0x10))(CVar11.unknown,CVar5.unknown,CVar2.unknown);
    AVar9.unknown = (undefined *)SwiftUI::Color::init(CVar11);
    CVar8 = (Color)AVar9.unknown;
  }
  AVar9 = SwiftUI::Alignment::get_center(AVar9);
  FUN_100185f00(&local_258,param_2);
  uStack_1a8 = uStack_210;
  local_1b0 = local_218;
  uStack_198 = uStack_200;
  uStack_1a0 = local_208;
  uStack_1c8 = uStack_230;
  local_1d0 = local_238;
  uStack_1b8 = uStack_220;
  uStack_1c0 = local_228;
  uStack_a8 = uStack_210;
  local_b0 = local_218;
  uStack_98 = uStack_200;
  uStack_a0 = local_208;
  uStack_1e8 = uStack_250;
  local_1f0 = local_258;
  uStack_1d8 = uStack_240;
  uStack_1e0 = local_248;
  local_190 = local_1f8;
  uStack_e8 = uStack_250;
  local_f0 = local_258;
  uStack_d8 = uStack_240;
  uStack_e0 = local_248;
  local_90 = local_1f8;
  uStack_c8 = uStack_230;
  local_d0 = local_238;
  uStack_b8 = uStack_220;
  uStack_c0 = local_228;
  local_78 = 1;
  uStack_128 = uStack_210;
  local_130 = local_218;
  uStack_118 = uStack_200;
  uStack_120 = local_208;
  uStack_168 = uStack_250;
  local_170 = local_258;
  uStack_158 = uStack_240;
  uStack_160 = local_248;
  uStack_148 = uStack_230;
  local_150 = local_238;
  uStack_138 = uStack_220;
  uStack_140 = local_228;
  local_110 = local_1f8;
  puStack_188 = AVar9.unknown;
  local_180 = CVar5.unknown;
  puStack_108 = AVar9.unknown;
  local_100 = CVar5.unknown;
  puStack_88 = AVar9.unknown;
  local_80 = CVar5.unknown;
  FUN_1001860f0(&local_1f0,FUN_1001860b4);
  FUN_1001860f0(&local_170,FUN_100186144);
  *param_1 = local_260;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = local_78;
  *(undefined1 *)((long)param_1 + 0x11) = 0;
  param_1[3] = CVar8.unknown;
  param_1[4] = AVar4.unknown;
  param_1[5] = puVar3;
  param_1[0xf] = uStack_a8;
  param_1[0xe] = local_b0;
  param_1[0x11] = uStack_98;
  param_1[0x10] = uStack_a0;
  param_1[0x13] = puStack_88;
  param_1[0x12] = local_90;
  param_1[0x14] = local_80;
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  param_1[9] = uStack_d8;
  param_1[8] = uStack_e0;
  param_1[0xb] = uStack_c8;
  param_1[10] = local_d0;
  param_1[0xd] = uStack_b8;
  param_1[0xc] = uStack_c0;
  return;
}

