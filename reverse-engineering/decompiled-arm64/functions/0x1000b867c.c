// rea decompile_all
// name: thunk_FUN_1000b82e8
// address: 0x1000b867c
// body: available
// range: 0x1000b867c-0x1000b867f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000b8558 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void thunk_FUN_1000b82e8(undefined8 *param_1,CGFloat param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  Design DVar5;
  ScaleTransition SVar6;
  Weight WVar7;
  Alignment AVar9;
  _FrameLayout _Var10;
  Set _all;
  EdgeInsets EVar11;
  Color CVar12;
  Color CVar13;
  Color CVar14;
  UnitPoint UVar15;
  char *pcVar16;
  AnyTransition AVar17;
  MatchedGeometryProperties MVar18;
  void *pvVar19;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar20;
  long extraout_x12;
  undefined8 *unaff_x20;
  undefined8 uVar21;
  long lVar22;
  undefined *puVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  String SVar33;
  String SVar34;
  char acStack_140 [12];
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined *puStack_128;
  long lStack_120;
  undefined *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lVar8;
  
  SVar6 = SwiftUI::ScaleTransition::typeMetadataAccessor();
  lStack_120 = *(long *)(SVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_120 + 0x40));
  pcVar16 = acStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = (long)pcVar16 - extraout_x12;
  puVar23 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar23 + -8) + 0x40));
  lVar22 = lVar24 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar33 = *(String *)(unaff_x20 + 2);
  _swift_bridgeObjectRetain(unaff_x20[3]);
  puStack_118 = (undefined *)SwiftUI::Image::init(SVar33);
  puVar23 = (undefined *)unaff_x20[6];
  WVar7.unknown = puVar23;
  _swift_retain();
  SwiftUI::Font::Weight::get_semibold(WVar7);
  DVar5 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar8 = CONCAT71((int7)((ulong)WVar7.unknown >> 8),DVar5.value);
  (**(code **)(*(long *)(lVar8 + -8) + 0x38))(lVar22,1,1,lVar8);
  puStack_128 = (undefined *)SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100021718(lVar22);
  AVar9.unknown = &DAT_100618ca0;
  _swift_getKeyPath();
  puStack_130 = AVar9.unknown;
  SwiftUI::Alignment::get_center(AVar9);
  pvVar19 = (void *)0x0;
  _Var10 = SwiftUI::_FrameLayout::_init((Alignment)0x4038000000000000);
  bVar1 = *(byte *)(unaff_x20 + 4);
  _all = SwiftUI::Edge::Set::get_all(_Var10.unknown);
  uStack_134 = SUB84(_all.unknown,0);
  bVar4 = (bVar1 & 1) == 0;
  uVar25 = 0x4000000000000000;
  if (bVar4) {
    uVar25 = 0x4010000000000000;
  }
  uVar28 = 0x3ff0000000000000;
  uVar32 = 0x3fe8000000000000;
  if (bVar4) {
    uVar32 = 0x3ff0000000000000;
  }
  uVar30 = 0x3fe4cccccccccccd;
  uVar31 = uVar30;
  if (bVar4) {
    uVar31 = 0x3ff0000000000000;
  }
  EVar11 = SwiftUI::EdgeInsets::init(_all.unknown);
  uStack_c8 = 0;
  uVar29 = uVar28;
  CVar12 = SwiftUI::Color::get_blue(EVar11.unknown);
  CVar13 = SwiftUI::Color::get_black(CVar12);
  CVar14 = SwiftUI::Color::opacity(0.25,CVar13);
  _swift_release();
  UVar15.unknown = (undefined *)SwiftUI::Color::get_black(CVar13);
  uVar20 = 0x3fd6666666666666;
  CVar13 = SwiftUI::Color::opacity(0.35,(Color)UVar15.unknown);
  _swift_release();
  UVar15 = SwiftUI::UnitPoint::get_bottomTrailing(UVar15);
  uVar26 = uVar20;
  UVar15 = SwiftUI::UnitPoint::get_center(UVar15);
  SwiftUI::ScaleTransition::init(1.0,UVar15);
  lVar8 = lStack_120;
  (**(code **)(lStack_120 + 0x10))(pcVar16,lVar24,SVar6.unknown);
  FUN_1000b8688();
  AVar17 = SwiftUI::AnyTransition::_init(pcVar16,SVar6.unknown);
  (**(code **)(lVar8 + 8))(lVar24,SVar6.unknown);
  uStack_108 = unaff_x20[1];
  uVar27 = *unaff_x20;
  uStack_110 = uVar27;
  uStack_c0 = uVar27;
  uStack_b8 = uStack_108;
  FUN_10000988c(&uStack_c0);
  MVar18.unknown = (undefined *)0x63692d65746f6e2d;
  SVar33.bridgeObject = (void *)0xea00000000006e6f;
  SVar33.str = (char *)0x63692d65746f6e2d;
  SVar34.bridgeObject = pvVar19;
  SVar34.str = pcVar16;
  Swift::String::append(SVar33,SVar34);
  uVar3 = uStack_108;
  uVar2 = uStack_110;
  MVar18 = SwiftUI::MatchedGeometryProperties::get_position(MVar18);
  uVar21 = unaff_x20[5];
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar18.unknown);
  *param_1 = puStack_118;
  param_1[1] = puVar23;
  param_1[2] = puStack_130;
  param_1[3] = puStack_128;
  param_1[5] = uStack_f0;
  param_1[4] = uStack_f8;
  param_1[7] = uStack_e0;
  param_1[6] = uStack_e8;
  param_1[9] = uStack_d0;
  param_1[8] = uStack_d8;
  *(char *)(param_1 + 10) = (char)uStack_134;
  param_1[0xb] = uVar25;
  param_1[0xc] = uVar28;
  param_1[0xd] = uVar30;
  param_1[0xe] = param_5;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = CVar12.unknown;
  param_1[0x11] = CVar14.unknown;
  param_1[0x12] = 0x4018000000000000;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = CVar13.unknown;
  param_1[0x17] = 0;
  param_1[0x16] = 0x4020000000000000;
  param_1[0x18] = 0x4010000000000000;
  param_1[0x19] = uVar32;
  param_1[0x1a] = uVar32;
  param_1[0x1b] = uVar20;
  param_1[0x1c] = uVar29;
  param_1[0x1d] = AVar17.unknown;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar21;
  *(int *)(param_1 + 0x21) = (int)MVar18.unknown;
  param_1[0x22] = uVar27;
  param_1[0x23] = uVar26;
  *(undefined1 *)(param_1 + 0x24) = 1;
  param_1[0x25] = uVar31;
  return;
}

