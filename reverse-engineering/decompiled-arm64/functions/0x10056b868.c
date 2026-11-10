// rea decompile_all
// name: FUN_10056b868
// address: 0x10056b868
// body: available
// range: 0x10056b868-0x10056c623 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056b868(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  CGFloat CVar5;
  undefined1 *puVar6;
  Binding<bool> BVar7;
  ContentSizeCategory CVar8;
  State SVar9;
  undefined7 extraout_var;
  undefined *puVar10;
  TupleView TVar11;
  TupleView TVar12;
  HStack HVar13;
  ModifiedContent MVar14;
  VStack VVar15;
  ModifiedContent MVar16;
  ModifiedContent MVar17;
  ModifiedContent MVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  HorizontalAlignment HVar22;
  Divider DVar23;
  Alignment AVar24;
  Color CVar25;
  Set SVar26;
  Color CVar27;
  undefined8 *puVar28;
  Binding<bool> *pBVar29;
  long extraout_x8;
  long lVar30;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined *puVar31;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar32;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  ulong uVar33;
  long lVar34;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  undefined8 uVar35;
  code *pcVar36;
  undefined8 uVar37;
  ulong uVar38;
  double dVar39;
  undefined8 auStack_400 [4];
  undefined1 auStack_3e0 [8];
  undefined *local_3d8;
  undefined *local_3d0;
  undefined *local_3c8;
  undefined *local_3c0;
  undefined *local_3b8;
  undefined *local_3b0;
  undefined *local_3a8;
  long local_3a0;
  long local_398;
  undefined *local_390;
  undefined *local_388;
  undefined *local_380;
  undefined *local_378;
  undefined *local_370;
  long local_368;
  undefined *local_360;
  CGFloat local_358;
  long local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined *local_330;
  long local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  long local_310;
  long local_308;
  long local_300;
  long local_2f8;
  long local_2f0;
  long local_2e8;
  long local_2e0;
  undefined8 *local_2d8;
  undefined *local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  undefined *local_2b0;
  long local_2a8;
  long local_2a0;
  long local_298;
  CGFloat local_290;
  long local_288;
  long local_280;
  undefined *local_278;
  long local_270;
  undefined *local_268;
  undefined8 local_260;
  long local_258;
  long local_250;
  undefined *local_248;
  long local_240;
  undefined1 *local_238;
  long local_230;
  undefined8 local_228;
  undefined *local_220;
  undefined *local_218;
  undefined *local_210;
  undefined *local_208;
  Binding<bool> local_198;
  undefined *local_190;
  undefined *local_188;
  undefined8 *local_180;
  undefined *local_178;
  undefined *local_170;
  undefined8 local_168;
  undefined *local_160;
  undefined *local_158;
  undefined *local_150;
  undefined *local_148;
  undefined *local_140;
  undefined *local_138;
  undefined *local_130;
  undefined *local_128;
  undefined *local_120;
  undefined *local_118;
  undefined *local_110;
  undefined *puStack_108;
  undefined *local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  local_230 = *(long *)(param_5 + -8);
  local_228 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_240 = extraout_x12;
  local_238 = auStack_3e0 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0);
  local_268 = (undefined *)SwiftUI::Divider::typeMetadataAccessor();
  local_258 = *(long *)(local_268 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_258 + 0x40));
  lVar30 = (long)(auStack_3e0 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_270 = lVar30;
  CVar8 = SwiftUI::ContentSizeCategory::typeMetadataAccessor();
  local_2b8 = CONCAT71(extraout_var,CVar8.value);
  local_2c0 = *(long *)(local_2b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_2c0 + 0x40));
  lVar30 = lVar30 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_198.unknown = &DAT_100741bd8;
  puVar31 = &DAT_1007817e8;
  local_2c8 = lVar30;
  FUN_1001d5f9c();
  puVar10 = &DAT_1007817f0;
  local_188 = puVar31;
  FUN_1001d5f9c();
  puVar31 = &DAT_1007817f8;
  local_180 = (undefined8 *)puVar10;
  FUN_1001d5f9c();
  puVar10 = &DAT_100781800;
  local_178 = puVar31;
  FUN_1001d5f9c();
  local_320 = *(undefined8 *)(param_5 + 0x10);
  local_2d8 = (undefined8 *)(param_5 + 0x28);
  local_190 = (undefined *)local_320;
  local_170 = puVar10;
  _swift_getTupleTypeMetadata(0xff,6,&local_198,0,0);
  TVar11 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar31 = &DAT_100781808;
  FUN_1001d5f9c(&DAT_100781808);
  local_340 = *(undefined8 *)(param_5 + 0x18);
  _swift_getTupleTypeMetadata3(0xff,puVar31,local_340,&DAT_100741bd8,0,0);
  TVar12 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getTupleTypeMetadata3
            (0xff,TVar11.unknown,PTR___type_metadata_for_SwiftUI_Spacer_100700b28,TVar12.unknown,0,0
            );
  TVar11 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar11.unknown);
  HVar13 = SwiftUI::HStack::typeMetadataAccessor();
  MVar14 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar31 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar13.unknown);
  puStack_d8 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar10 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_380 = MVar14.unknown;
  local_e0 = puVar31;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar14.unknown,&local_e0);
  local_388 = puVar10;
  VVar15 = SwiftUI::VStack::typeMetadataAccessor();
  local_368 = *(long *)(VVar15.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_368 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar30 = lVar30 - extraout_x8_01;
  local_3a0 = lVar30;
  FUN_1001d5f9c(&DAT_1007814f8);
  local_3c8 = VVar15.unknown;
  local_208 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_328 = *(long *)(local_208 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_328 + 0x40) + 0xfU & 0xfffffffffffffff0,local_208,local_208);
  lVar30 = lVar30 - extraout_x8_02;
  local_398 = lVar30;
  local_218 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_300 = *(long *)(local_218 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_300 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar31 = (undefined *)(lVar30 - extraout_x8_03);
  local_370 = puVar31;
  FUN_1001d5f9c(&DAT_100781810);
  local_220 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_308 = *(long *)(local_220 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_308 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar31 = puVar31 + -extraout_x8_04;
  local_360 = puVar31;
  FUN_1001d5f9c(&DAT_100781818);
  MVar14 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_2a0 = *(long *)(MVar14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_2a0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar32 = (long)puVar31 - extraout_x8_05;
  local_350 = lVar32;
  FUN_1001d5f9c(&DAT_100781820);
  local_390 = MVar14.unknown;
  local_210 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_2a8 = *(long *)(local_210 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_2a8 + 0x40) + 0xfU & 0xfffffffffffffff0,local_210,local_210);
  lVar32 = lVar32 - extraout_x8_06;
  local_2f8 = lVar32;
  MVar16 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_298 = *(long *)(MVar16.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_298 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar32 = lVar32 - extraout_x8_07;
  local_310 = lVar32;
  MVar17 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_280 = *(long *)(MVar17.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_280 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar32 = lVar32 - extraout_x8_08;
  local_288 = lVar32;
  MVar18 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_250 = *(long *)(MVar18.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_250 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar32 = lVar32 - extraout_x8_09;
  uVar37 = *(undefined8 *)(param_5 + 0x20);
  puVar19 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar15.unknown);
  puVar21 = 
  PTR_SwiftUI__SwiftUI___EnvironmentKeyWritingModifier<undefined>_>SwiftUI__ViewModifier_1007002d0;
  puVar31 = &DAT_1007815c0;
  local_3d0 = puVar19;
  FUN_1001d7668(&DAT_1007815c0,&DAT_1007814f8,
                PTR_SwiftUI__SwiftUI___EnvironmentKeyWritingModifier<undefined>_>SwiftUI__ViewModifier_1007002d0
               );
  puVar10 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puVar20 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_f0 = puVar19;
  puStack_e8 = puVar31;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_208,&local_f0);
  puStack_f8 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar19 = puVar10;
  local_3c0 = puVar20;
  local_100 = puVar20;
  _swift_getWitnessTable(puVar10,local_218,&local_100);
  puVar31 = &DAT_100781828;
  local_3b8 = puVar19;
  FUN_1001d7668(&DAT_100781828,&DAT_100781810,
                PTR_SwiftUI__SwiftUI___OverlayModifier<undefined>_>SwiftUI__ViewModifier_1006ffaf0);
  puVar20 = puVar10;
  local_110 = puVar19;
  puStack_108 = puVar31;
  _swift_getWitnessTable(puVar10,local_220,&local_110);
  puVar31 = &DAT_100781830;
  local_3b0 = puVar20;
  FUN_1001d7668(&DAT_100781830,&DAT_100781818,puVar21);
  puVar21 = puVar10;
  local_120 = puVar20;
  local_118 = puVar31;
  _swift_getWitnessTable(puVar10,MVar14.unknown,&local_120);
  puVar31 = &DAT_100781838;
  local_3a8 = puVar21;
  FUN_1001d7668(&DAT_100781838,&DAT_100781820,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar19 = puVar10;
  local_130 = puVar21;
  local_128 = puVar31;
  _swift_getWitnessTable(puVar10,local_210,&local_130);
  local_138 = 
  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
  ;
  puVar31 = puVar10;
  local_378 = puVar19;
  local_290.unknown = MVar16.unknown;
  local_140 = puVar19;
  _swift_getWitnessTable(puVar10,MVar16.unknown,&local_140);
  local_148 = 
  PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
  ;
  puVar21 = puVar10;
  local_358.unknown = puVar31;
  local_278 = MVar17.unknown;
  local_150 = puVar31;
  _swift_getWitnessTable(puVar10,MVar17.unknown,&local_150);
  local_158 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  local_330 = puVar21;
  local_160 = puVar21;
  _swift_getWitnessTable(puVar10,MVar18.unknown,&local_160);
  uVar35 = *(undefined8 *)(param_5 + 0x38);
  HVar22.unknown = (undefined *)0x0;
  local_3d8 = param_5;
  local_2d0 = puVar10;
  local_248 = MVar18.unknown;
  local_198.unknown = MVar18.unknown;
  local_190 = (undefined *)uVar37;
  local_188 = puVar10;
  local_180 = (undefined8 *)uVar35;
  _swift_getOpaqueTypeMetadata
            (0,&local_198,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_sheet<A_where_A1:_SwiftUI_View>(isPresented:_SwiftUI_Binding<Swift_Bool>,onDismiss:_(()__>_())_,content:_()__>_A1___>_some>>_100700760
             ,0);
  local_2e0 = *(long *)(HVar22.unknown + -8);
  local_2b0 = HVar22.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_2e0 + 0x40));
  lVar34 = lVar32 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  local_2f0 = lVar34;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar34 = lVar34 - extraout_x12_00;
  uStack_318 = *local_2d8;
  uStack_338 = local_340;
  local_340 = local_320;
  local_348 = *(undefined8 *)(param_5 + 0x30);
  local_320 = uVar37;
  local_2e8 = lVar34;
  local_2d8 = (undefined8 *)uVar35;
  local_260 = uVar37;
  HVar22 = SwiftUI::HorizontalAlignment::get_center(HVar22);
  lVar30 = local_3a0;
  SwiftUI::VStack::_init(HVar22);
  puVar31 = &DAT_10067f4c8;
  _swift_getKeyPath(&DAT_10067f4c8);
  lVar4 = local_2b8;
  lVar3 = local_2c0;
  lVar2 = local_2c8;
  (**(code **)(local_2c0 + 0x68))
            (local_2c8,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_ContentSizeCategory_medium_SwiftUI_ContentSizeCategory_Type___>_SwiftUI_ContentSizeCategory_1006ffe10
             ,local_2b8);
  lVar1 = local_398;
  puVar10 = local_3c8;
  (extension_SwiftUI)::SwiftUI::View::_environment(local_398,puVar31,lVar2,local_3c8,local_3d0);
  _swift_release(puVar31);
  (**(code **)(lVar3 + 8))(lVar2,lVar4);
  (**(code **)(local_368 + 8))(lVar30,puVar10);
  puVar21 = local_3d8;
  puVar28 = (undefined8 *)(unaff_x20 + *(int *)(local_3d8 + 0x5c));
  uStack_c8 = puVar28[1];
  local_d0 = *puVar28;
  uStack_b8 = puVar28[3];
  uStack_c0 = puVar28[2];
  local_b0 = *(undefined1 *)(puVar28 + 4);
  AVar24.unknown = (undefined *)&local_a0;
  local_a0 = local_d0;
  uStack_98 = uStack_c8;
  uStack_90 = uStack_c0;
  uStack_88 = uStack_b8;
  local_80 = local_b0;
  FUN_10000fdac(AVar24.unknown,FUN_10056e8e0);
  FUN_10055543c();
  FUN_10000fdac(&local_d0,FUN_100556128);
  _swift_release();
  SwiftUI::Alignment::get_center(AVar24);
  puVar20 = local_208;
  CVar25.unknown = local_370;
  (extension_SwiftUI)::SwiftUI::View::_frame((Alignment)0x0);
  (**(code **)(local_328 + 8))(lVar1,puVar20);
  lVar30 = local_270;
  DVar23 = SwiftUI::Divider::init();
  AVar24 = SwiftUI::Alignment::get_bottom(DVar23.unknown);
  puVar31 = &DAT_100781840;
  FUN_100002a04(&DAT_100781840,PTR_typeMetadataAccessor_100700c10,
                PTR_SwiftUI__SwiftUI__Divider_>SwiftUI__View_100700c00);
  puVar19 = local_218;
  puVar10 = local_268;
  CVar27.unknown = local_360;
  (extension_SwiftUI)::SwiftUI::View::_overlay
            (local_360,lVar30,AVar24.unknown,puVar20,local_218,local_268,local_3b8,puVar31);
  (**(code **)(local_258 + 8))(lVar30,puVar10);
  (**(code **)(local_300 + 8))(CVar25.unknown,puVar19);
  CVar25 = SwiftUI::Color::get_primary(CVar25);
  puVar31 = local_220;
  lVar30 = local_350;
  (extension_SwiftUI)::SwiftUI::View::_accentColor();
  _swift_release(CVar25.unknown);
  (**(code **)(local_308 + 8))(CVar27.unknown,puVar31);
  CVar25 = SwiftUI::Color::get_primary(CVar27);
  SVar26.unknown = (undefined *)SwiftUI::Color::get_white(CVar25);
  CVar27 = SwiftUI::Color::opacity(0.2,(Color)SVar26.unknown);
  _swift_release();
  SVar26 = SwiftUI::Edge::Set::get_all(SVar26);
  puVar28 = &local_a0;
  FUN_10000fdac(puVar28,FUN_10056e8e0);
  FUN_10055543c();
  pcVar36 = FUN_100556128;
  FUN_10000fdac(&local_d0,FUN_100556128);
  AVar24.unknown = (undefined *)&local_a0;
  FUN_10000fdac(AVar24.unknown,FUN_10056e8e0);
  FUN_10055543c();
  FUN_10000fdac(&local_d0,FUN_100556128);
  _swift_release();
  lVar1 = local_310;
  local_188 = (undefined *)CONCAT71(local_188._1_7_,(char)SVar26.unknown);
  local_168 = 0;
  local_170 = (undefined *)0x0;
  local_198.unknown = CVar25.unknown;
  local_190 = CVar27.unknown;
  local_180 = puVar28;
  local_178 = (undefined *)param_4;
  AVar24 = SwiftUI::Alignment::get_center(AVar24);
  puVar31 = &DAT_100781848;
  FUN_1001be828(&DAT_100781848);
  puVar10 = &DAT_100781850;
  FUN_1004a2c80(&DAT_100781850,&DAT_100781848,FUN_10056e8ec,
                PTR___protocol_witness_table_for_SwiftUI__ShadowEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7e0
               );
  lVar2 = local_2f8;
  puVar19 = local_390;
  (extension_SwiftUI)::SwiftUI::View::_background
            (local_2f8,&local_198,AVar24.unknown,pcVar36,local_390,puVar31,local_3a8,puVar10);
  puVar31 = local_190;
  BVar7.unknown = local_198.unknown;
  _swift_release(local_180);
  _swift_release(puVar31);
  _swift_release(BVar7.unknown);
  (**(code **)(local_2a0 + 8))(lVar30,puVar19);
  puVar10 = puVar21;
  FUN_10056dae8();
  puVar31 = local_210;
  dVar39 = 1.0;
  if (((ulong)puVar10 & 1) == 0) {
    dVar39 = 0.0;
  }
  (extension_SwiftUI)::SwiftUI::View::_opacity(dVar39);
  (**(code **)(local_2a8 + 8))(lVar2,puVar31);
  puVar31 = puVar21;
  FUN_10056dae8();
  if (((ulong)puVar31 & 1) == 0) {
    puVar28 = &local_a0;
    FUN_10000fdac(puVar28,FUN_10056e8e0);
    FUN_10055543c();
    FUN_10000fdac(&local_d0,FUN_100556128);
    _swift_release(puVar28);
  }
  lVar30 = local_288;
  CVar5.unknown = local_290.unknown;
  (extension_SwiftUI)::SwiftUI::View::_offset(local_290,local_358);
  (**(code **)(local_298 + 8))(lVar1,CVar5.unknown);
  AVar24.unknown = puVar21;
  FUN_10056dae8();
  SwiftUI::Alignment::get_center(AVar24);
  puVar31 = local_278;
  (extension_SwiftUI)::SwiftUI::View::_frame((Alignment)0x0);
  (**(code **)(local_280 + 8))(lVar30,puVar31);
  SVar9.unfulfilled = 0x88;
  FUN_1001be828();
  SwiftUI::State::get_projectedValue(SVar9);
  puVar19 = local_190;
  BVar7.unknown = local_198.unknown;
  lVar30 = local_230;
  puVar6 = local_238;
  (**(code **)(local_230 + 0x10))(local_238,unaff_x20,puVar21);
  uVar33 = (ulong)*(byte *)(lVar30 + 0x50);
  uVar38 = uVar33 + 0x40 & (uVar33 ^ 0xffffffffffffffff);
  puVar31 = &DAT_100744258;
  _swift_allocObject(&DAT_100744258,uVar38 + local_240,uVar33 | 7);
  puVar28 = local_2d8;
  *(undefined8 *)(puVar31 + 0x18) = uStack_338;
  *(undefined8 *)(puVar31 + 0x10) = local_340;
  *(undefined8 *)(puVar31 + 0x28) = uStack_318;
  *(undefined8 *)(puVar31 + 0x20) = local_320;
  *(undefined8 *)(puVar31 + 0x30) = local_348;
  *(undefined8 **)(puVar31 + 0x38) = local_2d8;
  (**(code **)(lVar30 + 0x20))(puVar31 + uVar38,puVar6,puVar21);
  *(undefined8 **)(lVar34 + -0x10) = puVar28;
  puVar10 = local_2d0;
  *(undefined **)(lVar34 + -0x18) = local_2d0;
  uVar35 = local_260;
  *(undefined8 *)(lVar34 + -0x20) = local_260;
  puVar21 = local_248;
  lVar30 = local_2f0;
  (extension_SwiftUI)::SwiftUI::View::_sheet(BVar7);
  _swift_release(puVar19);
  _swift_release(puVar31);
  _swift_release(BVar7.unknown);
  (**(code **)(local_250 + 8))(lVar32,puVar21);
  local_198.unknown = puVar21;
  local_190 = (undefined *)uVar35;
  local_188 = puVar10;
  local_180 = puVar28;
  pBVar29 = &local_198;
  _swift_getOpaqueTypeConformance
            (pBVar29,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_sheet<A_where_A1:_SwiftUI_View>(isPresented:_SwiftUI_Binding<Swift_Bool>,onDismiss:_(()__>_())_,content:_()__>_A1___>_some>>_100700760
             ,1);
  puVar31 = local_2b0;
  lVar1 = local_2e8;
  thunk_FUN_1000b5580(local_2e8,lVar30,local_2b0,pBVar29);
  pcVar36 = *(code **)(local_2e0 + 8);
  (*pcVar36)(lVar30,puVar31);
  FUN_1000b5580(local_228,lVar1,puVar31,pBVar29);
  (*pcVar36)(lVar1,puVar31);
  return;
}

