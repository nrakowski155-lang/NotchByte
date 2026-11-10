// rea decompile_all
// name: FUN_100120388
// address: 0x100120388
// body: available
// range: 0x100120388-0x10012053b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100120388(undefined8 *param_1)

{
  undefined1 uVar1;
  ColorResource CVar2;
  ColorResource CVar3;
  VerticalAlignment VVar4;
  Color CVar5;
  Set SVar6;
  long extraout_x8;
  long lVar7;
  undefined1 local_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined1 uStack_139;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  undefined1 uStack_129;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  undefined1 uStack_119;
  undefined7 uStack_118;
  undefined8 local_111;
  undefined1 local_108;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 local_b0 [8];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar7 = *(long *)(CVar2.unknown + -8);
  CVar3 = CVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  VVar4 = SwiftUI::VerticalAlignment::get_center(CVar3.unknown);
  local_108 = 0;
  FUN_10012053c(&local_1a0);
  uStack_d8 = uStack_178;
  local_e0 = local_180;
  uStack_c8 = uStack_168;
  uStack_d0 = uStack_170;
  local_c0 = local_160;
  local_100 = local_1a0;
  uStack_ff = uStack_19f;
  uStack_f8 = uStack_198;
  uStack_e8 = uStack_188;
  uStack_f0 = uStack_190;
  uStack_88 = uStack_178;
  local_90 = local_180;
  uStack_78 = uStack_168;
  uStack_80 = uStack_170;
  local_70 = local_160;
  uStack_a8 = uStack_198;
  uStack_98 = uStack_188;
  uStack_a0 = uStack_190;
  FUN_100120f14(&local_100);
  FUN_100120fc8(local_b0);
  uVar1 = local_108;
  uStack_139 = (undefined1)uStack_e8;
  uStack_138 = (undefined7)((ulong)uStack_e8 >> 8);
  local_141 = (undefined1)uStack_f0;
  uStack_140 = (undefined7)((ulong)uStack_f0 >> 8);
  uStack_129 = (undefined1)uStack_d8;
  uStack_128 = (undefined7)((ulong)uStack_d8 >> 8);
  local_131 = (undefined1)local_e0;
  uStack_130 = (undefined7)((ulong)local_e0 >> 8);
  uStack_119 = (undefined1)uStack_c8;
  uStack_118 = (undefined7)((ulong)uStack_c8 >> 8);
  local_121 = (undefined1)uStack_d0;
  uStack_120 = (undefined7)((ulong)uStack_d0 >> 8);
  local_111 = local_c0;
  uStack_149 = (undefined1)uStack_f8;
  uStack_148 = (undefined7)((ulong)uStack_f8 >> 8);
  local_151 = local_100;
  uStack_150 = uStack_ff;
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar3 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(lVar7 + 0x10))
            (&local_1a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar3.unknown,CVar2.unknown);
  CVar5 = SwiftUI::Color::init
                    ((ColorResource)(&local_1a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  SVar6 = SwiftUI::Edge::Set::get_all(CVar5.unknown);
  *(ulong *)((long)param_1 + 0x29) = CONCAT17(uStack_139,uStack_140);
  *(ulong *)((long)param_1 + 0x21) = CONCAT17(local_141,uStack_148);
  *(ulong *)((long)param_1 + 0x39) = CONCAT17(uStack_129,uStack_130);
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(local_131,uStack_138);
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_119,uStack_120);
  *(ulong *)((long)param_1 + 0x41) = CONCAT17(local_121,uStack_128);
  param_1[0xb] = local_111;
  param_1[10] = CONCAT71(uStack_118,uStack_119);
  *param_1 = VVar4.unknown;
  param_1[1] = 0x4010000000000000;
  *(undefined1 *)(param_1 + 2) = uVar1;
  *(ulong *)((long)param_1 + 0x19) = CONCAT17(uStack_149,uStack_150);
  *(ulong *)((long)param_1 + 0x11) = CONCAT17(local_151,uStack_158);
  param_1[0xc] = 0x3fe0000000000000;
  param_1[0xd] = CVar5.unknown;
  *(char *)(param_1 + 0xe) = (char)SVar6.unknown;
  param_1[0x10] = 0;
  param_1[0xf] = 0x401c000000000000;
  param_1[0x12] = 0;
  param_1[0x11] = 0x4008000000000000;
  *(undefined1 *)(param_1 + 0x13) = 0;
  return;
}

