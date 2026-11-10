// rea decompile_all
// name: FUN_10008e174
// address: 0x10008e174
// body: available
// range: 0x10008e174-0x10008e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008e174(undefined8 *param_1,Alignment param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5,Alignment param_6)

{
  byte bVar1;
  Design DVar2;
  undefined7 extraout_var;
  Font FVar4;
  undefined *puVar5;
  Color CVar6;
  undefined *puVar7;
  Weight WVar8;
  long lVar9;
  long extraout_x8;
  long lVar10;
  CGFloat size;
  undefined *local_210;
  undefined *local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined *puStack_1e8;
  undefined8 local_1e0;
  undefined *puStack_1d8;
  undefined *local_1d0;
  byte local_1c0;
  undefined7 uStack_1bf;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined *local_178;
  undefined2 local_170;
  undefined4 uStack_16e;
  undefined2 uStack_16a;
  undefined *puStack_168;
  undefined *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  byte local_148;
  undefined4 local_147;
  undefined3 uStack_143;
  undefined *local_140;
  undefined2 local_138;
  undefined4 local_136;
  undefined2 local_132;
  undefined *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined *puStack_108;
  undefined8 local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined *puStack_b8;
  undefined8 uStack_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  long lVar3;
  
  FVar4.unknown = param_6.unknown;
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,DVar2.value);
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  size.unknown = (undefined *)((long)&local_210 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  param_5 = param_5 & 1;
  FUN_10000e000(param_3,param_4,param_5);
  WVar8.unknown = param_6.unknown;
  _swift_bridgeObjectRetain();
  SwiftUI::Font::Weight::get_regular(WVar8);
  WVar8.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Font_Design_default_SwiftUI_Font_Design_Type___>_SwiftUI_Font_Design_1007003b0
  ;
  lVar9 = lVar3;
  (**(code **)(lVar10 + 0x68))(size.unknown);
  FVar4 = SwiftUI::Font::system(size,WVar8,(Design)(__int8)lVar9,FVar4);
  (**(code **)(lVar10 + 8))(size.unknown,lVar3);
  puVar5 = &DAT_1006170b8;
  _swift_getKeyPath();
  local_1c0 = param_5;
  FUN_10000e000(param_3,param_4,param_5);
  CVar6.unknown = param_6.unknown;
  _swift_bridgeObjectRetain();
  local_208 = (undefined *)SwiftUI::Color::get_secondary(CVar6);
  bVar1 = local_1c0;
  local_180 = CONCAT31((int3)local_d0,local_1c0);
  uStack_17c = local_d0._3_4_;
  local_170 = 0x100;
  uStack_16e = (undefined4)local_120;
  uStack_16a = local_120._4_2_;
  puVar7 = &DAT_1006170e8;
  local_190 = param_3;
  uStack_188 = param_4;
  local_178 = param_6.unknown;
  puStack_168 = puVar5;
  local_160 = FVar4.unknown;
  _swift_getKeyPath();
  uStack_1f0 = CONCAT44(uStack_17c,local_180);
  uStack_1f8 = uStack_188;
  local_200 = local_190;
  puStack_1e8 = local_178;
  local_1e0 = CONCAT26(uStack_16a,CONCAT42(uStack_16e,local_170));
  puStack_1d8 = puStack_168;
  local_1d0 = local_160;
  local_148 = bVar1;
  uStack_143 = (undefined3)((ulong)local_d0 >> 0x20);
  local_138 = 0x100;
  local_136 = (undefined4)local_120;
  local_132 = local_120._4_2_;
  local_210 = puVar7;
  local_158 = param_3;
  uStack_150 = param_4;
  local_147 = (undefined4)local_d0;
  local_140 = param_6.unknown;
  local_130 = puVar5;
  puStack_128 = FVar4.unknown;
  FUN_1000941d8(&local_190);
  FUN_100094230(&local_158);
  FUN_10000e010(param_3,param_4,param_5);
  _swift_bridgeObjectRelease();
  SwiftUI::Alignment::get_leading(param_6);
  puVar7 = local_208;
  puVar5 = local_210;
  uStack_118 = uStack_1f8;
  local_120 = local_200;
  puStack_108 = puStack_1e8;
  uStack_110 = uStack_1f0;
  puStack_f8 = puStack_1d8;
  local_100 = local_1e0;
  local_f0 = local_1d0;
  puStack_e8 = local_210;
  local_e0 = local_208;
  SwiftUI::_FrameLayout::_init(param_2);
  param_1[5] = puStack_f8;
  param_1[4] = local_100;
  param_1[7] = puStack_e8;
  param_1[6] = local_f0;
  param_1[8] = local_e0;
  param_1[1] = uStack_118;
  *param_1 = local_120;
  param_1[3] = puStack_108;
  param_1[2] = uStack_110;
  param_1[10] = uStack_1b8;
  param_1[9] = CONCAT71(uStack_1bf,local_1c0);
  param_1[0xc] = uStack_1a8;
  param_1[0xb] = uStack_1b0;
  param_1[0xe] = uStack_198;
  param_1[0xd] = local_1a0;
  puStack_b8 = puStack_1e8;
  local_c0 = uStack_1f0;
  puStack_a8 = puStack_1d8;
  uStack_b0 = local_1e0;
  uStack_c8 = uStack_1f8;
  local_d0 = local_200;
  local_a0 = local_1d0;
  puStack_98 = puVar5;
  local_90 = puVar7;
  FUN_1000437bc(&local_120);
  FUN_1000438a0(&local_d0);
  return;
}

