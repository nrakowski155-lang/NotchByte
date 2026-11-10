// rea decompile_all
// name: FUN_10009e284
// address: 0x10009e284
// body: available
// range: 0x10009e284-0x10009e967 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009e284(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  PinnedScrollableViews PVar6;
  undefined *puVar7;
  VerticalAlignment VVar8;
  CGSize CVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  ulong uVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x13;
  Set SVar12;
  code *pcVar13;
  GeometryProxy GVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  UnitCurve UVar21;
  undefined *puVar22;
  Alignment width;
  undefined *local_190 [5];
  undefined *local_168 [2];
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  undefined8 local_100;
  undefined8 uStack_f8;
  code *local_e8;
  undefined *puStack_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
  local_190[2] = (undefined *)param_6;
  local_190[3] = (undefined *)param_7;
  local_168[1] = (undefined *)param_8;
  local_130 = param_1;
  local_138 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_140 = *(long *)(local_138 + -8);
  local_150 = *(long *)(local_140 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)local_190 - (extraout_x13 + 0xfU & 0xfffffffffffffff0);
  local_148 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  local_118 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_00;
  local_158 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_01;
  local_120 = lVar10;
  PVar6 = SwiftUI::PinnedScrollableViews::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(PVar6.unknown + -8) + 0x40));
  puVar22 = &DAT_100763478;
  FUN_1000025c4();
  lVar20 = *(long *)(puVar22 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar18 = (lVar10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100763468;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  SVar12.unknown = (undefined *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_100763458;
  FUN_1000025c4();
  local_190[0] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  GVar14.unknown = SVar12.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100763448;
  FUN_1000025c4();
  local_190[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar10 = (long)GVar14.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100763438;
  FUN_1000025c4();
  local_190[4] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  UVar21.unknown = (undefined *)(lVar10 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  VVar8.unknown = &DAT_100763428;
  FUN_1000025c4();
  local_168[0] = VVar8.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar8.unknown + -8) + 0x40));
  local_128 = (long)UVar21.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  VVar8 = SwiftUI::VerticalAlignment::get_top(VVar8);
  local_100 = local_190[2];
  uStack_f8 = local_190[3];
  local_b8 = 0;
  FUN_100002a04(&DAT_100763498,PTR_typeMetadataAccessor_100700018,
                PTR_SwiftUI__SwiftUI__PinnedScrollableViews_>Swift__OptionSet_100700020);
  Swift::OptionSet::_init();
  FUN_1000025c4(&DAT_1007634a0);
  FUN_10009f6d4();
  SwiftUI::LazyHStack::_init(VVar8,(PinnedScrollableViews)0x0);
  (**(code **)(lVar20 + 0x10))(SVar12.unknown,lVar18,puVar22);
  (**(code **)(lVar20 + 8))(lVar18,puVar22);
  FUN_100009848(SVar12.unknown,GVar14.unknown,&DAT_100763468);
  iVar3 = *(int *)(local_190[0] + 0x24);
  *(undefined8 *)(GVar14.unknown + iVar3) = param_2;
  *(undefined8 *)((long)(GVar14.unknown + iVar3) + 8) = 0;
  FUN_100009a38(SVar12.unknown,&DAT_100763468);
  SVar12 = SwiftUI::Edge::Set::get_leading(SVar12);
  puVar22 = (undefined *)0x4044000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
  width.unknown = puVar22;
  FUN_100009848(GVar14.unknown,lVar10,&DAT_100763458);
  puVar1 = (undefined1 *)(lVar10 + *(int *)(local_190[1] + 0x24));
  *puVar1 = (char)SVar12.unknown;
  *(undefined **)(puVar1 + 8) = puVar22;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(GVar14.unknown,&DAT_100763458);
  CVar9 = SwiftUI::GeometryProxy::get_size(GVar14);
  SwiftUI::Alignment::get_top((Alignment)CVar9.unknown);
  SwiftUI::_FrameLayout::_init(width);
  FUN_100009848(lVar10,UVar21.unknown,&DAT_100763448);
  puVar2 = (undefined8 *)(UVar21.unknown + *(int *)(local_190[4] + 0x24));
  uVar4 = CONCAT44(uStack_b4,local_b8);
  puVar2[1] = uStack_b0;
  *puVar2 = uVar4;
  puVar2[3] = uStack_a0;
  puVar2[2] = local_a8;
  puVar2[5] = uStack_90;
  puVar2[4] = local_98;
  FUN_100009a38(lVar10,&DAT_100763448);
  lVar10 = local_128;
  puVar22 = &DAT_100763438;
  FUN_100009848(UVar21.unknown,local_128,&DAT_100763438);
  *(undefined2 *)(lVar10 + *(int *)(local_168[0] + 0x24)) = 0;
  FUN_100009a38();
  lVar18 = local_120;
  UVar21 = SwiftUI::UnitCurve::get_easeIn(UVar21);
  lVar10 = local_158;
  UVar21 = SwiftUI::UnitCurve::get_easeInOut(UVar21);
  local_168[1] = (undefined *)SwiftUI::Alignment::get_center(UVar21.unknown);
  puVar7 = local_138;
  lVar20 = local_140;
  pcVar13 = *(code **)(local_140 + 0x10);
  local_168[0] = puVar22;
  (*pcVar13)(local_118,lVar18,local_138);
  lVar18 = local_148;
  (*pcVar13)(local_148,lVar10,puVar7);
  uVar11 = (ulong)*(byte *)(lVar20 + 0x50);
  uVar15 = uVar11 + 0x11 & (uVar11 ^ 0xffffffffffffffff);
  uVar16 = local_150 + 7 + uVar15 & 0xfffffffffffffff8;
  uVar17 = uVar11 + uVar16 + 8 & (uVar11 ^ 0xffffffffffffffff);
  uVar19 = local_150 + 7 + uVar17 & 0xfffffffffffffff8;
  puVar22 = &DAT_10070a940;
  _swift_allocObject(&DAT_10070a940,uVar19 + 8,uVar11 | 7);
  puVar22[0x10] = 0;
  pcVar13 = *(code **)(lVar20 + 0x20);
  (*pcVar13)(puVar22 + uVar15,local_118,puVar7);
  *(undefined8 *)(puVar22 + uVar16) = 0x405a400000000000;
  (*pcVar13)(puVar22 + uVar17,lVar18,puVar7);
  *(undefined8 *)(puVar22 + uVar19) = 0x403e000000000000;
  local_e8 = FUN_10001b57c;
  local_d8 = 0;
  puStack_e0 = puVar22;
  FUN_1000025c4(&DAT_10075ef00);
  FUN_100009b40(&DAT_10075eef8,&DAT_10075ef00,
                PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
            ((Storage)((char)&stack0xfffffffffffffff0 + 0x28));
  lVar5 = local_128;
  lVar18 = local_130;
  FUN_100009848(local_128,local_130,&DAT_100763428);
  puVar22 = &DAT_100763410;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(lVar18 + *(int *)(puVar22 + 0x24));
  *puVar2 = local_168[1];
  puVar2[1] = local_168[0];
  puVar2[2] = local_d0;
  puVar2[3] = uStack_c8;
  *(undefined1 *)(puVar2 + 4) = local_c0;
  pcVar13 = *(code **)(lVar20 + 8);
  (*pcVar13)(lVar10,puVar7);
  (*pcVar13)(local_120,puVar7);
  FUN_100009a38(lVar5,&DAT_100763428);
  return;
}

