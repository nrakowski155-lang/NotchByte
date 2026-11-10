// rea decompile_all
// name: FUN_10018b9d8
// address: 0x10018b9d8
// body: available
// range: 0x10018b9d8-0x10018bc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018b9d8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  HorizontalAlignment param_5)

{
  uint uVar1;
  LocalizedStringKey LVar2;
  Text TVar3;
  Font FVar4;
  Text TVar5;
  HorizontalAlignment HVar6;
  undefined8 uVar7;
  Text TVar8;
  undefined8 uVar9;
  ulong uVar10;
  String stringLiteral;
  undefined7 uStack_290;
  undefined1 local_289;
  undefined7 uStack_288;
  undefined1 uStack_281;
  undefined7 uStack_280;
  undefined *local_220;
  undefined8 uStack_218;
  undefined1 local_210;
  undefined7 uStack_20f;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined1 local_1f0;
  undefined7 uStack_1ef;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined1 local_1d0;
  undefined7 uStack_1cf;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined *puStack_1c0;
  undefined8 uStack_1b8;
  undefined *local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 uStack_140;
  undefined7 local_13f;
  undefined *local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  
  uVar7 = 0xec0000003a666675;
  stringLiteral.bridgeObject = (void *)0xec0000003a666675;
  stringLiteral.str = (char *)0x747320726568744f;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar3 = SwiftUI::Text::_init(LVar2);
  FVar4 = SwiftUI::Font::get_headline(TVar3.unknown);
  uVar10 = (ulong)(param_4 & 1);
  TVar8 = TVar3;
  uVar9 = uVar7;
  TVar5 = SwiftUI::Text::_font(FVar4.unknown);
  _swift_release(FVar4.unknown);
  FUN_10000e010(TVar3.unknown,uVar7,param_4 & 1);
  _swift_bridgeObjectRelease();
  HVar6 = SwiftUI::HorizontalAlignment::get_leading(param_5);
  local_160 = (undefined *)((ulong)local_160 & 0xffffffffffffff00);
  FUN_10018bc44(&local_e8);
  uStack_1f8 = uStack_c0;
  uStack_1f7 = uStack_bf;
  uStack_200 = local_c8;
  uStack_1ff = uStack_c7;
  uStack_1e8 = uStack_b0;
  uStack_1e7 = uStack_af;
  local_1f0 = local_b8;
  uStack_1ef = uStack_b7;
  uStack_1d8 = uStack_a0;
  uStack_1d7 = uStack_9f;
  uStack_1e0 = local_a8;
  uStack_1df = uStack_a7;
  uStack_1c8 = uStack_90;
  uStack_1c7 = uStack_8f;
  local_1d0 = local_98;
  uStack_1cf = uStack_97;
  uStack_208 = uStack_d0;
  uStack_207 = uStack_cf;
  local_210 = local_d8;
  uStack_20f = uStack_d7;
  uStack_218 = uStack_e0;
  local_220 = local_e8;
  uStack_1b8 = uStack_e0;
  puStack_1c0 = local_e8;
  FUN_10018e22c(&local_220);
  FUN_10018e2a0(&puStack_1c0);
  uStack_281 = (undefined1)uStack_218;
  uStack_280 = (undefined7)((ulong)uStack_218 >> 8);
  local_289 = SUB81(local_220,0);
  uStack_288 = (undefined7)((ulong)local_220 >> 8);
  uStack_158 = 0x4028000000000000;
  local_150 = local_160._0_1_;
  local_13f = uStack_280;
  uStack_147 = uStack_288;
  uStack_140 = uStack_281;
  uStack_148 = local_289;
  param_1[9] = CONCAT71(uStack_20f,local_210);
  param_1[8] = uStack_218;
  param_1[0xb] = CONCAT71(uStack_1ff,uStack_200);
  param_1[10] = CONCAT71(uStack_207,uStack_208);
  param_1[5] = 0x4028000000000000;
  param_1[4] = HVar6.unknown;
  param_1[7] = local_220;
  param_1[6] = CONCAT71(uStack_290,local_160._0_1_);
  param_1[0xf] = CONCAT71(uStack_1df,uStack_1e0);
  param_1[0xe] = CONCAT71(uStack_1e7,uStack_1e8);
  param_1[0x11] = CONCAT71(uStack_1cf,local_1d0);
  param_1[0x10] = CONCAT71(uStack_1d7,uStack_1d8);
  param_1[0xd] = CONCAT71(uStack_1ef,local_1f0);
  param_1[0xc] = CONCAT71(uStack_1f7,uStack_1f8);
  uStack_c7 = uStack_280;
  uVar1 = (uint)uVar9 & 1;
  *param_1 = TVar5.unknown;
  param_1[1] = TVar8.unknown;
  *(char *)(param_1 + 2) = (char)uVar1;
  param_1[3] = uVar10;
  param_1[0x12] = CONCAT71(uStack_1c7,uStack_1c8);
  uStack_e0 = 0x4028000000000000;
  local_d8 = local_160._0_1_;
  uStack_cf = uStack_288;
  local_c8 = uStack_281;
  uStack_d0 = local_289;
  local_160 = HVar6.unknown;
  local_e8 = HVar6.unknown;
  FUN_10000e000(TVar5.unknown,TVar8.unknown,uVar1);
  _swift_bridgeObjectRetain(uVar10);
  FUN_10018e314(&local_160);
  FUN_10018e388(&local_e8);
  FUN_10000e010(TVar5.unknown,TVar8.unknown,uVar1);
  _swift_bridgeObjectRelease(uVar10);
  return;
}

