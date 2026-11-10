// rea decompile_all
// name: FUN_10018bd8c
// address: 0x10018bd8c
// body: available
// range: 0x10018bd8c-0x10018c267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018bd8c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,
                  undefined8 param_9)

{
  undefined4 uVar1;
  int iVar2;
  ColorResource CVar3;
  undefined8 *puVar4;
  Design DVar5;
  RoundedCornerStyle RVar6;
  undefined *puVar7;
  LocalizedStringKey LVar8;
  Text TVar9;
  undefined7 extraout_var;
  Font FVar10;
  Text TVar11;
  Color CVar12;
  Text TVar13;
  EdgeInsets EVar14;
  Set _all;
  undefined7 extraout_var_00;
  Text TVar16;
  undefined1 *puVar17;
  Set SVar18;
  ulong uVar19;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar20;
  long extraout_x8_01;
  undefined *puVar21;
  long extraout_x8_02;
  long lVar22;
  CGFloat size;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  String stringLiteral;
  undefined8 uStack_170;
  undefined2 auStack_168 [4];
  ColorResource local_160;
  long local_158;
  undefined *local_150;
  undefined *local_148;
  undefined *local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined1 local_118;
  undefined4 local_117;
  undefined3 uStack_113;
  undefined1 local_110;
  undefined2 uStack_10f;
  undefined4 uStack_10d;
  undefined *local_108;
  undefined *puStack_100;
  byte local_f8;
  undefined7 uStack_f7;
  ulong uStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 local_90;
  undefined1 *puVar15;
  
  puVar7 = &DAT_10075e428;
  FUN_1000025c4();
  local_140 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar20 = (undefined8 *)((long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_130 = puVar20;
  local_148 = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_148 + -8) + 0x40));
  puVar20 = (undefined8 *)((long)puVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_138 = puVar20;
  local_150 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_158 = *(long *)(local_150 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_158 + 0x40));
  puVar21 = (undefined *)((long)puVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e588;
  local_160.unknown = puVar21;
  FUN_1000025c4();
  size.unknown = (undefined *)
                 (*PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar22 = (long)puVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  stringLiteral.bridgeObject = &DAT_e500000000000000;
  stringLiteral.str = (char *)0x216c6f6f43;
  puVar15 = &DAT_e500000000000000;
  LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar22 + -8) = 0x100;
  *(undefined8 *)(lVar22 + -0x10) = 0;
  param_8 = param_8 & 1;
  TVar9 = SwiftUI::Text::_init(LVar8);
  SwiftUI::Font::Weight::get_medium((Weight)TVar9.unknown);
  DVar5 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar5.value) + -8) + 0x38))
            (lVar22,1,1,CONCAT71(extraout_var,DVar5.value));
  FVar10 = SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(lVar22,&DAT_10075e588);
  SVar18.unknown = (undefined *)(ulong)(param_8 & 1);
  TVar16 = TVar9;
  puVar17 = puVar15;
  TVar11 = SwiftUI::Text::_font(FVar10.unknown);
  _swift_release(FVar10.unknown);
  FUN_10000e010(TVar9.unknown,puVar15,param_8 & 1);
  _swift_bridgeObjectRelease(param_9);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  puVar7 = local_150;
  puVar21 = local_150;
  FUN_100009074(local_150,&DAT_100782d58);
  CVar3.unknown = local_160.unknown;
  (**(code **)(local_158 + 0x10))(local_160.unknown,puVar21,puVar7);
  CVar12 = SwiftUI::Color::init(CVar3);
  local_108 = CVar12.unknown;
  FUN_10002e6cc();
  uVar19 = (ulong)((uint)puVar17 & 1);
  TVar9 = TVar11;
  puVar7 = TVar16.unknown;
  TVar13 = SwiftUI::Text::_foregroundStyle();
  FUN_10000e010(TVar11.unknown,TVar16.unknown,(uint)puVar17 & 1);
  _swift_release(CVar12.unknown);
  _swift_bridgeObjectRelease();
  SVar18 = SwiftUI::Edge::Set::get_horizontal(SVar18);
  uVar23 = 0x4030000000000000;
  EVar14 = SwiftUI::EdgeInsets::init(SVar18.unknown);
  local_108 = (undefined *)(CONCAT71(local_108._1_7_,(byte)puVar7) & 0xffffffffffffff01);
  local_110 = 0;
  uVar26 = param_3;
  uVar27 = param_4;
  uVar28 = param_5;
  _all = SwiftUI::Edge::Set::get_vertical(EVar14.unknown);
  uVar24 = 0x4020000000000000;
  EVar14 = SwiftUI::EdgeInsets::init(_all.unknown);
  local_118 = 0;
  local_e8 = SUB81(SVar18.unknown,0);
  iStack_c0 = (uint)CONCAT21(uStack_10f,local_110) << 8;
  uStack_bc = uStack_10d;
  local_b8 = CONCAT31((int3)local_117,(char)_all.unknown);
  uStack_b4 = CONCAT31(uStack_113,(char)((uint)local_117 >> 0x18));
  uStack_a0 = (undefined1)uVar27;
  uStack_9f = (undefined7)((ulong)uVar27 >> 8);
  uStack_98 = (undefined1)uVar28;
  uStack_97 = (undefined7)((ulong)uVar28 >> 8);
  local_90 = 0;
  local_108 = TVar13.unknown;
  puStack_100 = TVar9.unknown;
  local_f8 = (byte)puVar7 & 1;
  uStack_f0 = uVar19;
  uStack_e0 = uVar23;
  local_d8 = param_3;
  uStack_d0 = param_4;
  local_c8 = param_5;
  uStack_b0 = uVar24;
  local_a8 = uVar26;
  CVar12 = SwiftUI::Color::get_blue(EVar14.unknown);
  iVar2 = *(int *)(local_148 + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  puVar20 = local_138;
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar6.value) + -8) + 0x68))
            ((long)local_138 + (long)iVar2,uVar1,CONCAT71(extraout_var_00,RVar6.value));
  puVar21 = PTR_typeMetadataAccessor_1006ffa50;
  auVar25 = NEON_fmov(0x4028000000000000,8);
  puVar20[1] = auVar25._8_8_;
  *puVar20 = auVar25._0_8_;
  puVar4 = local_130;
  puVar7 = local_140;
  FUN_100009368(puVar20,(long)local_130 + (long)*(int *)(local_140 + 0x34),
                PTR_typeMetadataAccessor_1006ffa50);
  *puVar4 = CVar12.unknown;
  *(undefined2 *)((long)puVar4 + (long)*(int *)(puVar7 + 0x38)) = 0x100;
  puVar7 = &DAT_10076af00;
  FUN_1000025c4();
  FUN_100009848(puVar4,(long)param_1 + (long)*(int *)(puVar7 + 0x24),&DAT_10075e428);
  param_1[9] = CONCAT44(uStack_bc,iStack_c0);
  param_1[8] = local_c8;
  param_1[0xb] = uStack_b0;
  param_1[10] = CONCAT44(uStack_b4,local_b8);
  param_1[0xd] = CONCAT71(uStack_9f,uStack_a0);
  param_1[0xc] = local_a8;
  *(ulong *)((long)param_1 + 0x71) = CONCAT17(local_90,uStack_97);
  *(ulong *)((long)param_1 + 0x69) = CONCAT17(uStack_98,uStack_9f);
  param_1[1] = puStack_100;
  *param_1 = local_108;
  param_1[3] = uStack_f0;
  param_1[2] = CONCAT71(uStack_f7,local_f8);
  param_1[5] = uStack_e0;
  param_1[4] = CONCAT71(uStack_e7,local_e8);
  param_1[7] = uStack_d0;
  param_1[6] = local_d8;
  _swift_retain(CVar12.unknown);
  FUN_10002e2b8(&local_108);
  FUN_100009a38(puVar4,&DAT_10075e428);
  FUN_100014e90(puVar20,puVar21);
  _swift_release(CVar12.unknown);
  FUN_1000202dc(&local_108);
  return;
}

