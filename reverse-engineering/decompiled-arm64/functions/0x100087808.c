// rea decompile_all
// name: FUN_100087808
// address: 0x100087808
// body: available
// range: 0x100087808-0x100087d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100087808(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  Design DVar5;
  long lVar6;
  code *pcVar7;
  Image IVar8;
  undefined7 extraout_var;
  Font FVar9;
  Color CVar10;
  Color CVar11;
  Set _all;
  undefined *puVar12;
  UnitPoint UVar13;
  undefined1 *puVar14;
  UnitPoint UVar15;
  undefined7 extraout_var_00;
  Alignment AVar16;
  UnitPoint UVar17;
  undefined1 *puVar18;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 uVar19;
  ulong uVar20;
  char *pcVar21;
  long extraout_x12;
  long unaff_x20;
  undefined *puVar22;
  ulong uVar23;
  uint uVar24;
  Date DVar25;
  long lVar26;
  long lVar27;
  Date DVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  String systemName;
  undefined8 uStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined1 auStack_258 [8];
  undefined8 auStack_250 [2];
  undefined1 auStack_240 [4];
  uint local_23c;
  undefined1 *local_238;
  undefined8 *local_230;
  undefined *local_228;
  long local_220;
  undefined *local_218;
  long local_210;
  long local_208;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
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
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined *local_f8;
  undefined *puStack_f0;
  undefined1 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  lVar6 = 0;
  local_230 = param_1;
  FUN_1000874b4();
  local_210 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = auStack_240 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_10075f0e0;
  local_208 = extraout_x12;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  puVar22 = &DAT_10075e588;
  local_238 = puVar18 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar26 = (long)(puVar18 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_218 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_220 = *(long *)(local_218 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_220 + 0x40));
  DVar28.unknown = (undefined *)(lVar26 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar6 + 0x20));
  pcVar3 = (code *)*puVar1;
  uVar19 = puVar1[1];
  DVar25.unknown = (undefined *)(ulong)*(byte *)(puVar1 + 2);
  FUN_1000086e8(pcVar3,uVar19,DVar25.unknown);
  pcVar7 = pcVar3;
  uVar30 = uVar19;
  FUN_100188610(pcVar3,uVar19,DVar25.unknown);
  FUN_1000087c0(pcVar3,uVar19);
  (*pcVar7)(DVar28.unknown);
  _swift_release(uVar30);
  local_228 = DVar28.unknown;
  bVar4 = Foundation::Date::<_infix((undefined *)(unaff_x20 + *(int *)(lVar6 + 0x14)),DVar28,DVar25)
  ;
  pcVar21 = (char *)0x7261646e656c6163;
  if (!bVar4) {
    pcVar21 = (char *)0xd000000000000018;
  }
  pvVar2 = (void *)0xe800000000000000;
  if (!bVar4) {
    pvVar2 = (void *)0x80000001005a44d0;
  }
  systemName.bridgeObject = pvVar2;
  systemName.str = pcVar21;
  IVar8 = SwiftUI::Image::init(systemName);
  DVar5 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar5.value) + -8) + 0x38))
            (lVar26,1,1,CONCAT71(extraout_var,DVar5.value));
  FVar9 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar26,&DAT_10075e588);
  CVar10.unknown = &DAT_100616980;
  _swift_getKeyPath();
  CVar11 = SwiftUI::Color::get_blue(CVar10);
  _all = SwiftUI::Edge::Set::get_top(CVar11.unknown);
  uVar29 = 0x4010000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  puVar22 = *(undefined **)(unaff_x20 + *(int *)(lVar6 + 0x24));
  UVar15.unknown = puVar22;
  uVar19 = uVar29;
  uVar30 = param_3;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar22);
  puVar22 = &DAT_1006169b0;
  _swift_getKeyPath();
  puVar12 = puVar22;
  local_108 = UVar15.unknown;
  FUN_100047e20();
  UVar17.unknown = puVar22;
  Observation::ObservationRegistrar::_access(&local_108,puVar22,puVar12);
  _swift_release(puVar22);
  lVar6 = *(long *)(UVar15.unknown + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_bridgeObjectRetain(lVar6);
  _swift_release();
  if (lVar6 != 0) {
    local_23c = (uint)_all.unknown;
    lVar27 = *(long *)(lVar6 + 0x10);
    UVar13.unknown = (undefined *)0x0;
    FUN_1000d572c();
    UVar15.unknown = local_238;
    lVar26 = *(long *)(UVar13.unknown + -8);
    bVar4 = lVar27 == 0;
    if (!bVar4) {
      FUN_100009368(lVar6 + ((ulong)*(byte *)(lVar26 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(lVar26 + 0x50) ^ 0xffffffffffffffff)),local_238,
                    FUN_1000d572c);
    }
    (**(code **)(lVar26 + 0x38))(UVar15.unknown,bVar4,1,UVar13.unknown);
    _swift_bridgeObjectRelease(lVar6);
    UVar17.unknown = (undefined *)0x1;
    puVar14 = UVar15.unknown;
    (**(code **)(lVar26 + 0x30))();
    if ((int)puVar14 != 1) {
      FUN_10001fb14();
      UVar15 = SwiftUI::UnitPoint::get_topLeading(UVar15);
      bVar4 = SwiftUI::UnitPoint::___infix(UVar15,UVar17,UVar13);
      UVar15.unknown = (undefined *)CONCAT71(extraout_var_00,bVar4);
      uVar19 = 0x3ff3333333333333;
      uVar30 = 0x3ff0000000000000;
      local_b8 = uVar19;
      uVar24 = local_23c;
      if (!bVar4) {
        local_b8 = 0x3ff0000000000000;
      }
      goto LAB_100087c14;
    }
    UVar17.unknown = &DAT_10075f0e0;
    FUN_100009a38();
    _all.unknown = (undefined *)(ulong)local_23c;
  }
  UVar15 = SwiftUI::UnitPoint::get_topLeading(UVar15);
  local_b8 = 0x3ff0000000000000;
  uVar24 = (uint)_all.unknown;
LAB_100087c14:
  UVar15 = SwiftUI::UnitPoint::get_topLeading(UVar15);
  local_e8 = (undefined1)uVar24;
  local_c0 = 0;
  local_108 = IVar8.unknown;
  puStack_100 = CVar10.unknown;
  local_f8 = FVar9.unknown;
  puStack_f0 = CVar11.unknown;
  local_e0 = uVar29;
  uStack_d8 = param_3;
  local_d0 = param_4;
  uStack_c8 = param_5;
  uStack_b0 = local_b8;
  local_a8 = uVar19;
  uStack_a0 = uVar30;
  AVar16 = SwiftUI::Alignment::get_center(UVar15.unknown);
  *(undefined **)(DVar28.unknown + -0x10) = AVar16.unknown;
  *(undefined **)(DVar28.unknown + -8) = UVar17.unknown;
  DVar28.unknown[-0x18] = 0;
  *(undefined8 *)(DVar28.unknown + -0x20) = 0x7ff0000000000000;
  DVar28.unknown[-0x28] = 1;
  *(undefined8 *)(DVar28.unknown + -0x30) = 0;
  FUN_1000c069c(&local_1e8,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100087e34(&local_108);
  FUN_100009368(unaff_x20,puVar18,FUN_1000874b4);
  uVar20 = (ulong)*(byte *)(local_210 + 0x50);
  uVar23 = uVar20 + 0x10 & (uVar20 ^ 0xffffffffffffffff);
  puVar22 = &DAT_1007096d8;
  _swift_allocObject(&DAT_1007096d8,uVar23 + local_208,uVar20 | 7);
  FUN_100087f44(puVar18,puVar22 + uVar23);
  (**(code **)(local_220 + 8))(local_228,local_218);
  local_230[0x15] = uStack_140;
  local_230[0x14] = local_148;
  local_230[0x17] = uStack_130;
  local_230[0x16] = uStack_138;
  local_230[0x19] = uStack_120;
  local_230[0x18] = local_128;
  local_230[0x1b] = uStack_110;
  local_230[0x1a] = uStack_118;
  local_230[0xd] = uStack_180;
  local_230[0xc] = local_188;
  local_230[0xf] = uStack_170;
  local_230[0xe] = local_178;
  local_230[0x11] = uStack_160;
  local_230[0x10] = local_168;
  local_230[0x13] = uStack_150;
  local_230[0x12] = uStack_158;
  local_230[5] = uStack_1c0;
  local_230[4] = local_1c8;
  local_230[7] = uStack_1b0;
  local_230[6] = local_1b8;
  local_230[9] = uStack_1a0;
  local_230[8] = local_1a8;
  local_230[0xb] = uStack_190;
  local_230[10] = local_198;
  local_230[1] = uStack_1e0;
  *local_230 = local_1e8;
  local_230[3] = uStack_1d0;
  local_230[2] = local_1d8;
  local_230[0x1c] = FUN_100087f88;
  local_230[0x1d] = puVar22;
  return;
}

