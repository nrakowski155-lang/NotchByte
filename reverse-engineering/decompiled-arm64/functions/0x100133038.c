// rea decompile_all
// name: FUN_100133038
// address: 0x100133038
// body: available
// range: 0x100133038-0x100133803 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100133038(long param_1,ulong *param_2,undefined8 param_3,uint param_4,Font param_5)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  undefined *puVar4;
  State SVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  Color CVar11;
  Text TVar12;
  Font FVar13;
  undefined8 *puVar14;
  undefined *puVar15;
  Alignment AVar16;
  undefined8 uVar18;
  Text TVar19;
  undefined8 uVar20;
  ulong uVar21;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar22;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  code *pcVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  String stringLiteral;
  String stringLiteral_00;
  String systemImage;
  undefined8 uStack_190;
  undefined2 auStack_188 [4];
  undefined1 auStack_180 [8];
  long local_178;
  undefined *local_170;
  long local_168;
  ulong local_160;
  ulong local_158;
  undefined *local_150;
  undefined *local_148;
  long local_140;
  undefined1 *local_138;
  undefined *local_130;
  long local_128;
  undefined *local_120;
  long local_118;
  long local_110;
  undefined *local_108;
  long local_100;
  long local_f8;
  undefined1 *local_f0;
  long local_e8;
  long local_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  undefined1 local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  undefined1 *puVar17;
  
  lVar6 = 0;
  local_f8 = param_1;
  FUN_10013626c();
  lVar6 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = auStack_180 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100768be0;
  local_140 = extraout_x12;
  local_138 = puVar17;
  FUN_1000025c4();
  lVar27 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar27 + 0x40));
  puVar8 = &DAT_100768be8;
  local_f0 = puVar17 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_130 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar26 = (long)(puVar17 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100768bf0;
  FUN_1000025c4();
  local_120 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar22 = lVar26 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12_00;
  local_128 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12_01;
  puVar8 = &DAT_10075f070;
  local_118 = lVar22;
  FUN_1000025c4();
  local_e0 = *(long *)(puVar8 + -8);
  local_108 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar22 = lVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12_02;
  stringLiteral.bridgeObject = &DAT_e500000000000000;
  stringLiteral.str = (char *)0x6c69616d45;
  puVar17 = &DAT_e500000000000000;
  LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  systemImage.bridgeObject._0_4_ = param_4;
  systemImage.str = puVar17;
  systemImage.bridgeObject._4_4_ = 0;
  local_e8 = lVar22;
  (extension_SwiftUI)::SwiftUI::Label::_init(LVar9,systemImage);
  uStack_c0 = param_2[0x11];
  local_c8 = CONCAT71(local_c8._1_7_,(char)param_2[0x10]);
  SVar5.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar5);
  uVar24 = *param_2;
  if ((local_90 & 1) == 0) {
    uStack_c0 = param_2[1];
    local_b8 = param_2[2];
    SVar5.unfulfilled = 0xd8;
    local_c8 = uVar24;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar5);
    _swift_bridgeObjectRelease(uStack_88);
    uVar21 = local_90 & 0xffffffffffff;
    if ((uStack_88 & 0x2000000000000000) != 0) {
      uVar21 = uStack_88 >> 0x38 & 0xf;
    }
    if (uVar21 != 0) {
      uVar18 = 0x80000001005a7650;
      stringLiteral_00.bridgeObject = (void *)0x80000001005a7650;
      stringLiteral_00.str = (char *)0xd00000000000001a;
      LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
      *(undefined2 *)(lVar22 + -8) = 0x100;
      *(undefined8 *)(lVar22 + -0x10) = 0;
      param_4 = param_4 & 1;
      TVar10 = SwiftUI::Text::_init(LVar9);
      local_170 = puVar7;
      local_168 = lVar26;
      CVar11 = SwiftUI::Color::get_red(TVar10.unknown);
      uVar24 = (ulong)(param_4 & 1);
      TVar19 = TVar10;
      uVar20 = uVar18;
      TVar12 = SwiftUI::Text::_foregroundColor(CVar11.unknown);
      local_178 = lVar6;
      local_160 = uVar24;
      _swift_release(CVar11.unknown);
      lVar26 = local_168;
      FUN_10000e010(TVar10.unknown,uVar18,param_4 & 1);
      puVar7 = local_170;
      _swift_bridgeObjectRelease();
      FVar13 = SwiftUI::Font::get_caption(param_5);
      uVar24 = local_160;
      uVar21 = (ulong)((uint)uVar20 & 1);
      TVar10 = TVar12;
      puVar8 = TVar19.unknown;
      local_148 = (undefined *)SwiftUI::Text::_font(FVar13.unknown);
      local_158 = uVar21;
      local_150 = TVar10.unknown;
      _swift_release(FVar13.unknown);
      lVar6 = local_178;
      FUN_10000e010(TVar12.unknown,TVar19.unknown,(uint)uVar20 & 1);
      _swift_bridgeObjectRelease(uVar24);
      local_160 = (ulong)((uint)puVar8 & 1);
      uVar24 = *param_2;
      goto LAB_100133428;
    }
  }
  local_148 = (undefined *)0x0;
  local_150 = (undefined *)0x0;
  local_160 = 0;
  local_158 = 0;
