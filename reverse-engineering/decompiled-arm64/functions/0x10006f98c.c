// rea decompile_all
// name: FUN_10006f98c
// address: 0x10006f98c
// body: available
// range: 0x10006f98c-0x10006ff6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010006fcb0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10006f98c(long param_1,long param_2,undefined8 param_3,StringInterpolation param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  StringInterpolation SVar7;
  char *pcVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  Font FVar11;
  Text TVar12;
  Text TVar13;
  undefined *puVar14;
  Text TVar15;
  Text TVar16;
  VerticalAlignment VVar17;
  Text TVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined8 uVar24;
  Text TVar25;
  undefined *puVar26;
  HierarchicalShapeStyle HVar27;
  undefined *puVar28;
  ulong uVar29;
  long extraout_x8;
  undefined8 *puVar30;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar31;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String stringLiteral;
  undefined8 uStack_140;
  undefined2 auStack_138 [4];
  undefined8 uStack_130;
  uint local_128;
  uint local_124;
  undefined *local_120;
  undefined *local_118;
  Text local_110;
  Text TStack_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  undefined8 *local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined *puStack_b8;
  undefined1 local_b0;
  undefined *local_a8;
  undefined8 uStack_a0;
  void *pvVar18;
  undefined8 uVar19;
  
  puVar26 = &DAT_100761cd0;
  local_100 = param_2;
  local_c8 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar26 + -8) + 0x40));
  lVar31 = (long)&uStack_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar31;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar30 = (undefined8 *)(lVar31 - extraout_x12);
  local_d8 = puVar30;
  SVar7 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar7.unknown + -8) + 0x40));
  SVar7.unknown = (undefined *)((long)puVar30 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar26 = &DAT_100761cd8;
  FUN_1000025c4();
  local_e8 = *(long *)(puVar26 + -8);
  local_e0 = puVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar31 = (long)SVar7.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar31;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar31 = lVar31 - extraout_x12_00;
  local_f8 = lVar31;
  SwiftUI::LocalizedStringKey::StringInterpolation::init(2,1);
  SVar33.bridgeObject = (void *)0xe100000000000000;
  SVar33.str = (char *)0x76;
  pvVar18 = (void *)0xe100000000000000;
  pcVar8 = (char *)0x76;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar33,param_4);
  FUN_1001a8bc4();
  SVar34.bridgeObject = pvVar18;
  SVar34.str = pcVar8;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar34,param_4);
  _swift_bridgeObjectRelease(pvVar18);
  SVar35.bridgeObject = (void *)0xe100000000000000;
  SVar35.str = (char *)0x20;
  uVar19 = 0xe100000000000000;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar35,param_4);
  uVar23 = (uint)param_4.unknown;
  LVar9 = SwiftUI::LocalizedStringKey::init(SVar7);
  *(undefined2 *)(lVar31 + -8) = 0x100;
  *(undefined8 *)(lVar31 + -0x10) = 0;
  uVar23 = uVar23 & 1;
  TVar10 = SwiftUI::Text::_init(LVar9);
  FVar11 = SwiftUI::Font::get_callout(TVar10.unknown);
  puVar26 = (undefined *)(ulong)(uVar23 & 1);
  TVar20 = TVar10;
  uVar24 = uVar19;
  TStack_108 = SwiftUI::Text::_font(FVar11.unknown);
  local_118 = puVar26;
  local_110.unknown = TVar20.unknown;
  _swift_release(FVar11.unknown);
  uVar23 = uVar23 & 1;
  FUN_10000e010(TVar10.unknown,uVar19);
  _swift_bridgeObjectRelease(param_5);
  uVar21 = 0xef29676f6c65676e;
  stringLiteral.bridgeObject = (void *)0xef29676f6c65676e;
  stringLiteral.str = (char *)0x6168632065657328;
  LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar31 + -8) = 0x100;
  *(undefined8 *)(lVar31 + -0x10) = 0;
  uVar23 = uVar23 & 1;
  TVar10 = SwiftUI::Text::_init(LVar9);
  FVar11 = SwiftUI::Font::get_caption(TVar10.unknown);
  HVar27.unknown = (undefined *)(ulong)(uVar23 & 1);
  TVar20 = TVar10;
  uVar19 = uVar21;
  TVar12 = SwiftUI::Text::_font(FVar11.unknown);
  _swift_release(FVar11.unknown);
  FUN_10000e010(TVar10.unknown,uVar21,uVar23 & 1);
  _swift_bridgeObjectRelease(puVar26);
  uVar21 = 0;
  TVar10 = TVar12;
  puVar28 = TVar20.unknown;
  TVar13 = SwiftUI::Text::_underline(true,(Text)0x0);
  FUN_10000e010(TVar12.unknown,TVar20.unknown,(uint)uVar19 & 1);
  _swift_bridgeObjectRelease();
  HVar27 = SwiftUI::HierarchicalShapeStyle::get_primary(HVar27);
  local_c0 = (undefined *)CONCAT44(0x3f000000,(int)HVar27.unknown);
  puVar26 = &DAT_100761ce0;
  FUN_1000025c4(&DAT_100761ce0);
  puVar14 = &DAT_100761ce8;
  FUN_100009b40(&DAT_100761ce8,&DAT_100761ce0,
                PTR_SwiftUI__SwiftUI___OpacityShapeStyle<undefined>_>SwiftUI__ShapeStyle_1006ffdc8);
  uVar29 = (ulong)((uint)TVar10.unknown & 1);
  TVar12 = TVar13;
  uVar19 = uVar21;
  TVar15 = SwiftUI::Text::_foregroundStyle
                     (puVar14,TVar13.unknown,uVar21,uVar29,puVar28,puVar26,puVar14);
  local_128 = (uint)uVar19;
  FUN_10000e010(TVar13.unknown,uVar21,(uint)TVar10.unknown & 1);
  _swift_bridgeObjectRelease(puVar28);
  TVar10.unknown = TStack_108.unknown;
  TVar20.unknown = local_110.unknown;
  puVar26 = local_118;
  TVar25.unknown._4_4_ = 0;
  TVar25.unknown._0_4_ = (uint)uVar24 & 1;
  TVar13.unknown = local_110.unknown;
  VVar17.unknown = local_118;
  TVar16 = SwiftUI::Text::__infix(TStack_108,local_110,TVar25);
  local_124 = (uint)TVar25.unknown;
  local_120 = TVar13.unknown;
  FUN_10000e010(TVar15.unknown,TVar12.unknown,local_128 & 1);
  _swift_bridgeObjectRelease(uVar29);
  FUN_10000e010(TVar10.unknown,TVar20.unknown,(uint)uVar24 & 1);
  _swift_bridgeObjectRelease(puVar26);
  lVar31 = local_100;
  uVar23 = local_124 & 1;
  local_b0 = (undefined1)uVar23;
  uStack_a0 = 0x3fe8000000000000;
  uVar24 = *(undefined8 *)(local_100 + 0x10);
  uVar19 = *(undefined8 *)(local_100 + 0x18);
  uVar1 = *(undefined1 *)(local_100 + 0x20);
  local_c0 = TVar16;
  puStack_b8 = TVar13.unknown;
  local_a8 = VVar17.unknown;
  FUN_1000086e8(uVar24,uVar19,uVar1);
  uVar21 = uVar24;
  uVar22 = uVar19;
  FUN_1001867f4(uVar24,uVar19,uVar1);
  FUN_1000087c0(uVar24,uVar19,uVar1);
  puVar26 = &DAT_100708988;
  _swift_allocObject(&DAT_100708988,0x20,7);
  *(undefined8 *)(puVar26 + 0x10) = uVar21;
  *(undefined8 *)(puVar26 + 0x18) = uVar22;
  FUN_1000025c4(&DAT_100761cf0);
  FUN_100072594(&DAT_100761cf8,&DAT_100761cf0,
                PTR___protocol_witness_table_for_SwiftUI_Text___SwiftUI_View_in_SwiftUI_100700538,
                PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
               );
  lVar2 = local_f8;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar26);
  FUN_10000e010(TVar16.unknown,local_120,uVar23);
  _swift_bridgeObjectRelease();
  VVar17 = SwiftUI::VerticalAlignment::get_center(VVar17);
  puVar4 = local_d8;
  *local_d8 = VVar17.unknown;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 1;
  puVar26 = &DAT_100761d00;
  FUN_1000025c4();
  FUN_10006ff6c((long)puVar4 + (long)*(int *)(puVar26 + 0x2c),lVar31);
  puVar14 = local_e0;
  lVar3 = local_e8;
  lVar31 = local_f0;
  pcVar32 = *(code **)(local_e8 + 0x10);
  (*pcVar32)(local_f0,lVar2,local_e0);
  lVar5 = local_d0;
  FUN_100009848(puVar4,local_d0,&DAT_100761cd0);
  lVar6 = local_c8;
  (*pcVar32)(local_c8,lVar31,puVar14);
  puVar26 = &DAT_100761d08;
  FUN_1000025c4();
  puVar30 = (undefined8 *)(lVar6 + *(int *)(puVar26 + 0x30));
  *puVar30 = 0;
  *(undefined1 *)(puVar30 + 1) = 1;
  FUN_100009848(lVar5,lVar6 + *(int *)(puVar26 + 0x40),&DAT_100761cd0);
  FUN_100009a38(puVar4,&DAT_100761cd0);
  pcVar32 = *(code **)(lVar3 + 8);
  (*pcVar32)(lVar2,puVar14);
  FUN_100009a38(lVar5,&DAT_100761cd0);
  (*pcVar32)(lVar31,puVar14);
  return;
}

