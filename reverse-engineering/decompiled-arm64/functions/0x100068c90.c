// rea decompile_all
// name: FUN_100068c90
// address: 0x100068c90
// body: available
// range: 0x100068c90-0x100068f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100068c90(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  Text TVar6;
  Binding BVar7;
  undefined8 uVar9;
  String stringLiteral;
  undefined1 local_230 [32];
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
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
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 uVar8;
  
  stringLiteral.bridgeObject = (void *)0xe600000000000000;
  stringLiteral.str = (char *)0x3a6874646957;
  uVar8 = 0xe600000000000000;
  LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar5 = SwiftUI::Text::_init(LVar4);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar9 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  TVar6 = TVar5;
  FUN_10006a498();
  FUN_10049b4ac(&local_210,uVar1,uVar2,uVar9,uVar3,&DAT_100712620,TVar6.unknown);
  BVar7.unknown = &DAT_100615038;
  _swift_getKeyPath();
  uStack_c8 = uStack_208;
  local_d0 = local_210;
  uStack_b8 = uStack_1f8;
  local_c0 = uStack_200;
  uStack_a8 = uStack_1e8;
  local_b0 = local_1f0;
  local_98 = uStack_1d8;
  uStack_a0 = uStack_1e0;
  FUN_1000025c4(&DAT_100761810);
  SwiftUI::Binding::_get_subscript(BVar7);
  _swift_release(BVar7.unknown);
  uStack_1c8 = uStack_c8;
  local_1d0 = local_d0;
  uStack_1b8 = uStack_b8;
  uStack_1c0 = local_c0;
  uStack_1a8 = uStack_a8;
  local_1b0 = local_b0;
  uStack_198 = local_98;
  uStack_1a0 = uStack_a0;
  FUN_10006a5f0(&local_1d0);
  BVar7.unknown = &DAT_100615058;
  _swift_getKeyPath();
  local_d0 = local_130;
  uStack_c8 = uStack_128;
  local_c0 = local_120;
  uStack_b8 = uStack_118;
  FUN_1000025c4(&DAT_100760728);
  SwiftUI::Binding::_get_subscript(BVar7);
  _swift_release(uStack_128);
  _swift_release(BVar7.unknown);
  _swift_release(local_130);
  uVar1 = local_188;
  BVar7.unknown = &DAT_100615078;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100760730);
  SwiftUI::Binding::_get_subscript(BVar7);
  _swift_release(uStack_180);
  _swift_release(BVar7.unknown);
  _swift_release(local_188);
  param_4 = param_4 & 1;
  local_188 = local_d0;
  uStack_180 = uStack_c8;
  local_178 = local_c0;
  uStack_168 = 0x4028000000000000;
  local_170 = 0x4008000000000000;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 1;
  uStack_140 = 0x4069000000000000;
  local_148 = 0x3ff0000000000000;
  local_138 = 2;
  uStack_128 = uStack_c8;
  local_130 = local_d0;
  uStack_118 = 0x4008000000000000;
  local_120 = local_c0;
  uStack_f8 = CONCAT71(uStack_14f,1);
  local_e0 = 2;
  local_100 = 0;
  uStack_e8 = 0x4069000000000000;
  local_f0 = 0x3ff0000000000000;
  uStack_108 = 0;
  local_110 = 0x4028000000000000;
  local_b0 = 0x4028000000000000;
  uStack_b8 = 0x4008000000000000;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_98 = CONCAT71(local_98._1_7_,1);
  uStack_88 = 0x4069000000000000;
  local_90 = 0x3ff0000000000000;
  local_80 = 2;
  FUN_10000e000(TVar5.unknown,uVar8,param_4);
  _swift_bridgeObjectRetain(param_5);
  FUN_100043788(&local_188);
  FUN_100043870(&local_d0);
  FUN_10000e010(TVar5.unknown,uVar8,param_4);
  _swift_bridgeObjectRelease(param_5);
  *param_1 = TVar5.unknown;
  param_1[1] = uVar8;
  *(char *)(param_1 + 2) = (char)param_4;
  local_230._0_4_ = (undefined4)uVar1;
  *(undefined4 *)((long)param_1 + 0x11) = local_230._0_4_;
  local_230._3_4_ = (undefined4)((ulong)uVar1 >> 0x18);
  *(undefined4 *)((long)param_1 + 0x14) = local_230._3_4_;
  param_1[3] = param_5;
  param_1[9] = uStack_108;
  param_1[8] = local_110;
  param_1[0xb] = uStack_f8;
  param_1[10] = local_100;
  param_1[0xd] = uStack_e8;
  param_1[0xc] = local_f0;
  *(undefined1 *)(param_1 + 0xe) = local_e0;
  param_1[5] = uStack_128;
  param_1[4] = local_130;
  param_1[7] = uStack_118;
  param_1[6] = local_120;
  return;
}

