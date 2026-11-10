// rea decompile_all
// name: FUN_10001abb8
// address: 0x10001abb8
// body: available
// range: 0x10001abb8-0x10001b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001abb8(long param_1,undefined *param_2,undefined *param_3,byte param_4,CGFloat param_5,
                  undefined *param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  __int8 _Var6;
  __int8 _Var7;
  long lVar8;
  undefined *puVar9;
  Color CVar10;
  Color CVar11;
  Color CVar12;
  UnitPoint UVar13;
  UnitPoint UVar14;
  Stop SVar15;
  Stop SVar16;
  Alignment AVar17;
  Alignment AVar18;
  UnitPoint UVar19;
  UnitPoint UVar20;
  Alignment AVar21;
  long lVar22;
  CGFloat location;
  long extraout_x8;
  long extraout_x8_00;
  long lVar23;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  Color CVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined8 uStack_320;
  undefined1 auStack_318 [8];
  undefined8 uStack_310;
  undefined1 auStack_308 [8];
  long alStack_300 [4];
  code *apcStack_2e0 [4];
  long local_2c0 [7];
  undefined *local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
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
  undefined8 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  
  lVar8 = 0;
  puVar33 = param_3;
  apcStack_2e0[3] = (code *)param_6;
  local_2c0[4] = param_1;
  FUN_10050ff44();
  local_2c0[6] = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar8 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar25 = (undefined8 *)((long)apcStack_2e0 + lVar8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar26 = (undefined8 *)((long)puVar25 - extraout_x12);
  puVar9 = &DAT_10075eed8;
  FUN_1000025c4();
  CVar11.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar23 = (long)puVar26 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_2c0[3] = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar23 - extraout_x12_00;
  local_2c0[5] = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar23 - extraout_x12_01;
  local_2c0[0] = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar23 - extraout_x12_02;
  local_2c0[2] = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar24.unknown = (undefined *)(lVar23 - extraout_x12_03);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = (long)CVar24.unknown - extraout_x12_04;
  local_2c0[1] = lVar23;
  CVar10 = SwiftUI::Color::get_black(CVar11);
  CVar11 = SwiftUI::Color::opacity(0.0,CVar10);
  _swift_release();
  CVar10 = SwiftUI::Color::get_black(CVar10);
  uVar27 = 0x3ff0000000000000;
  CVar12 = SwiftUI::Color::opacity(1.0,CVar10);
  _swift_release(CVar10.unknown);
  bVar5 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  UVar13.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x0);
  UVar13.unknown._1_7_ = extraout_var;
  if ((uint)bVar5 == ((uint)UVar13.unknown & 0xff)) {
    SwiftUI::UnitPoint::get_leading(UVar13);
  }
  else {
    SwiftUI::UnitPoint::get_top(UVar13);
  }
  uVar30 = uVar27;
  puVar34 = puVar33;
  bVar5 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  UVar14.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x0);
  UVar14.unknown._1_7_ = extraout_var_00;
  local_288 = puVar9;
  if ((uint)bVar5 == ((uint)UVar14.unknown & 0xff)) {
    SwiftUI::UnitPoint::get_trailing(UVar14);
  }
  else {
    SwiftUI::UnitPoint::get_bottom(UVar14);
  }
  lVar3 = local_2c0[6];
  iVar2 = *(int *)(local_2c0[6] + 0x20);
  apcStack_2e0[2] = (code *)SwiftUI::UnitCurve::typeMetadataAccessor();
  apcStack_2e0[1] = *(code **)(*(long *)(apcStack_2e0[2] + -8) + 0x10);
  (*apcStack_2e0[1])((long)puVar26 + (long)iVar2);
  CVar10 = CVar11;
  _swift_retain();
  uVar28 = 0;
  SVar15 = SwiftUI::Gradient::Stop::init(CVar10,param_5);
  uVar29 = 0x3ff0000000000000;
  SVar16 = SwiftUI::Gradient::Stop::init(CVar12,param_5);
  _swift_release(CVar11.unknown);
  *puVar26 = SVar15.unknown;
  puVar26[1] = uVar28;
  puVar26[2] = SVar16.unknown;
  puVar26[3] = uVar29;
  puVar26[4] = uVar27;
  puVar26[5] = puVar33;
  puVar26[6] = uVar30;
  puVar26[7] = puVar34;
  *(undefined8 *)((long)puVar26 + (long)*(int *)(lVar3 + 0x24)) = 0x10;
  _Var6 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  _Var7 = SwiftUI::Axis::get_rawValue((Axis)0x0);
  AVar18.unknown = (undefined *)0x0;
  if (_Var6 == _Var7) {
    AVar18.unknown = param_2;
  }
  SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  AVar17.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x1);
  AVar17.unknown._1_7_ = extraout_var_01;
  SwiftUI::Alignment::get_center(AVar17);
  SwiftUI::_FrameLayout::_init(AVar18);
  FUN_10001b2a0(puVar26,CVar24.unknown);
  puVar1 = (undefined8 *)(CVar24.unknown + *(int *)(local_288 + 0x24));
  puVar1[1] = uStack_108;
  *puVar1 = local_110;
  puVar1[3] = uStack_f8;
  puVar1[2] = uStack_100;
  puVar1[5] = uStack_e8;
  puVar1[4] = local_f0;
  FUN_10001b2e4(puVar26);
  lVar3 = local_2c0[1];
  lVar22 = local_2c0[1];
  FUN_10001b320();
  CVar11 = SwiftUI::Color::get_black(CVar24);
  uVar27 = uStack_100;
  AVar18 = SwiftUI::Alignment::get_center(CVar11.unknown);
  *(long *)(lVar23 + -0x18) = lVar22;
  *(undefined **)(lVar23 + -0x10) = CVar11.unknown;
  *(undefined **)(lVar23 + -0x20) = AVar18.unknown;
  *(undefined1 *)(lVar23 + -0x28) = 1;
  *(undefined8 *)(lVar23 + -0x30) = 0;
  *(undefined1 *)(lVar23 + -0x38) = 1;
  *(undefined8 *)(lVar23 + -0x40) = 0;
  FUN_1000bf7c8(&local_188,0,1,0,1,0x7ff0000000000000,0,0,1);
  _swift_release();
  CVar10 = SwiftUI::Color::get_black(CVar11);
  CVar11 = SwiftUI::Color::opacity(0.0,CVar10);
  _swift_release();
  CVar10 = SwiftUI::Color::get_black(CVar10);
  uVar30 = 0x3ff0000000000000;
  CVar12 = SwiftUI::Color::opacity(1.0,CVar10);
  _swift_release(CVar10.unknown);
  bVar5 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  UVar19.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x0);
  UVar19.unknown._1_7_ = extraout_var_02;
  if ((uint)bVar5 == ((uint)UVar19.unknown & 0xff)) {
    SwiftUI::UnitPoint::get_trailing(UVar19);
  }
  else {
    SwiftUI::UnitPoint::get_bottom(UVar19);
  }
  uVar28 = uVar30;
  uVar29 = uVar27;
  bVar5 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  UVar20.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x0);
  UVar20.unknown._1_7_ = extraout_var_03;
  if ((uint)bVar5 == ((uint)UVar20.unknown & 0xff)) {
    SwiftUI::UnitPoint::get_leading(UVar20);
  }
  else {
    SwiftUI::UnitPoint::get_top(UVar20);
  }
  lVar23 = local_2c0[6];
  location.unknown = apcStack_2e0[3];
  (*apcStack_2e0[1])((long)puVar25 + (long)*(int *)(local_2c0[6] + 0x20),apcStack_2e0[3],
                     apcStack_2e0[2]);
  CVar10 = CVar11;
  _swift_retain();
  uVar31 = 0;
  SVar15 = SwiftUI::Gradient::Stop::init(CVar10,location);
  uVar32 = 0x3ff0000000000000;
  SVar16 = SwiftUI::Gradient::Stop::init(CVar12,location);
  _swift_release(CVar11.unknown);
  *puVar25 = SVar15.unknown;
  *(undefined8 *)((long)apcStack_2e0 + lVar8 + 8) = uVar31;
  *(undefined **)((long)apcStack_2e0 + lVar8 + 0x10) = SVar16.unknown;
  *(undefined8 *)((long)apcStack_2e0 + lVar8 + 0x18) = uVar32;
  *(undefined8 *)((long)local_2c0 + lVar8) = uVar30;
  *(undefined8 *)((long)local_2c0 + lVar8 + 8) = uVar27;
  *(undefined8 *)((long)local_2c0 + lVar8 + 0x10) = uVar28;
  *(undefined8 *)((long)local_2c0 + lVar8 + 0x18) = uVar29;
  *(undefined8 *)((long)puVar25 + (long)*(int *)(lVar23 + 0x24)) = 0x10;
  _Var6 = SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  _Var7 = SwiftUI::Axis::get_rawValue((Axis)0x0);
  AVar18.unknown = (undefined *)0x0;
  if (_Var6 == _Var7) {
    AVar18.unknown = param_3;
  }
  SwiftUI::Axis::get_rawValue((Axis)(param_4 & 1));
  AVar21.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x1);
  AVar21.unknown._1_7_ = extraout_var_04;
  SwiftUI::Alignment::get_center(AVar21);
  SwiftUI::_FrameLayout::_init(AVar18);
  lVar8 = local_2c0[0];
  FUN_10001b2a0(puVar25,local_2c0[0]);
  puVar26 = (undefined8 *)(lVar8 + *(int *)(local_288 + 0x24));
  puVar26[1] = uStack_d8;
  *puVar26 = local_e0;
  puVar26[3] = uStack_c8;
  puVar26[2] = uStack_d0;
  puVar26[5] = uStack_b8;
  puVar26[4] = local_c0;
  FUN_10001b2e4(puVar25);
  lVar23 = local_2c0[2];
  FUN_10001b320(lVar8,local_2c0[2]);
  lVar4 = local_2c0[5];
  FUN_10001b368(lVar3,local_2c0[5]);
  lVar8 = local_2c0[3];
  FUN_10001b368(lVar23,local_2c0[3]);
  lVar22 = local_2c0[4];
  FUN_10001b368(lVar4,local_2c0[4]);
  puVar9 = &DAT_10075eee0;
  FUN_1000025c4();
  puVar25 = (undefined8 *)(lVar22 + *(int *)(puVar9 + 0x30));
  uStack_238 = uStack_140;
  local_240 = local_148;
  uStack_228 = uStack_130;
  uStack_230 = uStack_138;
  uStack_218 = uStack_120;
  local_220 = local_128;
  local_210 = local_118;
  uStack_278 = uStack_180;
  local_280 = local_188;
  uStack_268 = uStack_170;
  uStack_270 = uStack_178;
  uStack_258 = uStack_160;
  local_260 = local_168;
  uStack_248 = uStack_150;
  uStack_250 = uStack_158;
  puVar25[5] = uStack_160;
  puVar25[4] = local_168;
  puVar25[7] = uStack_150;
  puVar25[6] = uStack_158;
  puVar25[1] = uStack_180;
  *puVar25 = local_188;
  puVar25[3] = uStack_170;
  puVar25[2] = uStack_178;
  puVar25[0xe] = local_118;
  puVar25[0xb] = uStack_130;
  puVar25[10] = uStack_138;
  puVar25[0xd] = uStack_120;
  puVar25[0xc] = local_128;
  puVar25[9] = uStack_140;
  puVar25[8] = local_148;
  FUN_10001b368(lVar8,lVar22 + *(int *)(puVar9 + 0x40));
  FUN_100003c28(&local_280);
  FUN_10001b3b0(lVar23);
  FUN_10001b3b0(lVar3);
  FUN_10001b3b0(lVar8);
  uStack_1b8 = uStack_140;
  local_1c0 = local_148;
  uStack_1a8 = uStack_130;
  uStack_1b0 = uStack_138;
  uStack_198 = uStack_120;
  local_1a0 = local_128;
  local_190 = local_118;
  uStack_1f8 = uStack_180;
  local_200 = local_188;
  uStack_1e8 = uStack_170;
  uStack_1f0 = uStack_178;
  uStack_1d8 = uStack_160;
  local_1e0 = local_168;
  uStack_1c8 = uStack_150;
  uStack_1d0 = uStack_158;
  FUN_10001b3f0(&local_200);
  FUN_10001b3b0(lVar4);
  return;
}

