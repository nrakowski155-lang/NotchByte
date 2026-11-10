// rea decompile_all
// name: FUN_10001ff20
// address: 0x10001ff20
// body: available
// range: 0x10001ff20-0x100020087 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001ff20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,byte param_8,
                  undefined8 param_9)

{
  LocalizedStringKey LVar1;
  Text TVar2;
  Set _all;
  EdgeInsets EVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  String stringLiteral;
  undefined *local_160;
  undefined8 uStack_158;
  byte local_150;
  undefined8 local_148;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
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
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar5 = 0x80000001005a2910;
  stringLiteral.bridgeObject = (void *)0x80000001005a2910;
  stringLiteral.str = (char *)0xd000000000000065;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_8 = param_8 & 1;
  TVar2 = SwiftUI::Text::_init(LVar1);
  _all = SwiftUI::Edge::Set::get_top(TVar2.unknown);
  uVar6 = 0x4040000000000000;
  EVar3 = SwiftUI::EdgeInsets::init(_all.unknown);
  local_150 = param_8 & 1;
  local_140 = SUB81(_all.unknown,0);
  local_118 = 0;
  local_160 = TVar2.unknown;
  uStack_158 = uVar5;
  local_148 = param_9;
  local_138 = uVar6;
  uStack_130 = param_3;
  local_128 = param_4;
  uStack_120 = param_5;
  SwiftUI::Alignment::get_center((Alignment)EVar3.unknown);
  FUN_1000bfd00(&local_110,0,1,0,1,0x7ff0000000000000,0,0,1,0,1);
  FUN_1000202dc(&local_160);
  puVar4 = &DAT_1006123e0;
  _swift_getKeyPath();
  param_1[0x11] = uStack_88;
  param_1[0x10] = local_90;
  param_1[0x13] = uStack_78;
  param_1[0x12] = uStack_80;
  param_1[0x15] = uStack_68;
  param_1[0x14] = local_70;
  param_1[0x17] = uStack_58;
  param_1[0x16] = uStack_60;
  param_1[9] = uStack_c8;
  param_1[8] = local_d0;
  param_1[0xb] = uStack_b8;
  param_1[10] = uStack_c0;
  param_1[0xd] = uStack_a8;
  param_1[0xc] = local_b0;
  param_1[0xf] = uStack_98;
  param_1[0xe] = uStack_a0;
  param_1[1] = uStack_108;
  *param_1 = local_110;
  param_1[3] = uStack_f8;
  param_1[2] = uStack_100;
  param_1[5] = uStack_e8;
  param_1[4] = local_f0;
  param_1[7] = uStack_d8;
  param_1[6] = uStack_e0;
  param_1[0x18] = 0x3fe0000000000000;
  param_1[0x19] = puVar4;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  return;
}