LAB_100133428:
  uVar21 = param_2[1];
  uVar2 = param_2[2];
  SVar5.unfulfilled = 0xd8;
  local_90 = uVar24;
  uStack_88 = uVar21;
  local_80 = uVar2;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar5);
  local_a8 = 0xd000000000000012;
  uStack_a0 = 0x80000001005a7670;
  local_98 = 0;
  local_90 = uVar24;
  uStack_88 = uVar21;
  local_80 = uVar2;
  SwiftUI::State::get_wrappedValue(SVar5);
  puVar17 = local_138;
  local_90 = local_d8;
  uStack_88 = uStack_d0;
  FUN_100137110(param_2,local_138);
  uVar24 = (ulong)*(byte *)(lVar6 + 0x50);
  uVar21 = uVar24 + 0x10 & (uVar24 ^ 0xffffffffffffffff);
  puVar8 = &DAT_100711bf0;
  _swift_allocObject(&DAT_100711bf0,uVar21 + local_140,uVar24 | 7);
  FUN_100137158(puVar17,puVar8 + uVar21);
  FUN_100137d98();
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_f0,&local_90,0,FUN_100137d4c,puVar8,&DAT_100712c20,
             PTR___type_metadata_for_Swift_String_100701480,puVar17,
             PTR___protocol_witness_table_for_Swift_String___Swift_Equatable_in_Swift_100701498);
  _swift_bridgeObjectRelease(uStack_d0);
  _swift_release(puVar8);
  uVar2 = uStack_b0;
  uVar21 = uStack_c0;
  uVar24 = local_c8;
  _swift_bridgeObjectRelease(uStack_a0);
  _swift_bridgeObjectRelease(uVar2);
  _swift_release(uVar21);
  _swift_release(uVar24);
  uVar24 = param_2[0x12];
  uVar21 = param_2[0x13];
  uVar25 = param_2[0x14];
  uVar2 = param_2[0x15];
  puVar8 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar14 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_c8,uVar24,uVar21,uVar25,(char)uVar2,puVar8,puVar14);
  uVar24 = uStack_c0;
  if (uStack_c0 != 0) {
    FUN_10001e144(local_c8,uStack_c0,local_b8,uStack_b0);
  }
  puVar8 = &DAT_10061fe70;
  _swift_getKeyPath();
  puVar15 = &DAT_100711c18;
  _swift_allocObject(&DAT_100711c18,0x11,7);
  AVar16.unknown = local_f0;
  puVar15[0x10] = uVar24 != 0;
  (**(code **)(lVar27 + 0x10))(lVar26,local_f0,puVar7);
  puVar14 = (undefined8 *)(lVar26 + *(int *)(local_130 + 0x24));
  *puVar14 = puVar8;
  puVar14[1] = thunk_FUN_100029724;
  puVar14[2] = puVar15;
  (**(code **)(lVar27 + 8))(AVar16.unknown,puVar7);
  SwiftUI::Alignment::get_center(AVar16);
  SwiftUI::_FrameLayout::_init((Alignment)0x406f400000000000);
  lVar6 = local_128;
  FUN_100009848(lVar26,local_128,&DAT_100768be8);
  puVar1 = (ulong *)(lVar6 + *(int *)(local_120 + 0x24));
  puVar1[1] = uStack_c0;
  *puVar1 = local_c8;
  puVar1[3] = uStack_b0;
  puVar1[2] = local_b8;
  puVar1[5] = uStack_a0;
  puVar1[4] = local_a8;
  FUN_100009a38(lVar26,&DAT_100768be8);
  lVar26 = local_118;
  FUN_100137dd8(lVar6,local_118);
  puVar4 = local_108;
  lVar6 = local_110;
  pcVar23 = *(code **)(local_e0 + 0x10);
  (*pcVar23)(local_110,local_e8,local_108);
  lVar22 = local_100;
  FUN_100009848(lVar26,local_100,&DAT_100768bf0);
  lVar27 = local_f8;
  (*pcVar23)(local_f8,lVar6,puVar4);
  puVar7 = &DAT_100768bf8;
  FUN_1000025c4();
  puVar15 = local_148;
  puVar8 = local_150;
  uVar21 = local_158;
  uVar24 = local_160;
  puVar14 = (undefined8 *)(lVar27 + *(int *)(puVar7 + 0x30));
  *puVar14 = local_148;
  puVar14[1] = local_150;
  puVar14[2] = local_160;
  puVar14[3] = local_158;
  iVar3 = *(int *)(puVar7 + 0x40);
  *(undefined8 *)(lVar27 + iVar3) = 0;
  *(undefined1 *)((undefined8 *)(lVar27 + iVar3) + 1) = 1;
  FUN_100009848(lVar22,lVar27 + *(int *)(puVar7 + 0x50),&DAT_100768bf0);
  FUN_100029a4c(puVar15,puVar8,uVar24,uVar21);
  FUN_100009a38(lVar26,&DAT_100768bf0);
  pcVar23 = *(code **)(local_e0 + 8);
  (*pcVar23)(local_e8,puVar4);
  FUN_100009a38(lVar22,&DAT_100768bf0);
  FUN_100029af0(puVar15,puVar8,uVar24,uVar21);
  (*pcVar23)(lVar6,puVar4);
  return;
}

