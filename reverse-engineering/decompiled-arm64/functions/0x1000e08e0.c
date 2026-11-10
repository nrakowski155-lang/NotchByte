// rea decompile_all
// name: FUN_1000e08e0
// address: 0x1000e08e0
// body: available
// range: 0x1000e08e0-0x1000e0ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e08e0(undefined8 *param_1)

{
  undefined1 uVar1;
  ColorResource CVar2;
  ColorResource CVar3;
  HorizontalAlignment HVar4;
  Color CVar5;
  Color CVar6;
  long extraout_x8;
  ColorResource CVar7;
  long lVar8;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  undefined1 uStack_1d9;
  undefined7 uStack_1d8;
  undefined1 local_1d1;
  undefined7 uStack_1d0;
  undefined1 uStack_1c9;
  undefined7 uStack_1c8;
  undefined1 local_1c1;
  undefined7 uStack_1c0;
  undefined1 uStack_1b9;
  undefined7 uStack_1b8;
  undefined1 local_1b1;
  undefined7 uStack_1b0;
  undefined1 uStack_1a9;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 uStack_1a0;
  undefined1 uStack_199;
  undefined7 uStack_198;
  undefined1 local_191;
  undefined7 uStack_190;
  undefined1 uStack_189;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined8 local_171;
  undefined1 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar8 = *(long *)(CVar2.unknown + -8);
  CVar3 = CVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  CVar7.unknown = (undefined *)((long)&local_260 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  HVar4 = SwiftUI::HorizontalAlignment::get_center(CVar3.unknown);
  local_168 = 0;
  FUN_1000e0ab4(&local_260);
  uStack_118 = uStack_218;
  local_120 = local_220;
  uStack_108 = uStack_208;
  uStack_110 = uStack_210;
  uStack_f8 = uStack_1f8;
  local_100 = local_200;
  local_f0 = local_1f0;
  uStack_158 = uStack_258;
  local_160 = local_260;
  uStack_148 = uStack_248;
  uStack_150 = uStack_250;
  uStack_138 = uStack_238;
  local_140 = local_240;
  uStack_128 = uStack_228;
  uStack_130 = uStack_230;
  uStack_d8 = uStack_258;
  local_e0 = local_260;
  uStack_c8 = uStack_248;
  uStack_d0 = uStack_250;
  uStack_b8 = uStack_238;
  local_c0 = local_240;
  uStack_a8 = uStack_228;
  uStack_b0 = uStack_230;
  uStack_98 = uStack_218;
  local_a0 = local_220;
  uStack_88 = uStack_208;
  uStack_90 = uStack_210;
  uStack_78 = uStack_1f8;
  local_80 = local_200;
  local_70 = local_1f0;
  FUN_1000e0ea0(&local_160);
  FUN_1000e0f50(&local_e0);
  uVar1 = local_168;
  uStack_199 = (undefined1)uStack_118;
  uStack_198 = (undefined7)((ulong)uStack_118 >> 8);
  local_1a1 = (undefined1)local_120;
  uStack_1a0 = (undefined7)((ulong)local_120 >> 8);
  uStack_189 = (undefined1)uStack_108;
  uStack_188 = (undefined7)((ulong)uStack_108 >> 8);
  local_191 = (undefined1)uStack_110;
  uStack_190 = (undefined7)((ulong)uStack_110 >> 8);
  uStack_179 = (undefined1)uStack_f8;
  uStack_178 = (undefined7)((ulong)uStack_f8 >> 8);
  local_181 = (undefined1)local_100;
  uStack_180 = (undefined7)((ulong)local_100 >> 8);
  uStack_1d9 = (undefined1)uStack_158;
  uStack_1d8 = (undefined7)((ulong)uStack_158 >> 8);
  local_1e1 = (undefined1)local_160;
  uStack_1e0 = (undefined7)((ulong)local_160 >> 8);
  uStack_1c9 = (undefined1)uStack_148;
  uStack_1c8 = (undefined7)((ulong)uStack_148 >> 8);
  local_1d1 = (undefined1)uStack_150;
  uStack_1d0 = (undefined7)((ulong)uStack_150 >> 8);
  uStack_1b9 = (undefined1)uStack_138;
  uStack_1b8 = (undefined7)((ulong)uStack_138 >> 8);
  local_1c1 = (undefined1)local_140;
  uStack_1c0 = (undefined7)((ulong)local_140 >> 8);
  local_171 = local_f0;
  uStack_1a9 = (undefined1)uStack_128;
  uStack_1a8 = (undefined7)((ulong)uStack_128 >> 8);
  local_1b1 = (undefined1)uStack_130;
  uStack_1b0 = (undefined7)((ulong)uStack_130 >> 8);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar3 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(lVar8 + 0x10))(CVar7.unknown,CVar3.unknown,CVar2.unknown);
  CVar5 = SwiftUI::Color::init(CVar7);
  CVar6 = SwiftUI::Color::opacity(0.35,CVar5);
  _swift_release(CVar5.unknown);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_199,uStack_1a0);
  *(ulong *)((long)param_1 + 0x51) = CONCAT17(local_1a1,uStack_1a8);
  *(ulong *)((long)param_1 + 0x69) = CONCAT17(uStack_189,uStack_190);
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(local_191,uStack_198);
  *(ulong *)((long)param_1 + 0x79) = CONCAT17(uStack_179,uStack_180);
  *(ulong *)((long)param_1 + 0x71) = CONCAT17(local_181,uStack_188);
  param_1[0x11] = local_171;
  param_1[0x10] = CONCAT71(uStack_178,uStack_179);
  *(ulong *)((long)param_1 + 0x19) = CONCAT17(uStack_1d9,uStack_1e0);
  *(ulong *)((long)param_1 + 0x11) = CONCAT17(local_1e1,uStack_1e8);
  *(ulong *)((long)param_1 + 0x29) = CONCAT17(uStack_1c9,uStack_1d0);
  *(ulong *)((long)param_1 + 0x21) = CONCAT17(local_1d1,uStack_1d8);
  *(ulong *)((long)param_1 + 0x39) = CONCAT17(uStack_1b9,uStack_1c0);
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(local_1c1,uStack_1c8);
  *param_1 = HVar4.unknown;
  param_1[1] = 0x4010000000000000;
  *(undefined1 *)(param_1 + 2) = uVar1;
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_1a9,uStack_1b0);
  *(ulong *)((long)param_1 + 0x41) = CONCAT17(local_1b1,uStack_1b8);
  param_1[0x12] = CVar6.unknown;
  return;
}

