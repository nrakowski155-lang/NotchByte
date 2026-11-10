// rea decompile_all
// name: FUN_10004146c
// address: 0x10004146c
// body: available
// range: 0x10004146c-0x1000417df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10004146c(long *param_1)

{
  undefined *puVar1;
  ResizingMode RVar2;
  undefined7 extraout_var;
  undefined *puVar4;
  Image IVar5;
  ID IVar6;
  Alignment AVar7;
  _FrameLayout _Var8;
  CGSize CVar9;
  long extraout_x8;
  Alignment AVar10;
  long lVar11;
  EdgeInsets capInsets;
  long lVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined *local_200;
  long lStack_1f8;
  undefined2 local_1f0;
  undefined6 local_1ee;
  undefined2 uStack_1e8;
  undefined6 uStack_1e6;
  undefined2 uStack_1e0;
  undefined6 local_1de;
  undefined2 uStack_1d8;
  undefined6 uStack_1d6;
  undefined2 uStack_1d0;
  undefined6 local_1ce;
  undefined2 uStack_1c8;
  undefined6 uStack_1c6;
  undefined2 uStack_1c0;
  undefined6 uStack_1be;
  long lStack_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  undefined3 local_198;
  undefined5 uStack_195;
  undefined3 uStack_190;
  undefined5 uStack_18d;
  undefined2 local_188;
  undefined1 local_186;
  undefined6 uStack_17e;
  undefined2 local_178;
  undefined6 uStack_176;
  undefined2 uStack_170;
  undefined6 uStack_16e;
  undefined2 local_168;
  undefined6 uStack_166;
  undefined2 uStack_160;
  undefined6 uStack_15e;
  undefined2 local_158;
  undefined6 uStack_156;
  undefined2 uStack_150;
  undefined6 uStack_14e;
  undefined1 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined8 uStack_118;
  undefined *local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  undefined3 uStack_a8;
  undefined5 uStack_a5;
  undefined3 uStack_a0;
  undefined8 uStack_9d;
  undefined *puVar3;
  
  RVar2 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,RVar2.value);
  lVar12 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  capInsets.unknown = (undefined *)((long)&local_230 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  if (DAT_100759cc0 != -1) {
    _swift_once(&DAT_100759cc0,FUN_1001507a8);
  }
  puVar1 = DAT_100782cc0;
  puVar13 = &DAT_1006136f0;
  _swift_getKeyPath(&DAT_1006136f0);
  local_110 = puVar1;
  puVar4 = puVar13;
  FUN_1000417f8();
  _swift_retain(puVar1);
  Observation::ObservationRegistrar::_access(&local_110,puVar13,puVar4);
  _swift_release(puVar13);
  lVar11 = *(long *)(puVar1 + 0x10);
  _swift_retain(lVar11);
  _swift_release(puVar1);
  if (lVar11 == 0) {
    FUN_10004183c(&local_110);
  }
  else {
    IVar5.unknown = puVar3;
    (**(code **)(lVar12 + 0x68))
              (capInsets.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    puVar13 = (undefined *)0x0;
    uVar14 = 0;
    uVar15 = 0;
    uVar16 = 0;
    IVar5 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)lVar11,IVar5);
    (**(code **)(lVar12 + 8))(capInsets.unknown,puVar3);
    IVar6 = NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
    if (IVar6 == 0) {
      AVar10.unknown = (undefined *)0x409e000000000000;
    }
    else {
      NSScreen::frame(IVar6,"frame");
      AVar10.unknown = puVar13;
      _CGRectGetWidth(puVar13,uVar14,uVar15,uVar16,0);
      puVar13 = AVar10.unknown;
    }
    IVar6 = NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
    if (IVar6 == 0) {
      AVar7.unknown = (undefined *)0x0;
    }
    else {
      NSScreen::frame(IVar6,"frame");
      AVar7.unknown = (undefined *)0x0;
      _CGRectGetHeight(puVar13,uVar14,uVar15,uVar16);
    }
    SwiftUI::Alignment::get_center(AVar7);
    _Var8 = SwiftUI::_FrameLayout::_init(AVar10);
    local_148 = 1;
    uStack_170 = (undefined2)uStack_138;
    uStack_16e = (undefined6)((ulong)uStack_138 >> 0x10);
    local_178 = (undefined2)local_140;
    uStack_176 = (undefined6)((ulong)local_140 >> 0x10);
    uStack_160 = (undefined2)uStack_128;
    uStack_15e = (undefined6)((ulong)uStack_128 >> 0x10);
    local_168 = (undefined2)uStack_130;
    uStack_166 = (undefined6)((ulong)uStack_130 >> 0x10);
    uStack_150 = (undefined2)uStack_118;
    uStack_14e = (undefined6)((ulong)uStack_118 >> 0x10);
    local_158 = SUB82(local_120,0);
    uStack_156 = (undefined6)((ulong)local_120 >> 0x10);
    AVar10.unknown = local_120;
    CVar9 = SwiftUI::GeometryProxy::get_size(_Var8.unknown);
    SwiftUI::Alignment::get_top((Alignment)CVar9.unknown);
    SwiftUI::_FrameLayout::_init(AVar10);
    _swift_release(lVar11);
    uStack_1e6 = uStack_176;
    uStack_1e0 = uStack_170;
    local_1ee = uStack_17e;
    uStack_1e8 = local_178;
    uStack_1d6 = uStack_166;
    uStack_1d0 = uStack_160;
    local_1de = uStack_16e;
    uStack_1d8 = local_168;
    uStack_1c6 = uStack_156;
    local_1ce = uStack_15e;
    uStack_1c8 = local_158;
    lStack_1b0 = lStack_228;
    lStack_1b8 = local_230;
    lStack_1f8 = 0;
    local_1f0 = 0x101;
    uStack_1c0 = uStack_150;
    uStack_1be = uStack_14e;
    lStack_1a0 = lStack_218;
    local_1a8 = lStack_220;
    uStack_190 = (undefined3)uStack_208;
    uStack_18d = (undefined5)((ulong)uStack_208 >> 0x18);
    local_198 = (undefined3)local_210;
    uStack_195 = (undefined5)((ulong)local_210 >> 0x18);
    local_188 = 0;
    local_186 = 0;
    local_200 = IVar5.unknown;
    FUN_100003668(&local_200);
    local_d0 = CONCAT62(uStack_1be,uStack_1c0);
    lStack_c8 = lStack_1b8;
    lStack_b8 = local_1a8;
    lStack_c0 = lStack_1b0;
    uStack_a8 = local_198;
    local_b0 = lStack_1a0;
    uStack_9d = CONCAT17(local_186,CONCAT25(local_188,uStack_18d));
    uStack_a5 = uStack_195;
    uStack_a0 = uStack_190;
    lStack_f8 = CONCAT62(uStack_1e6,uStack_1e8);
    lStack_100 = CONCAT62(local_1ee,local_1f0);
    lStack_108 = lStack_1f8;
    local_110 = local_200;
    lStack_e8 = CONCAT62(uStack_1d6,uStack_1d8);
    local_f0 = CONCAT62(local_1de,uStack_1e0);
    lStack_d8 = CONCAT62(uStack_1c6,uStack_1c8);
    lStack_e0 = CONCAT62(local_1ce,uStack_1d0);
  }
  param_1[9] = lStack_c8;
  param_1[8] = local_d0;
  param_1[0xb] = lStack_b8;
  param_1[10] = lStack_c0;
  param_1[0xd] = CONCAT53(uStack_a5,uStack_a8);
  param_1[0xc] = local_b0;
  *(undefined8 *)((long)param_1 + 0x73) = uStack_9d;
  *(ulong *)((long)param_1 + 0x6b) = CONCAT35(uStack_a0,uStack_a5);
  param_1[1] = lStack_108;
  *param_1 = (long)local_110;
  param_1[3] = lStack_f8;
  param_1[2] = lStack_100;
  param_1[5] = lStack_e8;
  param_1[4] = local_f0;
  param_1[7] = lStack_d8;
  param_1[6] = lStack_e0;
  return;
}

