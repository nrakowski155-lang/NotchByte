// rea decompile_all
// name: FUN_10018ade8
// address: 0x10018ade8
// body: available
// range: 0x10018ade8-0x10018b55f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010018b150 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10018ade8(undefined8 *param_1,Text param_2,undefined8 param_3,void *param_4,uint param_5,
                  Weight param_6)

{
  String SVar1;
  Design DVar2;
  StringInterpolation SVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  Font FVar6;
  Text TVar7;
  Weight WVar8;
  Text TVar9;
  Text TVar10;
  HierarchicalShapeStyle HVar11;
  undefined *puVar12;
  Text TVar13;
  undefined8 uVar15;
  undefined *puVar16;
  undefined8 uVar17;
  char *pcVar18;
  undefined8 uVar19;
  Text TVar20;
  ulong uVar21;
  undefined *puVar22;
  long extraout_x8;
  long lVar23;
  long extraout_x8_00;
  StringInterpolation stringInterpolation;
  uint uVar24;
  String stringLiteral;
  String SVar25;
  String stringLiteral_00;
  String stringLiteral_01;
  undefined8 uStack_180;
  undefined2 auStack_178 [4];
  char *local_170;
  undefined *local_168;
  uint local_15c;
  undefined *local_158;
  Text local_150;
  undefined8 uStack_148;
  Text local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 *local_128;
  undefined1 local_e0;
  undefined *local_c8;
  char *pcStack_c0;
  ulong local_b8;
  undefined *puStack_b0;
  undefined1 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long lVar14;
  
  puVar16 = &DAT_10075e588;
  local_128 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar16 + -8) + 0x40));
  lVar23 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar23;
  SVar3 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  stringInterpolation.unknown = (undefined *)(lVar23 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0))
  ;
  FUN_100107810();
  if (param_4 == (void *)0x0) {
    uVar15 = 0xe90000000000006b;
    stringLiteral_00.bridgeObject = (void *)0xe90000000000006b;
    stringLiteral_00.str = (char *)0x6f6f4e6863746f4e;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
    *(undefined2 *)(stringInterpolation.unknown + -8) = 0x100;
    *(undefined8 *)(stringInterpolation.unknown + -0x10) = 0;
    param_5 = param_5 & 1;
    TVar5 = SwiftUI::Text::_init(LVar4);
    FVar6 = SwiftUI::Font::get_largeTitle(TVar5.unknown);
    uVar21 = (ulong)(param_5 & 1);
    TVar10 = TVar5;
    uVar17 = uVar15;
    TVar7 = SwiftUI::Text::_font(FVar6.unknown);
    _swift_release(FVar6.unknown);
    FUN_10000e010(TVar5.unknown,uVar15,param_5 & 1);
    _swift_bridgeObjectRelease();
    SwiftUI::Font::Weight::get_bold(param_6);
    pcVar18 = (char *)0x0;
    TVar5 = TVar7;
    puVar16 = TVar10.unknown;
    TVar9 = SwiftUI::Text::_fontWeight(param_2);
    FUN_10000e010(TVar7.unknown,TVar10.unknown,(uint)uVar17 & 1);
    _swift_bridgeObjectRelease(uVar21);
    uVar24 = (uint)TVar5.unknown;
    local_c8 = TVar9.unknown;
    pcStack_c0 = pcVar18;
    puStack_b0 = puVar16;
  }
  else {
    uVar15 = 0xea0000000000206b;
    stringLiteral.bridgeObject = (void *)0xea0000000000206b;
    stringLiteral.str = (char *)0x6f6f4e6863746f4e;
    local_168 = param_4;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    *(undefined2 *)(stringInterpolation.unknown + -8) = 0x100;
    *(undefined8 *)(stringInterpolation.unknown + -0x10) = 0;
    param_5 = param_5 & 1;
    TVar5 = SwiftUI::Text::_init(LVar4);
    FVar6 = SwiftUI::Font::get_largeTitle(TVar5.unknown);
    uVar21 = (ulong)(param_5 & 1);
    TVar10 = TVar5;
    uVar17 = uVar15;
    TVar7 = SwiftUI::Text::_font(FVar6.unknown);
    local_170 = SVar3.unknown;
    _swift_release(FVar6.unknown);
    FUN_10000e010(TVar5.unknown,uVar15,param_5 & 1);
    _swift_bridgeObjectRelease();
    SwiftUI::Font::Weight::get_bold(param_6);
    puVar16 = (undefined *)0x0;
    TVar5 = TVar7;
    WVar8.unknown = TVar10.unknown;
    local_140 = SwiftUI::Text::_fontWeight(param_2);
    local_15c = (uint)TVar5.unknown;
    SVar3.unknown = (undefined *)(ulong)((uint)uVar17 & 1);
    local_158 = WVar8.unknown;
    local_150.unknown = puVar16;
    FUN_10000e010(TVar7.unknown,TVar10.unknown);
    _swift_bridgeObjectRelease(uVar21);
    SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
    SVar25.bridgeObject = (void *)0xe100000000000000;
    SVar25.str = (char *)0x76;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar25,SVar3);
    puVar16 = local_168;
    SVar1.bridgeObject = local_168;
    SVar1.str = local_170;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar1,SVar3);
    _swift_bridgeObjectRelease(puVar16);
    uVar15 = 0xe000000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar3);
    uVar24 = (uint)SVar3.unknown;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringInterpolation);
    *(undefined2 *)(stringInterpolation.unknown + -8) = 0x100;
    *(undefined8 *)(stringInterpolation.unknown + -0x10) = 0;
    uVar24 = uVar24 & 1;
    TVar5 = SwiftUI::Text::_init(LVar4);
    FVar6 = SwiftUI::Font::get_title2(TVar5.unknown);
    uVar21 = (ulong)(uVar24 & 1);
    TVar10 = TVar5;
    uVar17 = uVar15;
    TVar7 = SwiftUI::Text::_font(FVar6.unknown);
    _swift_release(FVar6.unknown);
    FUN_10000e010(TVar5.unknown,uVar15,uVar24 & 1);
    _swift_bridgeObjectRelease();
    SwiftUI::Font::Weight::get_ultraLight(WVar8);
    uVar15 = 0;
    TVar5 = TVar7;
    HVar11.unknown = TVar10.unknown;
    TVar9 = SwiftUI::Text::_fontWeight(param_2);
    FUN_10000e010(TVar7.unknown,TVar10.unknown,(uint)uVar17 & 1);
    _swift_bridgeObjectRelease(uVar21);
    uVar24 = (uint)TVar5.unknown & 1;
    uVar17 = uVar15;
    puVar22 = HVar11.unknown;
    TVar10 = SwiftUI::Text::italic(TVar9);
    FUN_10000e010(TVar9.unknown,uVar15,(uint)TVar5.unknown & 1);
    _swift_bridgeObjectRelease();
    HVar11 = SwiftUI::HierarchicalShapeStyle::get_primary(HVar11);
    local_a0 = SUB84(HVar11.unknown,0);
    uStack_9c = 0x3f400000;
    puVar16 = &DAT_100761ce0;
    FUN_1000025c4(&DAT_100761ce0);
    puVar12 = &DAT_100761ce8;
    FUN_100009b40(&DAT_100761ce8,&DAT_100761ce0,
                  PTR_SwiftUI__SwiftUI___OpacityShapeStyle<undefined>_>SwiftUI__ShapeStyle_1006ffdc8
                 );
    uVar21 = (ulong)(uVar24 & 1);
    TVar7 = TVar10;
    uVar15 = uVar17;
    TVar13 = SwiftUI::Text::_foregroundStyle
                       (puVar12,TVar10.unknown,uVar17,uVar21,puVar22,puVar16,puVar12);
    FUN_10000e010(TVar10.unknown,uVar17,uVar24 & 1);
    _swift_bridgeObjectRelease(puVar22);
    TVar5.unknown = local_140.unknown;
    TVar10.unknown = local_150.unknown;
    puVar16 = local_158;
    uVar24 = local_15c;
    TVar20.unknown._4_4_ = 0;
    TVar20.unknown._0_4_ = local_15c & 1;
    TVar9.unknown = local_150.unknown;
    puVar12 = local_158;
    local_168 = (undefined *)SwiftUI::Text::__infix(local_140,local_150,TVar20);
    local_170 = TVar9.unknown;
    FUN_10000e010(TVar13.unknown,TVar7.unknown,(uint)uVar15 & 1);
    _swift_bridgeObjectRelease(uVar21);
    FUN_10000e010(TVar5.unknown,TVar10.unknown,uVar24 & 1);
    _swift_bridgeObjectRelease(puVar16);
    uVar24 = (uint)TVar20.unknown;
    local_c8 = local_168;
    pcStack_c0 = local_170;
    puStack_b0 = puVar12;
  }
  local_b8 = (ulong)(uVar24 & 1);
  puVar16 = PTR___type_metadata_for_SwiftUI_Text_100700548;
  WVar8.unknown = PTR___protocol_witness_table_for_SwiftUI_Text___SwiftUI_View_in_SwiftUI_100700538;
  local_a8 = param_4 == (void *)0x0;
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
            ((Storage)((char)&stack0xfffffffffffffff0 + 0x48));
  uVar24 = (uint)puVar16;
  local_150.unknown = (undefined *)CONCAT44(uStack_9c,local_a0);
  uStack_138 = uStack_88;
  local_140.unknown = (undefined *)uStack_90;
  uStack_148 = uStack_98;
  uVar15 = 0x80000001005a8870;
  stringLiteral_01.bridgeObject = (void *)0x80000001005a8870;
  stringLiteral_01.str = (char *)0xd000000000000022;
  LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral_01);
  *(undefined2 *)(stringInterpolation.unknown + -8) = 0x100;
  *(undefined8 *)(stringInterpolation.unknown + -0x10) = 0;
  uVar24 = uVar24 & 1;
  TVar5 = SwiftUI::Text::_init(LVar4);
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar23 = local_130;
  lVar14 = CONCAT71((int7)((ulong)TVar5.unknown >> 8),DVar2.value);
  (**(code **)(*(long *)(lVar14 + -8) + 0x38))(local_130,1,1,lVar14);
  TVar13.unknown = (undefined *)0x4030000000000000;
  FVar6 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar23,&DAT_10075e588);
  uVar21 = (ulong)(uVar24 & 1);
  TVar10 = TVar5;
  uVar17 = uVar15;
  TVar9 = SwiftUI::Text::_font(FVar6.unknown);
  _swift_release(FVar6.unknown);
  FUN_10000e010(TVar5.unknown,uVar15,uVar24 & 1);
  _swift_bridgeObjectRelease();
  SwiftUI::Font::Weight::get_regular(WVar8);
  uVar19 = 0;
  TVar7 = TVar9;
  puVar16 = TVar10.unknown;
  TVar13 = SwiftUI::Text::_fontWeight(TVar13);
  FUN_10000e010(TVar9.unknown,TVar10.unknown,(uint)uVar17 & 1);
  _swift_bridgeObjectRelease(uVar21);
  uVar15 = uStack_138;
  TVar5.unknown = local_140.unknown;
  uVar17 = uStack_148;
  TVar10.unknown = local_150.unknown;
  local_e0 = local_80;
  local_a0 = CONCAT31(local_a0._1_3_,local_80);
  uVar24 = (uint)TVar7.unknown & 1;
  local_c8 = (undefined *)CONCAT71(local_c8._1_7_,(char)uVar24);
  local_128[1] = uStack_148;
  *local_128 = local_150.unknown;
  local_128[3] = uStack_138;
  local_128[2] = local_140.unknown;
  *(undefined1 *)(local_128 + 4) = local_80;
  local_128[5] = TVar13.unknown;
  local_128[6] = uVar19;
  *(char *)(local_128 + 7) = (char)uVar24;
  local_128[8] = puVar16;
  FUN_1000a94ec(local_150.unknown,uStack_148,local_140.unknown,uStack_138,local_80);
  FUN_10000e000(TVar13.unknown,uVar19,uVar24);
  _swift_bridgeObjectRetain(puVar16);
  FUN_10000e010(TVar13.unknown,uVar19,uVar24);
  _swift_bridgeObjectRelease(puVar16);
  FUN_10002e028(TVar10.unknown,uVar17,TVar5.unknown,uVar15,local_e0);
  return;
}

