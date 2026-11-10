// rea decompile_all
// name: FUN_100049988
// address: 0x100049988
// body: available
// range: 0x100049988-0x10004a61f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010004a02c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100049988(undefined8 param_1,double param_2,byte *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  bool bVar6;
  LottiePlaybackMode LVar7;
  ReducedMotionOption RVar8;
  DecodingStrategy DVar9;
  RenderingEngineOption RVar10;
  Design DVar11;
  LottieLoopMode LVar12;
  PlaybackMode PVar13;
  PausedState PVar14;
  AnimationKeypath AVar15;
  undefined7 extraout_var;
  LottieView LVar16;
  undefined8 *puVar17;
  Image IVar18;
  Font FVar19;
  Color CVar20;
  Color CVar21;
  LottieView<undefined> LVar22;
  long lVar23;
  undefined7 extraout_var_00;
  Alignment AVar24;
  Alignment AVar25;
  Color CVar26;
  LottieView LVar27;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar28;
  long extraout_x8_01;
  long lVar29;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined *puVar30;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  undefined4 *puVar31;
  undefined *puVar32;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  undefined4 *puVar33;
  LottieConfiguration LVar34;
  long lVar35;
  undefined8 *puVar36;
  code *pcVar37;
  CGFloat size;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  String systemName;
  undefined8 *local_1e0 [3];
  long local_1c8 [3];
  undefined *local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  undefined8 *local_180;
  long local_178;
  long local_170;
  long local_168;
  undefined *local_160;
  undefined *local_158;
  undefined *local_150;
  undefined8 *local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined8 local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined8 *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  local_118 = *param_4;
  local_148 = param_4;
  local_d8 = param_1;
  AVar15 = Lottie::AnimationKeypath::typeMetadataAccessor();
  local_120 = *(long *)(AVar15.unknown + -8);
  local_110 = AVar15.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar29 = (long)local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar29;
  LVar7 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  extraout_var = (undefined7)((ulong)AVar15.unknown >> 8);
  local_170 = CONCAT71(extraout_var,LVar7.value);
  local_178 = *(long *)(local_170 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_178 + 0x40));
  puVar28 = (undefined8 *)(lVar29 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_180 = puVar28;
  RVar8 = Lottie::ReducedMotionOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar8.value) + -8) + 0x40));
  lVar29 = (long)puVar28 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_190 = lVar29;
  DVar9 = Lottie::DecodingStrategy::typeMetadataAccessor();
  local_1a0 = CONCAT71(extraout_var,DVar9.value);
  local_1a8 = *(long *)(local_1a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1a8 + 0x40));
  lVar29 = lVar29 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_198 = lVar29;
  RVar10 = Lottie::RenderingEngineOption::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,RVar10.value) + -8) + 0x40));
  lVar29 = lVar29 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_1c8[1] = lVar29;
  local_1b0 = (undefined *)Lottie::LottieConfiguration::typeMetadataAccessor();
  local_1c8[2] = *(long *)(local_1b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1c8[2] + 0x40));
  LVar34.unknown = (undefined *)(lVar29 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  LVar16.unknown = &DAT_100760b18;
  FUN_1000025c4();
  local_e8 = *(long *)(LVar16.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar35 = (long)LVar34.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = lVar35 - extraout_x12;
  local_1c8[0] = lVar29;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = lVar29 - extraout_x12_00;
  local_188 = lVar29;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = lVar29 - extraout_x12_01;
  local_168 = lVar29;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar32 = (undefined *)(lVar29 - extraout_x12_02);
  local_160 = puVar32;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = (long)puVar32 - extraout_x12_03;
  puVar32 = &DAT_100760b20;
  local_138 = lVar29;
  FUN_1000025c4();
  local_150 = puVar32;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar32 + -8) + 0x40));
  puVar30 = (undefined *)(lVar29 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar32 = &DAT_100760b28;
  local_140 = puVar30;
  FUN_1000025c4();
  local_158 = puVar32;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar32 + -8) + 0x40));
  lVar29 = (long)puVar30 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar28 = (undefined8 *)&DAT_100760b30;
  local_130 = lVar29;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar28[-1] + 0x40));
  lVar29 = lVar29 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar32 = &DAT_100760b38;
  local_100 = lVar29;
  FUN_1000025c4();
  local_f0 = *(long *)(puVar32 + -8);
  local_e0 = puVar32;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar29 = lVar29 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar29;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = lVar29 - extraout_x12_04;
  puVar17 = (undefined8 *)&DAT_100760b40;
  local_f8 = lVar29;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar17[-1] + 0x40));
  puVar36 = (undefined8 *)(lVar29 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0));
  puVar32 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar32 + -8) + 0x40));
  lVar29 = (long)puVar36 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  puStack_a8 = *(undefined **)(param_3 + 0x28);
  size.unknown = *(undefined **)(param_3 + 0x20);
  local_b0 = (undefined8 *)size.unknown;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar32);
  if ((char)local_d0 == '\x01') {
    systemName.bridgeObject = (void *)0xed00006c6c69662e;
    systemName.str = (char *)0x6472616f6279656b;
    IVar18 = SwiftUI::Image::init(systemName);
    SwiftUI::Font::Weight::get_semibold((Weight)IVar18.unknown);
    DVar11 = SwiftUI::Font::Design::typeMetadataAccessor();
    lVar35 = CONCAT71((int7)((ulong)IVar18.unknown >> 8),DVar11.value);
    (**(code **)(*(long *)(lVar35 + -8) + 0x38))(lVar29,1,1,lVar35);
    FVar19 = SwiftUI::Font::_system(size,(Font)0x0);
    FUN_100009a38(lVar29,&DAT_10075e588);
    CVar26.unknown = &DAT_100613f38;
    _swift_getKeyPath();
    CVar20 = SwiftUI::Color::get_blue(CVar26);
    CVar21 = SwiftUI::Color::opacity(param_2,CVar20);
    _swift_release(CVar20.unknown);
    *puVar36 = IVar18.unknown;
    puVar36[1] = CVar26.unknown;
    puVar36[2] = FVar19.unknown;
    puVar36[3] = CVar21.unknown;
    _swift_storeEnumTagMultiPayload(puVar36,puVar17,0);
    FUN_1000025c4(&DAT_10075e540);
    FUN_1000095d8();
    puVar32 = &DAT_100760b58;
    FUN_100009990(&DAT_100760b58,&DAT_100760b30,FUN_10004c890,
                  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                 );
    puStack_a8 = PTR___type_metadata_for_Swift_Bool_100701758;
    puStack_98 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
    local_b0 = puVar28;
    local_a0 = puVar32;
    _swift_getOpaqueTypeConformance2
              (&local_b0,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
               ,1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar36);
  }
  else {
    local_1e0[0] = puVar17;
    local_1e0[1] = puVar36;
    local_1e0[2] = puVar28;
    LVar22 = Lottie::LottieView::_init();
    Lottie::RenderingEngineOption::get_coreAnimation((RenderingEngineOption)(__int8)LVar22.unknown);
    lVar29 = local_198;
    lVar23 = local_198;
    (**(code **)(local_1a8 + 0x68))
              (local_198,
               *(undefined4 *)
                PTR___enum_case_for_Lottie_DecodingStrategy_dictionaryBased_Lottie_DecodingStrategy_Type___>_Lottie_DecodingStrategy_1006fe1a0
               ,local_1a0);
    _CGColorSpaceCreateDeviceRGB();
    lVar5 = local_190;
    Lottie::ReducedMotionOption::get_systemReducedMotionToggle((ReducedMotionOption)(__int8)lVar23);
    Lottie::LottieConfiguration::init(LVar34.unknown,lVar23,lVar29,lVar23,lVar5);
    lVar29 = local_1c8[0];
    Lottie::LottieView::configuration(LVar34,LVar16);
    (**(code **)(local_1c8[2] + 8))(LVar34.unknown,local_1b0);
    pcVar37 = *(code **)(local_e8 + 8);
    (*pcVar37)(lVar35,LVar16.unknown);
    puStack_a8 = *(undefined **)(param_3 + 0x78);
    local_b0 = *(undefined8 **)(param_3 + 0x70);
    SwiftUI::State::get_wrappedValue((State)(char)puVar32);
    puVar28 = local_180;
    if ((char)local_d0 == '\x01') {
      bVar6 = (*param_3 & 1) == 0;
      uVar38 = 0x3ff0000000000000;
      if (bVar6) {
        uVar38 = 0;
      }
      uVar40 = 0;
      if (bVar6) {
        uVar40 = 0x3ff0000000000000;
      }
      *local_180 = uVar38;
      *(undefined1 *)(puVar28 + 1) = 0;
      puVar32 = &DAT_100760b88;
      FUN_1000025c4();
      iVar2 = *(int *)(puVar32 + 0x40);
      puVar28[2] = uVar40;
      uVar1 = *(undefined4 *)
               PTR___enum_case_for_Lottie_LottieLoopMode_playOnce_Lottie_LottieLoopMode_Type___>_Lottie_LottieLoopMode_1006fe178
      ;
      LVar12 = Lottie::LottieLoopMode::typeMetadataAccessor();
      extraout_var_00 = (undefined7)((ulong)puVar32 >> 8);
      lVar35 = CONCAT71(extraout_var_00,LVar12.value);
      (**(code **)(*(long *)(lVar35 + -8) + 0x68))((long)puVar28 + (long)iVar2,uVar1,lVar35);
      PVar13 = Lottie::LottiePlaybackMode::PlaybackMode::typeMetadataAccessor();
      lVar35 = CONCAT71(extraout_var_00,PVar13.value);
      puVar31 = (undefined4 *)
                PTR___enum_case_for_Lottie_LottiePlaybackMode_PlaybackMode_fromProgress_Lottie_LottiePlaybackMode_PlaybackMode_Type___>__CoreGraphics_CGFloat__CoreGraphics_CGFloat_Lottie_LottieLoopMode___>_Lottie_LottiePlaybackMode_PlaybackMode_1006fe0b8
      ;
      puVar33 = (undefined4 *)
                PTR___enum_case_for_Lottie_LottiePlaybackMode_playing_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PlaybackMode___>_Lottie_LottiePlaybackMode_1006fe0e8
      ;
    }
    else {
      uVar38 = 0;
      if ((*param_3 & 1) == 0) {
        uVar38 = 0x3ff0000000000000;
      }
      *local_180 = uVar38;
      PVar14 = Lottie::LottiePlaybackMode::PausedState::typeMetadataAccessor();
      lVar35 = CONCAT71((int7)((ulong)lVar23 >> 8),PVar14.value);
      puVar31 = (undefined4 *)
                PTR___enum_case_for_Lottie_LottiePlaybackMode_PausedState_progress_Lottie_LottiePlaybackMode_PausedState_Type___>__CoreGraphics_CGFloat___>_Lottie_LottiePlaybackMode_PausedState_1006fe0c8
      ;
      puVar33 = (undefined4 *)
                PTR___enum_case_for_Lottie_LottiePlaybackMode_paused_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PausedState___>_Lottie_LottiePlaybackMode_1006fe0e0
      ;
    }
    (**(code **)(*(long *)(lVar35 + -8) + 0x68))(puVar28,*puVar31);
    lVar23 = local_170;
    lVar5 = local_178;
    (**(code **)(local_178 + 0x68))(puVar28,*puVar33,local_170);
    lVar35 = local_188;
    Lottie::LottieView::playbackMode((LottiePlaybackMode)(__int8)puVar28,LVar16);
    (**(code **)(lVar5 + 8))(puVar28,lVar23);
    (*pcVar37)(lVar29,LVar16.unknown);
    puVar28 = local_1e0[2];
    local_b0 = local_148;
    if (DAT_100759b08 != -1) {
      _swift_once(&DAT_100759b08,FUN_10004398c);
    }
    puVar30 = local_110;
    puVar32 = local_110;
    FUN_100009074(local_110,&DAT_100782a88);
    lVar23 = local_120;
    lVar5 = local_128;
    (**(code **)(local_120 + 0x10))(local_128,puVar32,puVar30);
    puVar32 = &DAT_100760b50;
    FUN_100002a04(&DAT_100760b50,PTR_typeMetadataAccessor_1006fe1b8,
                  PTR_Lottie__Lottie__ColorValueProvider_>Swift__Equatable_1006fe1c0);
    lVar29 = local_168;
    Lottie::LottieView::_valueProvider
              (local_168,puVar32,lVar5,LVar16.unknown,local_118,
               PTR___protocol_witness_table_for_Lottie_ColorValueProvider___Lottie_AnyValueProvider_in_Lottie_1006fe1b0
               ,puVar32);
    (**(code **)(lVar23 + 8))(lVar5,puVar30);
    (*pcVar37)(lVar35,LVar16.unknown);
    puVar32 = &DAT_100706ef8;
    _swift_allocObject(&DAT_100706ef8,0xa1,7);
    uVar38 = *(undefined8 *)(param_3 + 0x60);
    uVar39 = *(undefined8 *)(param_3 + 0x78);
    uVar40 = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(puVar32 + 0x78) = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)(puVar32 + 0x70) = uVar38;
    *(undefined8 *)(puVar32 + 0x88) = uVar39;
    *(undefined8 *)(puVar32 + 0x80) = uVar40;
    uVar38 = *(undefined8 *)(param_3 + 0x80);
    *(undefined8 *)(puVar32 + 0x98) = *(undefined8 *)(param_3 + 0x88);
    *(undefined8 *)(puVar32 + 0x90) = uVar38;
    puVar32[0xa0] = param_3[0x90];
    uVar38 = *(undefined8 *)(param_3 + 0x20);
    uVar39 = *(undefined8 *)(param_3 + 0x38);
    uVar40 = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(puVar32 + 0x38) = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(puVar32 + 0x30) = uVar38;
    *(undefined8 *)(puVar32 + 0x48) = uVar39;
    *(undefined8 *)(puVar32 + 0x40) = uVar40;
    uVar38 = *(undefined8 *)(param_3 + 0x40);
    uVar39 = *(undefined8 *)(param_3 + 0x58);
    uVar40 = *(undefined8 *)(param_3 + 0x50);
    *(undefined8 *)(puVar32 + 0x58) = *(undefined8 *)(param_3 + 0x48);
    *(undefined8 *)(puVar32 + 0x50) = uVar38;
    *(undefined8 *)(puVar32 + 0x68) = uVar39;
    *(undefined8 *)(puVar32 + 0x60) = uVar40;
    uVar38 = *(undefined8 *)param_3;
    uVar39 = *(undefined8 *)(param_3 + 0x18);
    uVar40 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(puVar32 + 0x18) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(puVar32 + 0x10) = uVar38;
    *(undefined8 *)(puVar32 + 0x28) = uVar39;
    *(undefined8 *)(puVar32 + 0x20) = uVar40;
    FUN_10004bd48(param_3);
    AVar24.unknown = local_160;
    Lottie::LottieView::_animationDidFinish((LottieView)0x10004c7c8);
    _swift_release(puVar32);
    (*pcVar37)(lVar29,LVar16.unknown);
    lVar29 = local_138;
    Lottie::LottieView::resizable(LVar16);
    LVar27.unknown = LVar16.unknown;
    (*pcVar37)();
    AVar25 = SwiftUI::Alignment::get_center(AVar24);
    CVar26 = SwiftUI::Color::get_black(AVar25.unknown);
    CVar20 = SwiftUI::Color::opacity(param_2,CVar26);
    _swift_release(CVar26.unknown);
    AVar24.unknown = local_140;
    (**(code **)(local_e8 + 0x10))(local_140,lVar29,LVar16.unknown);
    puVar17 = (undefined8 *)(AVar24.unknown + *(int *)(local_150 + 0x24));
    *puVar17 = AVar25.unknown;
    puVar17[1] = LVar27.unknown;
    puVar17[2] = CVar20.unknown;
    (*pcVar37)(lVar29,LVar16.unknown);
    lVar29 = local_130;
    FUN_100009848(AVar24.unknown,local_130,&DAT_100760b20);
    iVar2 = *(int *)(local_158 + 0x24);
    *(undefined8 *)(lVar29 + iVar2) = 0;
    *(undefined2 *)((undefined8 *)(lVar29 + iVar2) + 1) = 1;
    FUN_100009a38(AVar24.unknown,&DAT_100760b20);
    SwiftUI::Alignment::get_center(AVar24);
    SwiftUI::_FrameLayout::_init((Alignment)0x4030000000000000);
    lVar35 = local_100;
    FUN_100009848(lVar29,local_100,&DAT_100760b28);
    puVar17 = (undefined8 *)(lVar35 + *(int *)((long)puVar28 + 0x24));
    puVar17[1] = puStack_a8;
    *puVar17 = local_b0;
    puVar17[3] = puStack_98;
    puVar17[2] = local_a0;
    puVar17[5] = uStack_88;
    puVar17[4] = local_90;
    FUN_100009a38(lVar29,&DAT_100760b28);
    local_d0 = (undefined8 *)CONCAT71(local_d0._1_7_,*param_3);
    puVar32 = &DAT_100706f20;
    _swift_allocObject(&DAT_100706f20,0xa1,7);
    uVar38 = *(undefined8 *)(param_3 + 0x60);
    uVar39 = *(undefined8 *)(param_3 + 0x78);
    uVar40 = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(puVar32 + 0x78) = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)(puVar32 + 0x70) = uVar38;
    *(undefined8 *)(puVar32 + 0x88) = uVar39;
    *(undefined8 *)(puVar32 + 0x80) = uVar40;
    uVar38 = *(undefined8 *)(param_3 + 0x80);
    *(undefined8 *)(puVar32 + 0x98) = *(undefined8 *)(param_3 + 0x88);
    *(undefined8 *)(puVar32 + 0x90) = uVar38;
    puVar32[0xa0] = param_3[0x90];
    uVar38 = *(undefined8 *)(param_3 + 0x20);
    uVar39 = *(undefined8 *)(param_3 + 0x38);
    uVar40 = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(puVar32 + 0x38) = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(puVar32 + 0x30) = uVar38;
    *(undefined8 *)(puVar32 + 0x48) = uVar39;
    *(undefined8 *)(puVar32 + 0x40) = uVar40;
    uVar38 = *(undefined8 *)(param_3 + 0x40);
    uVar39 = *(undefined8 *)(param_3 + 0x58);
    uVar40 = *(undefined8 *)(param_3 + 0x50);
    *(undefined8 *)(puVar32 + 0x58) = *(undefined8 *)(param_3 + 0x48);
    *(undefined8 *)(puVar32 + 0x50) = uVar38;
    *(undefined8 *)(puVar32 + 0x68) = uVar39;
    *(undefined8 *)(puVar32 + 0x60) = uVar40;
    uVar38 = *(undefined8 *)param_3;
    uVar39 = *(undefined8 *)(param_3 + 0x18);
    uVar40 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(puVar32 + 0x18) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(puVar32 + 0x10) = uVar38;
    *(undefined8 *)(puVar32 + 0x28) = uVar39;
    *(undefined8 *)(puVar32 + 0x20) = uVar40;
    FUN_10004bd48(param_3);
    puVar30 = &DAT_100760b58;
    FUN_100009990(&DAT_100760b58,&DAT_100760b30,FUN_10004c890,
                  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                 );
    lVar29 = local_108;
    puVar4 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
    puVar3 = PTR___type_metadata_for_Swift_Bool_100701758;
    (extension_SwiftUI)::SwiftUI::View::_onChange
              (local_108,&local_d0,0,FUN_10004c844,puVar32,puVar28,
               PTR___type_metadata_for_Swift_Bool_100701758,puVar30,
               PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768);
    _swift_release(puVar32);
    FUN_100009a38(lVar35,&DAT_100760b30);
    puVar32 = local_e0;
    lVar5 = local_f0;
    lVar35 = local_f8;
    (**(code **)(local_f0 + 0x20))(local_f8,lVar29,local_e0);
    puVar17 = local_1e0[1];
    (**(code **)(lVar5 + 0x10))(local_1e0[1],lVar35,puVar32);
    _swift_storeEnumTagMultiPayload(puVar17,local_1e0[0],1);
    FUN_1000025c4(&DAT_10075e540);
    FUN_1000095d8();
    local_d0 = puVar28;
    puStack_c8 = puVar3;
    puStack_b8 = puVar4;
    local_c0 = puVar30;
    _swift_getOpaqueTypeConformance2
              (&local_d0,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
               ,1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar17);
    (**(code **)(lVar5 + 8))(lVar35,puVar32);
  }
  return;
}

