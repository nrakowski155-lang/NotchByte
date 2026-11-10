// rea decompile_all
// name: FUN_1000d63c4
// address: 0x1000d63c4
// body: available
// range: 0x1000d63c4-0x1000d6cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000d6878 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000d63c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  LottiePlaybackMode LVar4;
  ReducedMotionOption RVar5;
  DecodingStrategy DVar6;
  RenderingEngineOption RVar7;
  long lVar8;
  undefined7 extraout_var;
  LottieView LVar9;
  undefined *puVar10;
  LottieView<undefined> LVar11;
  long lVar12;
  Set SVar13;
  UnitPoint UVar14;
  Alignment AVar15;
  long lVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined *puVar17;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long lVar18;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long lVar19;
  long lVar20;
  long lVar21;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  code *pcVar22;
  undefined8 unaff_x20;
  long lVar23;
  long lVar24;
  long lVar25;
  LottieConfiguration LVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 auStack_190 [2];
  long local_180 [2];
  undefined *local_170;
  long local_168;
  long local_160;
  undefined *local_158;
  undefined *local_150;
  undefined *local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined *local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  long local_d8;
  undefined *puStack_d0;
  long local_c8;
  undefined8 local_c0;
  char local_89;
  
  lVar8 = 0;
  local_c0 = param_1;
  FUN_1000d62ac();
  local_e8 = *(long *)(lVar8 + -8);
  lVar21 = *(long *)(local_e8 + 0x40);
  local_c8 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)local_180 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  LVar4 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  extraout_var = (undefined7)((ulong)lVar8 >> 8);
  local_f8 = CONCAT71(extraout_var,LVar4.value);
  local_108 = *(long *)(local_f8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  lVar8 = lVar16 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar8;
  RVar5 = Lottie::ReducedMotionOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar6 = Lottie::DecodingStrategy::typeMetadataAccessor();
  local_168 = CONCAT71(extraout_var,DVar6.value);
  lVar29 = *(long *)(local_168 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar29 + 0x40));
  lVar24 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  RVar7 = Lottie::RenderingEngineOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar7.value) + -8) + 0x40));
  local_170 = (undefined *)Lottie::LottieConfiguration::typeMetadataAccessor();
  local_180[1] = *(long *)(local_170 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_180[1] + 0x40));
  LVar26.unknown =
       (undefined *)
       ((lVar24 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
       (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  LVar9.unknown = &DAT_100760b18;
  FUN_1000025c4();
  local_180[0] = *(long *)(LVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_180[0] + 0x40));
  lVar23 = (long)LVar26.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar25 = lVar23 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar25 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar19 - extraout_x12_02;
  local_160 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = (undefined *)(lVar20 - extraout_x12_03);
  puVar10 = &DAT_100764a28;
  local_158 = puVar17;
  FUN_1000025c4();
  local_148 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar28 = (long)puVar17 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100764e98;
  FUN_1000025c4();
  local_140 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  puVar17 = (undefined *)(lVar28 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar10 = &DAT_100764500;
  local_150 = puVar17;
  FUN_1000025c4();
  local_118 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar18 = (long)puVar17 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100764508;
  local_138 = lVar18;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100764ea0;
  local_128 = lVar18;
  FUN_1000025c4();
  local_110 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100764ea8;
  local_120 = lVar18;
  FUN_1000025c4();
  local_d8 = *(long *)(puVar10 + -8);
  puStack_d0 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar18 = lVar18 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100764eb0;
  local_100 = lVar18;
  FUN_1000025c4();
  local_e0 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar18;
  LVar11 = Lottie::LottieView::_init();
  Lottie::RenderingEngineOption::get_coreAnimation((RenderingEngineOption)(__int8)LVar11.unknown);
  lVar12 = lVar24;
  (**(code **)(lVar29 + 0x68))
            (lVar24,*(undefined4 *)
                     PTR___enum_case_for_Lottie_DecodingStrategy_dictionaryBased_Lottie_DecodingStrategy_Type___>_Lottie_DecodingStrategy_1006fe1a0
             ,local_168);
  _CGColorSpaceCreateDeviceRGB();
  Lottie::ReducedMotionOption::get_systemReducedMotionToggle((ReducedMotionOption)(char)lVar12);
  Lottie::LottieConfiguration::init(LVar26.unknown,lVar12,lVar24,lVar12,lVar8);
  Lottie::LottieView::configuration(LVar26,LVar9);
  (**(code **)(local_180[1] + 8))(LVar26.unknown,local_170);
  lVar8 = local_180[0];
  pcVar22 = *(code **)(local_180[0] + 8);
  (*pcVar22)(lVar23,LVar9.unknown);
  FUN_1000025c4();
  lVar20 = local_130;
  SwiftUI::State::get_wrappedValue((State)(char)lVar12);
  Lottie::LottieView::playbackMode((LottiePlaybackMode)(__int8)lVar20,LVar9);
  (**(code **)(local_108 + 8))(lVar20,local_f8);
  (*pcVar22)(lVar25,LVar9.unknown);
  FUN_1000d7564(unaff_x20,lVar16);
  uVar30 = (ulong)*(byte *)(local_e8 + 0x50);
  uVar27 = uVar30 + 0x10 & (uVar30 ^ 0xffffffffffffffff);
  puVar10 = &DAT_10070cbf8;
  _swift_allocObject(&DAT_10070cbf8,uVar27 + lVar21,uVar30 | 7);
  FUN_1000d75ac(lVar16,puVar10 + uVar27);
  lVar20 = local_160;
  Lottie::LottieView::_animationDidFinish((LottieView)0x1000d75f0);
  _swift_release(puVar10);
  (*pcVar22)(lVar19,LVar9.unknown);
  SVar13.unknown = local_158;
  Lottie::LottieView::resizable(LVar9);
  (*pcVar22)(lVar20,LVar9.unknown);
  (**(code **)(lVar8 + 0x10))(lVar28,SVar13.unknown,LVar9.unknown);
  iVar3 = *(int *)(local_148 + 0x24);
  *(undefined8 *)(lVar28 + iVar3) = 0;
  *(undefined2 *)((undefined8 *)(lVar28 + iVar3) + 1) = 1;
  (*pcVar22)(SVar13.unknown,LVar9.unknown);
  SVar13 = SwiftUI::Edge::Set::get_all(SVar13);
  uVar31 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar13.unknown);
  AVar15.unknown = local_150;
  FUN_100009848(lVar28,local_150,&DAT_100764a28);
  puVar1 = AVar15.unknown + *(int *)(local_140 + 0x24);
  *puVar1 = (char)SVar13.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar31;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(lVar28,&DAT_100764a28);
  UVar14.unknown = &DAT_10075e518;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)UVar14.unknown);
  uVar32 = 0x3feccccccccccccd;
  uVar33 = 0x3ff0000000000000;
  uVar31 = uVar32;
  if (local_89 == '\0') {
    uVar31 = 0x3ff0000000000000;
  }
  SwiftUI::UnitPoint::get_center(UVar14);
  lVar8 = local_138;
  puVar10 = &DAT_100764e98;
  FUN_100009848(AVar15.unknown,local_138,&DAT_100764e98);
  puVar2 = (undefined8 *)(lVar8 + *(int *)(local_118 + 0x24));
  *puVar2 = uVar31;
  puVar2[1] = uVar31;
  puVar2[2] = uVar32;
  puVar2[3] = uVar33;
  FUN_100009a38();
  AVar15 = SwiftUI::Alignment::get_trailing(AVar15);
  *(undefined **)(lVar18 + -0x10) = AVar15.unknown;
  *(undefined **)(lVar18 + -8) = puVar10;
  *(undefined1 *)(lVar18 + -0x18) = 0;
  *(undefined8 *)(lVar18 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar18 + -0x28) = 1;
  *(undefined8 *)(lVar18 + -0x30) = 0;
  lVar20 = local_128;
  FUN_1000c11d8(local_128,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar8,&DAT_100764500);
  lVar8 = local_120;
  FUN_100009848(lVar20,local_120,&DAT_100764508);
  *(undefined1 *)(lVar8 + *(int *)(local_110 + 0x24)) = 0;
  FUN_100009a38(lVar20,&DAT_100764508);
  FUN_1000d7564(unaff_x20,lVar16);
  puVar10 = &DAT_10070cc20;
  _swift_allocObject(&DAT_10070cc20,uVar27 + lVar21,uVar30 | 7);
  FUN_1000d75ac(lVar16,puVar10 + uVar27);
  FUN_1000d7628();
  lVar20 = local_100;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar10);
  FUN_100009a38(lVar8,&DAT_100764ea0);
  FUN_1000d7564(unaff_x20,lVar16);
  puVar10 = &DAT_10070cc48;
  _swift_allocObject(&DAT_10070cc48,uVar27 + lVar21,uVar30 | 7);
  FUN_1000d75ac(lVar16,puVar10 + uVar27);
  puVar17 = puStack_d0;
  lVar12 = local_d8;
  lVar8 = local_f0;
  (**(code **)(local_d8 + 0x10))(local_f0,lVar20,puStack_d0);
  puVar2 = (undefined8 *)(lVar8 + *(int *)(local_e0 + 0x24));
  *puVar2 = FUN_1000d7848;
  puVar2[1] = puVar10;
  (**(code **)(lVar12 + 8))(lVar20,puVar17);
  FUN_1000d78a0(lVar8,local_c0);
  return;
}

