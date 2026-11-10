// rea decompile_all
// name: FUN_10004af90
// address: 0x10004af90
// body: available
// range: 0x10004af90-0x10004b2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004af90(undefined8 *param_1,byte *param_2)

{
  undefined *puVar1;
  State SVar2;
  UnitCurve center;
  Color CVar3;
  undefined *puVar4;
  Color CVar5;
  UnitCurve UVar6;
  Color CVar7;
  EllipticalGradient EVar8;
  CGFloat startRadiusFraction;
  CGFloat endRadiusFraction;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar9;
  ColorResource CVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  undefined *local_240;
  code *pcStack_238;
  undefined *local_230;
  undefined *local_228 [2];
  ulong uStack_218;
  undefined2 local_200;
  undefined8 local_1fe;
  undefined8 uStack_1f6;
  undefined8 local_1ee;
  undefined8 uStack_1e6;
  undefined8 local_1de;
  undefined6 uStack_1d6;
  undefined2 uStack_1d0;
  undefined6 uStack_1ce;
  undefined1 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined1 local_130;
  undefined6 uStack_12e;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined2 uStack_120;
  undefined6 uStack_11e;
  undefined2 local_118;
  undefined6 uStack_116;
  undefined2 uStack_110;
  undefined6 uStack_10e;
  undefined2 local_108;
  undefined6 uStack_106;
  undefined2 uStack_100;
  undefined6 uStack_fe;
  undefined *local_f8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  center = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar11 = *(long *)(center.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar9 = (undefined *)((long)&local_240 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar3.unknown = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar12 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  CVar10.unknown = puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (((*param_2 & 1) == 0) && ((param_2[0x18] & 1) == 0)) {
    uStack_98 = *(undefined8 *)(param_2 + 0x48);
    local_a0 = *(undefined8 *)(param_2 + 0x40);
    uStack_88 = *(undefined8 *)(param_2 + 0x58);
    uStack_90 = *(undefined8 *)(param_2 + 0x50);
    uStack_1a8 = *(undefined8 *)(param_2 + 0x48);
    local_1b0 = *(undefined8 *)(param_2 + 0x40);
    uStack_198 = *(undefined8 *)(param_2 + 0x58);
    local_1a0 = *(undefined8 *)(param_2 + 0x50);
    SVar2.unfulfilled = 0xd8;
    local_230 = CVar3.unknown;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar2);
    if ((uStack_218 & 1) != 0) {
      local_1b0 = 0;
      local_140 = 0xff;
      local_1a0 = 0;
      uStack_190 = 0;
      local_180 = 0;
      uStack_170 = 0;
      local_160 = 0;
      uStack_150 = 0;
      uStack_1a8 = local_1b0;
      uStack_198 = local_1a0;
      uStack_188 = uStack_190;
      uStack_178 = local_180;
      uStack_168 = uStack_170;
      uStack_158 = local_160;
      uStack_148 = uStack_150;
      goto LAB_10004b09c;
    }
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    puVar1 = local_230;
    puVar4 = local_230;
    FUN_100009074(local_230,&DAT_100782d58);
    pcStack_238 = *(code **)(lVar12 + 0x10);
    local_240 = puVar4;
    (*pcStack_238)(CVar10.unknown,puVar4,puVar1);
    CVar3 = SwiftUI::Color::init(CVar10);
    uStack_1a8 = uStack_98;
    local_1b0 = local_a0;
    uStack_198 = uStack_88;
    local_1a0 = uStack_90;
    SwiftUI::State::get_wrappedValue(SVar2);
    dVar13 = 0.0;
    if ((char)uStack_218 == '\0') {
      dVar13 = 1.0;
    }
    CVar5 = SwiftUI::Color::opacity(dVar13,CVar3);
    _swift_release(CVar3.unknown);
    (*pcStack_238)(CVar10.unknown,local_240,local_230);
    UVar6.unknown = (undefined *)SwiftUI::Color::init(CVar10);
    CVar7 = SwiftUI::Color::opacity(0.0,(Color)UVar6.unknown);
    _swift_release();
    SwiftUI::UnitCurve::get_easeIn(UVar6);
    endRadiusFraction.unknown = (undefined *)0x10;
    CVar3 = CVar5;
    startRadiusFraction.unknown = puVar9;
    FUN_10050ee70(CVar5.unknown,CVar7.unknown);
    _swift_release(CVar5.unknown);
    _swift_release(CVar7.unknown);
    (**(code **)(lVar11 + 8))(puVar9);
    EVar8 = SwiftUI::EllipticalGradient::init
                      (CVar3.unknown,center.unknown,startRadiusFraction,endRadiusFraction);
    SwiftUI::Alignment::get_center((Alignment)EVar8.unknown);
    SwiftUI::_FrameLayout::_init((Alignment)0x4052000000000000);
    uStack_100 = (undefined2)uStack_a8;
    uStack_fe = (undefined6)((ulong)uStack_a8 >> 0x10);
    local_108 = (undefined2)uStack_b0;
    uStack_106 = (undefined6)((ulong)uStack_b0 >> 0x10);
    uStack_110 = (undefined2)uStack_b8;
    uStack_10e = (undefined6)((ulong)uStack_b8 >> 0x10);
    local_118 = (undefined2)local_c0;
    uStack_116 = (undefined6)((ulong)local_c0 >> 0x10);
    uStack_120 = (undefined2)uStack_c8;
    uStack_11e = (undefined6)((ulong)uStack_c8 >> 0x10);
    local_128 = (undefined2)CONCAT71(uStack_cf,local_d0);
    uStack_126 = (undefined6)((uint7)uStack_cf >> 8);
    local_130 = 1;
    local_228[0] = local_f8;
    local_200 = 0x100;
    uStack_1f6 = CONCAT26(uStack_120,uStack_126);
    local_1fe = CONCAT26(local_128,uStack_12e);
    uStack_1e6 = CONCAT26(uStack_110,uStack_116);
    local_1ee = CONCAT26(local_118,uStack_11e);
    local_1de = CONCAT26(local_108,uStack_10e);
    uStack_1d6 = uStack_106;
    local_1b8 = 1;
    uStack_1d0 = uStack_100;
    uStack_1ce = uStack_fe;
  }
  else {
    local_228[0] = (undefined *)SwiftUI::Color::get_black(CVar3);
    local_d0 = 0;
    local_1b8 = 0;
  }
  FUN_1000025c4(&DAT_100760ae0);
  FUN_10004c628();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)local_228);
LAB_10004b09c:
  param_1[1] = uStack_1a8;
  *param_1 = local_1b0;
  param_1[3] = uStack_198;
  param_1[2] = local_1a0;
  param_1[5] = uStack_188;
  param_1[4] = uStack_190;
  param_1[7] = uStack_178;
  param_1[6] = local_180;
  param_1[9] = uStack_168;
  param_1[8] = uStack_170;
  param_1[0xb] = uStack_158;
  param_1[10] = local_160;
  param_1[0xd] = uStack_148;
  param_1[0xc] = uStack_150;
  *(undefined1 *)(param_1 + 0xe) = local_140;
  return;
}

