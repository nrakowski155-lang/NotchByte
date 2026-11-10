// rea decompile_all
// name: FUN_1001998f4
// address: 0x1001998f4
// body: available
// range: 0x1001998f4-0x100199b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001998f4(undefined8 *param_1,long param_2)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  ID IVar3;
  Image IVar4;
  Image IVar5;
  Color CVar6;
  Color CVar7;
  Alignment AVar8;
  long extraout_x8;
  NSImage *nsImage;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_1a0 [8];
  undefined *local_198;
  undefined8 uStack_190;
  undefined2 local_188;
  undefined6 uStack_186;
  undefined *puStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined *puStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar9 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  CVar7.unknown = auStack_1a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  nsImage = *(NSImage **)(param_2 + 0x68);
  IVar3 = _objc_msgSend((ID)nsImage,"isValid");
  if ((int)IVar3 == 0) {
    FUN_10019ad90(&local_100);
  }
  else {
    IVar4 = SwiftUI::Image::init(nsImage);
    IVar5.unknown = puVar2;
    (**(code **)(lVar9 + 0x68))
              (CVar7.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    IVar5 = SwiftUI::Image::resizable(CVar7.unknown,(ResizingMode)(__int8)IVar4.unknown,IVar5);
    _swift_release(IVar4.unknown);
    (**(code **)(lVar9 + 8))(CVar7.unknown,puVar2);
    CVar6 = SwiftUI::Color::get_black(CVar7);
    CVar7 = SwiftUI::Color::opacity(0.33,CVar6);
    _swift_release();
    local_100 = (undefined *)CONCAT71(local_100._1_7_,1);
    AVar8.unknown = (undefined *)SwiftUI::Color::get_black(CVar6);
    CVar6 = SwiftUI::Color::opacity(1.0,(Color)AVar8.unknown);
    _swift_release();
    SwiftUI::Alignment::get_center(AVar8);
    SwiftUI::_FrameLayout::_init((Alignment)0x4040000000000000);
    uStack_190 = 0;
    local_188 = 1;
    local_178 = 0x4020000000000000;
    uStack_170 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0x4028000000000000;
    local_148 = 0x4008000000000000;
    auVar10 = NEON_fmov(0x4018000000000000,8);
    uStack_108 = auVar10._8_8_;
    local_110 = auVar10._0_8_;
    local_198 = IVar5.unknown;
    puStack_180 = CVar7.unknown;
    puStack_160 = CVar6.unknown;
    FUN_100003668(&local_198);
    uStack_98 = uStack_130;
    local_a0 = local_138;
    uStack_88 = uStack_120;
    local_90 = local_128;
    uStack_78 = local_110;
    local_80 = uStack_118;
    local_70 = uStack_108;
    uStack_d8 = uStack_170;
    local_e0 = local_178;
    puStack_c8 = puStack_160;
    uStack_d0 = local_168;
    uStack_b8 = uStack_150;
    local_c0 = local_158;
    uStack_a8 = uStack_140;
    uStack_b0 = local_148;
    uStack_f0 = CONCAT62(uStack_186,local_188);
    uStack_f8 = uStack_190;
    local_100 = local_198;
    puStack_e8 = puStack_180;
  }
  param_1[0xd] = uStack_98;
  param_1[0xc] = local_a0;
  param_1[0xf] = uStack_88;
  param_1[0xe] = local_90;
  param_1[0x11] = uStack_78;
  param_1[0x10] = local_80;
  param_1[0x12] = local_70;
  param_1[5] = uStack_d8;
  param_1[4] = local_e0;
  param_1[7] = puStack_c8;
  param_1[6] = uStack_d0;
  param_1[9] = uStack_b8;
  param_1[8] = local_c0;
  param_1[0xb] = uStack_a8;
  param_1[10] = uStack_b0;
  param_1[1] = uStack_f8;
  *param_1 = local_100;
  param_1[3] = puStack_e8;
  param_1[2] = uStack_f0;
  return;
}

