// rea decompile_all
// name: FUN_100070bfc
// address: 0x100070bfc
// body: available
// range: 0x100070bfc-0x100070e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100070bfc(undefined8 *param_1,Text param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,byte param_8,
                  undefined8 param_9)

{
  uint uVar1;
  LocalizedStringKey LVar2;
  Text TVar3;
  Text TVar4;
  Set _all;
  undefined8 uVar5;
  undefined8 uVar6;
  Text TVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  String stringLiteral;
  String stringLiteral_00;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined *local_170;
  undefined8 uStack_168;
  byte local_160;
  undefined7 uStack_15f;
  undefined8 local_158;
  undefined8 local_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined *local_118;
  undefined8 uStack_110;
  byte local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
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
  
  uVar5 = 0x80000001005a3a90;
  stringLiteral.bridgeObject = (void *)0x80000001005a3a90;
  stringLiteral.str = (char *)0xd000000000000014;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_8 = param_8 & 1;
  TVar3 = SwiftUI::Text::_init(LVar2);
  SwiftUI::Font::Weight::get_medium((Weight)TVar3.unknown);
  uVar6 = 0;
  TVar7 = TVar3;
  uVar8 = uVar5;
  TVar4 = SwiftUI::Text::_fontWeight(param_2);
  param_8 = param_8 & 1;
  uVar9 = uVar8;
  FUN_10000e010(TVar3.unknown,uVar5);
  _swift_bridgeObjectRelease(param_9);
  FUN_1000f5240(&local_220);
  uVar5 = 0x80000001005a3ab0;
  stringLiteral_00.bridgeObject = (void *)0x80000001005a3ab0;
  stringLiteral_00.str = (char *)0xd000000000000076;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  param_8 = param_8 & 1;
  TVar3 = SwiftUI::Text::_init(LVar2);
  _all = SwiftUI::Edge::Set::get_horizontal(TVar3.unknown);
  uVar10 = 0x4048000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  uStack_198 = uStack_1f8;
  local_1a0 = local_200;
  uStack_188 = uStack_1e8;
  uStack_190 = uStack_1f0;
  uStack_178 = uStack_1d8;
  local_180 = local_1e0;
  uStack_1b8 = uStack_218;
  local_1c0 = local_220;
  uStack_1a8 = uStack_208;
  uStack_1b0 = uStack_210;
  param_1[6] = uStack_218;
  param_1[5] = local_220;
  local_160 = param_8 & 1;
  uVar1 = (uint)TVar7.unknown & 1;
  local_150 = 0x3fe8000000000000;
  uStack_148 = SUB81(_all.unknown,0);
  local_120 = 0;
  *param_1 = TVar4.unknown;
  param_1[1] = uVar6;
  *(char *)(param_1 + 2) = (char)uVar1;
  param_1[3] = uVar8;
  param_1[4] = 0x3fd0000000000000;
  param_1[0xe] = uStack_1d8;
  param_1[0xd] = local_1e0;
  param_1[0xc] = uStack_1e8;
  param_1[0xb] = uStack_1f0;
  param_1[10] = uStack_1f8;
  param_1[9] = local_200;
  param_1[8] = uStack_208;
  param_1[7] = uStack_210;
  param_1[0x12] = uVar9;
  param_1[0x11] = CONCAT71(uStack_15f,param_8) & 0xffffffffffffff01;
  param_1[0x10] = uVar5;
  param_1[0xf] = TVar3.unknown;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x18] = param_5;
  param_1[0x17] = param_4;
  param_1[0x16] = param_3;
  param_1[0x15] = uVar10;
  param_1[0x14] = CONCAT71(uStack_147,uStack_148);
  param_1[0x13] = 0x3fe8000000000000;
  uStack_f8 = 0x3fe8000000000000;
  local_c8 = 0;
  local_170 = TVar3.unknown;
  uStack_168 = uVar5;
  local_158 = uVar9;
  local_140 = uVar10;
  uStack_138 = param_3;
  local_130 = param_4;
  uStack_128 = param_5;
  local_118 = TVar3.unknown;
  uStack_110 = uVar5;
  local_108 = local_160;
  local_100 = uVar9;
  local_f0 = uStack_148;
  local_e8 = uVar10;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  FUN_10000e000(TVar4.unknown,uVar6,uVar1);
  _swift_bridgeObjectRetain(uVar8);
  FUN_1000724b4(&local_1c0);
  FUN_10002e2b8(&local_170);
  FUN_1000202dc(&local_118);
  uStack_98 = uStack_1f8;
  local_a0 = local_200;
  uStack_88 = uStack_1e8;
  uStack_90 = uStack_1f0;
  uStack_78 = uStack_1d8;
  local_80 = local_1e0;
  uStack_b8 = uStack_218;
  local_c0 = local_220;
  uStack_a8 = uStack_208;
  uStack_b0 = uStack_210;
  FUN_100072524(&local_c0);
  FUN_10000e010(TVar4.unknown,uVar6,uVar1);
  _swift_bridgeObjectRelease(uVar8);
  return;
}

