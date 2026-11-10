// rea decompile_all
// name: FUN_10011aee0
// address: 0x10011aee0
// body: available
// range: 0x10011aee0-0x10011b683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010011b2f8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10011aee0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  double *pdVar2;
  int iVar3;
  LottieLoopMode LVar4;
  ReducedMotionOption RVar5;
  DecodingStrategy DVar6;
  RenderingEngineOption RVar7;
  Design DVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  LottieView LVar10;
  LottieView<undefined> LVar11;
  long lVar12;
  Alignment AVar13;
  Text TVar14;
  Font FVar15;
  Text TVar16;
  Text TVar17;
  uint uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long extraout_x8;
  long extraout_x8_00;
  long lVar21;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  undefined *puVar22;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long lVar23;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar24;
  long lVar25;
  code *pcVar26;
  UnitPoint UVar27;
  LottieConfiguration LVar28;
  long lVar29;
  double dVar30;
  undefined8 uVar31;
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 *apuStack_1a0 [2];
  long local_190;
  long local_188;
  undefined *local_180;
  long local_178;
  undefined *local_170;
  long local_168;
  undefined8 local_160;
  undefined *local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined *local_138;
  undefined *local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar9 = &DAT_10075e588;
  local_100 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar21 = (long)apuStack_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar21;
  LVar4 = Lottie::LottieLoopMode::typeMetadataAccessor();
  extraout_var = (undefined7)((ulong)puVar9 >> 8);
  local_118 = CONCAT71(extraout_var,LVar4.value);
  local_120 = *(long *)(local_118 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar21 = lVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar21;
  RVar5 = Lottie::ReducedMotionOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar21;
  DVar6 = Lottie::DecodingStrategy::typeMetadataAccessor();
  local_148 = CONCAT71(extraout_var,DVar6.value);
  lVar29 = *(long *)(local_148 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar29 + 0x40));
  lVar21 = lVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  RVar7 = Lottie::RenderingEngineOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar7.value) + -8) + 0x40));
  local_158 = (undefined *)Lottie::LottieConfiguration::typeMetadataAccessor();
  local_178 = *(long *)(local_158 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_178 + 0x40));
  LVar28.unknown =
       (undefined *)
       ((lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0)) -
       (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  LVar10.unknown = &DAT_100760b18;
  FUN_1000025c4();
  local_188 = *(long *)(LVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_188 + 0x40));
  lVar25 = (long)LVar28.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = lVar25 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = lVar24 - extraout_x12_00;
  local_190 = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = (undefined *)(lVar23 - extraout_x12_01);
  puVar9 = &DAT_100764a28;
  local_180 = puVar22;
  FUN_1000025c4();
  local_170 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  UVar27.unknown = puVar22 + -(extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_100764a30;
  FUN_1000025c4();
  local_138 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar23 = (long)UVar27.unknown - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_100767d58;
  local_168 = lVar23;
  FUN_1000025c4();
  local_130 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar23 = lVar23 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_150 = lVar23 - extraout_x12_02;
  uStack_98 = param_2[1];
  uStack_a0 = *param_2;
  uStack_a8 = param_2[3];
  local_b0 = param_2[2];
  puVar9 = &DAT_100710ab0;
  _swift_allocObject(&DAT_100710ab0,0x38,7);
  uVar19 = *param_2;
  uVar33 = param_2[3];
  uVar31 = param_2[2];
  *(undefined8 *)(puVar9 + 0x18) = param_2[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar19;
  *(undefined8 *)(puVar9 + 0x28) = uVar33;
  *(undefined8 *)(puVar9 + 0x20) = uVar31;
  *(undefined8 *)(puVar9 + 0x30) = param_2[4];
  local_160 = uStack_a8;
  apuStack_1a0[1] = param_2;
  FUN_10000988c(&uStack_a0);
  FUN_10000988c(&local_b0);
  LVar11 = Lottie::LottieView::_init();
  Lottie::RenderingEngineOption::get_coreAnimation((RenderingEngineOption)(__int8)LVar11.unknown);
  lVar12 = lVar21;
  (**(code **)(lVar29 + 0x68))
            (lVar21,*(undefined4 *)
                     PTR___enum_case_for_Lottie_DecodingStrategy_dictionaryBased_Lottie_DecodingStrategy_Type___>_Lottie_DecodingStrategy_1006fe1a0
             ,local_148);
  _CGColorSpaceCreateDeviceRGB();
  lVar23 = local_140;
  Lottie::ReducedMotionOption::get_systemReducedMotionToggle((ReducedMotionOption)(__int8)lVar12);
  Lottie::LottieConfiguration::init(LVar28.unknown,lVar12,lVar21,lVar12,lVar23);
  Lottie::LottieView::configuration(LVar28,LVar10);
  (**(code **)(local_178 + 8))(LVar28.unknown,local_158);
  lVar12 = local_188;
  pcVar26 = *(code **)(local_188 + 8);
  (*pcVar26)(lVar25,LVar10.unknown);
  lVar29 = local_118;
  lVar25 = local_120;
  lVar21 = local_128;
  (**(code **)(local_120 + 0x68))
            (local_128,
             *(undefined4 *)
              PTR___enum_case_for_Lottie_LottieLoopMode_loop_Lottie_LottieLoopMode_Type___>_Lottie_LottieLoopMode_1006fe170
             ,local_118);
  lVar23 = local_190;
  Lottie::LottieView::playing((LottieLoopMode)(__int8)lVar21,LVar10);
  (**(code **)(lVar25 + 8))(lVar21,lVar29);
  (*pcVar26)(lVar24,LVar10.unknown);
  AVar13.unknown = local_180;
  Lottie::LottieView::resizable(LVar10);
  (*pcVar26)(lVar23,LVar10.unknown);
  (**(code **)(lVar12 + 0x10))(UVar27.unknown,AVar13.unknown,LVar10.unknown);
  iVar3 = *(int *)(local_170 + 0x24);
  *(undefined8 *)(UVar27.unknown + iVar3) = 0;
  *(undefined2 *)((long)(UVar27.unknown + iVar3) + 8) = 0x101;
  (*pcVar26)(AVar13.unknown,LVar10.unknown);
  SwiftUI::Alignment::get_center(AVar13);
  uVar19 = 0;
  SwiftUI::_FrameLayout::_init((Alignment)0x4048000000000000);
  lVar23 = local_168;
  FUN_100009848(UVar27.unknown,local_168,&DAT_100764a28);
  puVar1 = (undefined8 *)(lVar23 + *(int *)(local_138 + 0x24));
  puVar1[1] = uStack_d8;
  *puVar1 = local_e0;
  puVar1[3] = uStack_c8;
  puVar1[2] = uStack_d0;
  puVar1[5] = uStack_b8;
  puVar1[4] = local_c0;
  FUN_100009a38(UVar27.unknown,&DAT_100764a28);
  dVar30 = (double)apuStack_1a0[1][4];
  dVar32 = 0.017453292519943295;
  dVar34 = dVar30 * 0.017453292519943295;
  SwiftUI::UnitPoint::get_center(UVar27);
  lVar12 = local_150;
  FUN_100009848(lVar23,local_150,&DAT_100764a30);
  pdVar2 = (double *)(lVar12 + *(int *)(local_130 + 0x24));
  *pdVar2 = dVar34;
  pdVar2[1] = dVar30;
  pdVar2[2] = dVar32;
  FUN_100009a38(lVar23,&DAT_100764a30);
  uVar18 = (uint)lVar23;
  uStack_e8 = uStack_a8;
  local_f0 = local_b0;
  FUN_100009414();
  _swift_bridgeObjectRetain(local_160);
  puVar9 = PTR___type_metadata_for_Swift_String_100701480;
  TVar14 = SwiftUI::Text::_init();
  DVar8 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar23 = local_108;
  lVar21 = CONCAT71((int7)((ulong)TVar14.unknown >> 8),DVar8.value);
  (**(code **)(*(long *)(lVar21 + -8) + 0x38))(local_108,1,1,lVar21);
  FVar15 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar23,&DAT_10075e588);
  uVar20 = (ulong)(uVar18 & 1);
  TVar17 = TVar14;
  puVar22 = puVar9;
  TVar16 = SwiftUI::Text::_font(FVar15.unknown);
  _swift_release(FVar15.unknown);
  FUN_10000e010(TVar14.unknown,puVar9,uVar18 & 1);
  _swift_bridgeObjectRelease(uVar19);
  lVar23 = local_110;
  FUN_100009848(lVar12,local_110,&DAT_100767d58);
  lVar21 = local_100;
  FUN_100009848(lVar23,local_100,&DAT_100767d58);
  puVar9 = &DAT_100767d70;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar21 + *(int *)(puVar9 + 0x30));
  *puVar1 = TVar16.unknown;
  puVar1[1] = TVar17.unknown;
  uVar18 = (uint)puVar22 & 1;
  *(char *)(puVar1 + 2) = (char)uVar18;
  puVar1[3] = uVar20;
  puVar1[4] = 0x3fe8000000000000;
  FUN_10000e000(TVar16.unknown,TVar17.unknown,uVar18);
  _swift_bridgeObjectRetain(uVar20);
  FUN_100009a38(lVar12,&DAT_100767d58);
  FUN_10000e010(TVar16.unknown,TVar17.unknown,uVar18);
  _swift_bridgeObjectRelease(uVar20);
  FUN_100009a38(lVar23,&DAT_100767d58);
  return;
}

