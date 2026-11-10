// rea decompile_all
// name: FUN_10002cf88
// address: 0x10002cf88
// body: available
// range: 0x10002cf88-0x10002d3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10002cf88(undefined8 *param_1,ID *param_2)

{
  long lVar1;
  ColorResource CVar2;
  ColorResource CVar3;
  Alignment AVar4;
  Color CVar5;
  ID IVar6;
  Color CVar7;
  Color CVar8;
  long extraout_x8;
  long lVar9;
  ColorResource CVar10;
  code *pcVar11;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [8];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [8];
  undefined8 auStack_2e0 [4];
  undefined1 auStack_2c0 [8];
  uint local_2b8;
  uint uStack_2b4;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined1 local_290;
  undefined1 local_288;
  undefined *local_280;
  undefined2 uStack_278;
  undefined2 uStack_270;
  undefined6 uStack_26e;
  undefined2 uStack_268;
  undefined6 local_266;
  undefined2 uStack_260;
  undefined6 uStack_25e;
  undefined2 uStack_258;
  undefined6 local_256;
  undefined2 uStack_250;
  undefined6 uStack_24e;
  undefined2 uStack_248;
  undefined6 uStack_246;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined *local_1c8;
  undefined2 local_1c0;
  undefined8 local_1be;
  undefined8 uStack_1b6;
  undefined8 local_1ae;
  undefined8 uStack_1a6;
  undefined8 local_19e;
  undefined6 uStack_196;
  undefined2 uStack_190;
  undefined6 uStack_18e;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined6 uStack_10e;
  undefined2 local_108;
  undefined6 uStack_106;
  undefined2 uStack_100;
  undefined6 uStack_fe;
  undefined2 uStack_f8;
  undefined6 uStack_f6;
  undefined2 uStack_f0;
  undefined6 uStack_ee;
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined8 local_d8;
  byte local_d0;
  undefined8 local_c8;
  byte local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar9 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar10.unknown = auStack_2c0 + lVar1;
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar3 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  pcVar11 = *(code **)(lVar9 + 0x10);
  (*pcVar11)(CVar10.unknown,CVar3.unknown,CVar2.unknown);
  AVar4.unknown = (undefined *)SwiftUI::Color::init(CVar10);
  CVar5 = SwiftUI::Color::opacity(0.1,(Color)AVar4.unknown);
  _swift_release();
  SwiftUI::Alignment::get_center(AVar4);
  SwiftUI::_FrameLayout::_init((Alignment)0x3ff0000000000000);
  local_2a0 = local_c8;
  local_298 = local_d8;
  local_2b8 = (uint)local_c0;
  uStack_2b4 = (uint)local_d0;
  local_2b0 = uStack_b0;
  local_2a8 = local_b8;
  IVar6 = _objc_msgSend(*param_2,"calendar");
  if (IVar6 != 0) {
    IVar6 = _objc_msgSend(IVar6,"CGColor");
    if (IVar6 != 0) {
      CVar7 = SwiftUI::Color::init();
      SwiftUI::Alignment::get_center((Alignment)CVar7.unknown);
      SwiftUI::_FrameLayout::_init((Alignment)0x4018000000000000);
      uStack_100 = (undefined2)uStack_a0;
      uStack_fe = (undefined6)((ulong)uStack_a0 >> 0x10);
      local_108 = (undefined2)local_a8;
      uStack_106 = (undefined6)((ulong)local_a8 >> 0x10);
      uStack_f0 = (undefined2)uStack_90;
      uStack_ee = (undefined6)((ulong)uStack_90 >> 0x10);
      uStack_f8 = (undefined2)uStack_98;
      uStack_f6 = (undefined6)((ulong)uStack_98 >> 0x10);
      uStack_e0 = (undefined2)uStack_80;
      uStack_de = (undefined6)((ulong)uStack_80 >> 0x10);
      local_e8 = (undefined2)local_88;
      uStack_e6 = (undefined6)((ulong)local_88 >> 0x10);
      lVar9 = 0;
      FUN_10002a81c();
      local_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      local_1d0 = 0;
      local_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      local_208 = 0;
      local_200 = 0;
      uStack_1f8 = 0;
      if ((*(byte *)((long)param_2 + (long)*(int *)(lVar9 + 0x1c)) & 1) == 0) {
        (*pcVar11)(CVar10.unknown,CVar3.unknown,CVar2.unknown);
        AVar4.unknown = (undefined *)SwiftUI::Color::init(CVar10);
        CVar8 = SwiftUI::Color::opacity(0.1,(Color)AVar4.unknown);
        _swift_release();
        AVar4 = SwiftUI::Alignment::get_center(AVar4);
        *(undefined **)((long)auStack_2e0 + lVar1 + 8) = CVar3.unknown;
        *(undefined **)((long)auStack_2e0 + lVar1 + 0x10) = CVar8.unknown;
        *(undefined **)((long)auStack_2e0 + lVar1) = AVar4.unknown;
        auStack_2e8[lVar1] = 0;
        *(undefined8 *)((long)&uStack_2f0 + lVar1) = 0x7ff0000000000000;
        auStack_2f8[lVar1] = 1;
        *(undefined8 *)((long)&uStack_300 + lVar1) = 0;
        FUN_1000bf7c8(&local_188,0,1,0,1,0x3ff0000000000000,0,0,1);
        _swift_release(CVar8.unknown);
        local_1f0 = local_138;
        uStack_1e8 = uStack_130;
        uStack_1e0 = local_128;
        local_1d8 = uStack_120;
        local_1d0 = local_118;
        local_240 = local_188;
        uStack_238 = uStack_180;
        uStack_230 = local_178;
        local_228 = uStack_170;
        local_220 = local_168;
        uStack_218 = uStack_160;
        uStack_210 = local_158;
        local_208 = uStack_150;
        local_200 = local_148;
        uStack_1f8 = uStack_140;
      }
      uStack_24e = uStack_e6;
      local_256 = uStack_ee;
      uStack_250 = local_e8;
      uStack_248 = uStack_e0;
      uStack_246 = uStack_de;
      uStack_278 = 0x100;
      uStack_26e = uStack_106;
      uStack_268 = uStack_100;
      uStack_270 = local_108;
      uStack_25e = uStack_f6;
      uStack_258 = uStack_f0;
      local_266 = uStack_fe;
      uStack_260 = uStack_f8;
      param_1[8] = CONCAT62(uStack_10e,0x100);
      param_1[7] = CVar7.unknown;
      param_1[10] = CONCAT62(uStack_fe,uStack_100);
      param_1[9] = CONCAT62(uStack_106,local_108);
      param_1[0xc] = CONCAT62(uStack_ee,uStack_f0);
      param_1[0xb] = CONCAT62(uStack_f6,uStack_f8);
      param_1[0xe] = CONCAT62(uStack_de,uStack_e0);
      param_1[0xd] = CONCAT62(uStack_e6,local_e8);
      param_1[0x16] = local_208;
      param_1[0x15] = uStack_210;
      param_1[0x14] = uStack_218;
      param_1[0x13] = local_220;
      param_1[0x12] = local_228;
      param_1[0x11] = uStack_230;
      param_1[0x10] = uStack_238;
      param_1[0xf] = local_240;
      param_1[0x1c] = local_1d8;
      param_1[0x1b] = uStack_1e0;
      param_1[0x1a] = uStack_1e8;
      param_1[0x19] = local_1f0;
      local_288 = (undefined1)uStack_2b4;
      local_290 = (undefined1)local_2b8;
      *param_1 = CVar5.unknown;
      param_1[1] = local_298;
      *(undefined1 *)(param_1 + 2) = local_288;
      param_1[3] = local_2a0;
      *(undefined1 *)(param_1 + 4) = local_290;
      param_1[5] = local_2a8;
      param_1[6] = local_2b0;
      param_1[0x1d] = local_1d0;
      param_1[0x18] = uStack_1f8;
      param_1[0x17] = local_200;
      local_280 = CVar7.unknown;
      local_188 = local_240;
      uStack_180 = uStack_238;
      local_178 = uStack_230;
      uStack_170 = local_228;
      local_168 = local_220;
      uStack_160 = uStack_218;
      local_158 = uStack_210;
      uStack_150 = local_208;
      local_148 = local_200;
      uStack_140 = uStack_1f8;
      local_138 = local_1f0;
      uStack_130 = uStack_1e8;
      local_128 = uStack_1e0;
      uStack_120 = local_1d8;
      local_118 = local_1d0;
      _swift_retain(CVar5.unknown);
      FUN_100003c28(&local_280);
      FUN_100003c28(&local_240);
      FUN_10001b3f0(&local_188);
      local_1c0 = 0x100;
      uStack_1b6 = CONCAT26(uStack_100,uStack_106);
      local_1be = CONCAT26(local_108,uStack_10e);
      uStack_1a6 = CONCAT26(uStack_f0,uStack_f6);
      local_1ae = CONCAT26(uStack_f8,uStack_fe);
      local_19e = CONCAT26(local_e8,uStack_ee);
      uStack_196 = uStack_e6;
      uStack_190 = uStack_e0;
      uStack_18e = uStack_de;
      local_1c8 = CVar7.unknown;
      FUN_10001b3f0(&local_1c8);
      _swift_release(CVar5.unknown);
      return;
    }
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10002d3a4);
    (*pcVar11)();
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x10002d3a0);
  (*pcVar11)();
}

