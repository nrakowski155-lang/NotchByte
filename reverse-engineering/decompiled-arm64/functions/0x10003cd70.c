// rea decompile_all
// name: FUN_10003cd70
// address: 0x10003cd70
// body: available
// range: 0x10003cd70-0x10003d9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003cd70(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  Optional OVar3;
  ModifiedContent MVar4;
  TupleView TVar5;
  HStack HVar6;
  ModifiedContent MVar7;
  ModifiedContent MVar8;
  undefined *puVar9;
  undefined *puVar10;
  ScrollView SVar11;
  long lVar12;
  ModifiedContent MVar13;
  ModifiedContent MVar14;
  undefined8 uVar15;
  undefined **ppuVar16;
  undefined *puVar17;
  Set SVar18;
  Alignment AVar19;
  UnitCurve UVar20;
  undefined *puVar21;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar22;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong uVar23;
  long extraout_x8_05;
  long lVar24;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x12;
  undefined8 *unaff_x20;
  Alignment width;
  code *pcVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  double dVar30;
  undefined *local_330;
  undefined *local_328;
  undefined *local_320;
  undefined *local_318;
  undefined *local_310;
  undefined *local_308;
  undefined *local_300;
  undefined *local_2f8;
  undefined *local_2f0;
  undefined *local_2e8;
  undefined *local_2e0;
  long local_2d8;
  undefined *local_2d0;
  undefined *puStack_2c8;
  long local_2c0;
  long local_2b8;
  undefined *local_2b0;
  undefined *local_2a8;
  undefined *local_2a0;
  long local_298;
  long local_290;
  ulong local_288;
  long local_280;
  long local_278;
  long local_270;
  undefined *local_268;
  undefined **local_260;
  long local_258;
  long local_250;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  undefined *local_210;
  long local_208;
  undefined *local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  undefined *local_1d8;
  undefined8 local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  long local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined *local_170;
  undefined *puStack_168;
  undefined **local_160;
  undefined *puStack_158;
  undefined *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined *local_130;
  undefined *puStack_128;
  undefined **local_120;
  undefined *local_118;
  undefined *local_110;
  undefined *puStack_108;
  undefined *local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined **local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  local_1d0 = param_1;
  local_1c8 = param_2;
  local_1d8 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_1e0 = *(long *)(local_1d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1e0 + 0x40));
  lVar12 = (long)&local_330 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_1a8 = *(undefined8 *)(param_2 + 0x10);
  local_1e8 = lVar12;
  FUN_100003dcc(&DAT_1007600e0);
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  OVar3 = Swift::Optional::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,MVar4.unknown,OVar3.value,0,0);
  TVar5 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar5.unknown);
  HVar6 = SwiftUI::HStack::typeMetadataAccessor();
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar8 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar9 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar6.unknown);
  puVar10 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_98 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar22 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_a0 = puVar9;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar4.unknown,&local_a0);
  puStack_a8 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar9 = puVar10;
  local_b0 = puVar22;
  _swift_getWitnessTable(puVar10,MVar7.unknown,&local_b0);
  puStack_b8 = 
  PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
  ;
  local_2a0 = MVar8.unknown;
  local_c0 = puVar9;
  _swift_getWitnessTable(puVar10,MVar8.unknown,&local_c0);
  local_2a8 = puVar10;
  SVar11 = SwiftUI::ScrollView::typeMetadataAccessor();
  local_290 = *(long *)(SVar11.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_290 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar22 = (undefined *)(lVar12 - extraout_x8_00);
  puVar9 = PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440;
  local_2b0 = puVar22;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440,SVar11.unknown);
  puVar10 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollDisabled(Swift_Bool)__>_some>>_100700688
  ;
  lVar12 = 0;
  local_330 = puVar9;
  local_130 = SVar11.unknown;
  puStack_128 = puVar9;
  _swift_getOpaqueTypeMetadata2
            (0,&local_130,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollDisabled(Swift_Bool)__>_some>>_100700688
             ,0);
  local_298 = *(long *)(lVar12 + -8);
  local_2b8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_298 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar22 = puVar22 + -extraout_x8_01;
  local_2e0 = puVar22;
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_270 = *(long *)(MVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_270 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar12 = (long)puVar22 - extraout_x8_02;
  local_2d8 = lVar12;
  FUN_100003dcc(&DAT_1007600e8);
  local_328 = MVar4.unknown;
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_248 = *(long *)(MVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_248 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar12 = lVar12 - extraout_x8_03;
  local_300 = MVar7.unknown;
  local_2c0 = lVar12;
  MVar8 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_258 = *(long *)(MVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_258 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  uVar23 = lVar12 - extraout_x8_04;
  local_308 = MVar8.unknown;
  local_288 = uVar23;
  MVar13 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_250 = *(long *)(MVar13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_250 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar24 = uVar23 - extraout_x8_05;
  local_2f0 = MVar13.unknown;
  local_280 = lVar24;
  MVar14 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_218 = *(long *)(MVar14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_218 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar24 = lVar24 - extraout_x8_06;
  uVar15 = 0xff;
  local_278 = lVar24;
  FUN_100002820();
  ppuVar16 = &local_130;
  local_1c0 = uVar15;
  local_130 = SVar11.unknown;
  puStack_128 = puVar9;
  _swift_getOpaqueTypeConformance2(ppuVar16,puVar10,1);
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_c8 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar22 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_d0 = ppuVar16;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar4.unknown,&local_d0);
  puVar10 = &DAT_1007600f0;
  local_320 = puVar22;
  FUN_100009b40(&DAT_1007600f0,&DAT_1007600e8,
                PTR_SwiftUI__SwiftUI___MaskAlignmentEffect<undefined>_>SwiftUI__ViewModifier_1006fffe8
               );
  puVar17 = puVar9;
  local_e0 = puVar22;
  puStack_d8 = puVar10;
  _swift_getWitnessTable(puVar9,MVar7.unknown,&local_e0);
  puVar10 = &DAT_1007600f8;
  local_318 = puVar17;
  FUN_100009b40(&DAT_1007600f8,&DAT_1007600e0,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar22 = puVar9;
  local_f0 = puVar17;
  puStack_e8 = puVar10;
  _swift_getWitnessTable(puVar9,MVar8.unknown,&local_f0);
  puStack_f8 = 
  PTR___protocol_witness_table_for_SwiftUI__CompositingGroupEffect___SwiftUI_ViewModifier_in_SwiftUI_100700138
  ;
  puVar10 = puVar9;
  local_310 = puVar22;
  local_100 = puVar22;
  _swift_getWitnessTable(puVar9,MVar13.unknown,&local_100);
  puStack_108 = 
  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
  ;
  local_2f8 = puVar10;
  local_110 = puVar10;
  _swift_getWitnessTable(puVar9,MVar14.unknown,&local_110);
  puVar22 = puVar9;
  FUN_10003e278();
  uVar15 = local_1c0;
  puVar10 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
  ;
  puStack_128 = (undefined *)local_1c0;
  puVar17 = (undefined *)0x0;
  local_2e8 = puVar22;
  local_2d0 = MVar14.unknown;
  puStack_2c8 = puVar9;
  local_130 = MVar14.unknown;
  local_120 = (undefined **)puVar9;
  local_118 = puVar22;
  _swift_getOpaqueTypeMetadata2
            (0,&local_130,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,0);
  local_238 = *(long *)(puVar17 + -8);
  local_268 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_238 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar24 = lVar24 - extraout_x8_07;
  puStack_128 = (undefined *)uVar15;
  ppuVar16 = &local_130;
  local_1b8 = lVar24;
  local_130 = MVar14.unknown;
  local_120 = (undefined **)puVar9;
  local_118 = puVar22;
  _swift_getOpaqueTypeConformance2(ppuVar16,puVar10,1);
  puStack_128 = (undefined *)uVar15;
  lVar12 = 0;
  local_260 = ppuVar16;
  local_130 = puVar17;
  local_120 = ppuVar16;
  local_118 = puVar22;
  _swift_getOpaqueTypeMetadata2(0,&local_130,puVar10,0);
  local_228 = *(long *)(lVar12 + -8);
  local_230 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_228 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar24 = lVar24 - extraout_x8_08;
  local_1b0 = lVar24;
  local_210 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_1f8 = *(long *)(local_210 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_1f8 + 0x40) + 0xfU & 0xfffffffffffffff0,local_210,local_210);
  lVar24 = lVar24 - extraout_x8_09;
  local_240 = lVar24;
  SVar18.unknown = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_1f0 = *(long *)(SVar18.unknown + -8);
  local_200 = SVar18.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1f0 + 0x40));
  lVar24 = lVar24 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  local_220 = lVar24;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_208 = lVar24 - extraout_x12;
  SVar18 = SwiftUI::Axis::Set::get_horizontal(SVar18);
  AVar19.unknown = local_2b0;
  local_1c8 = *(undefined8 *)(local_1c8 + 0x18);
  local_190 = local_1a8;
  uStack_188 = local_1c8;
  FUN_100025d5c(local_2b0,SVar18.unknown,FUN_10003e2bc,auStack_1a0,local_2a0,local_2a8);
  UVar20.unknown = local_2e0;
  (extension_SwiftUI)::SwiftUI::View::_scrollDisabled(true);
  (**(code **)(local_290 + 8))(AVar19.unknown,SVar11.unknown);
  width.unknown = (undefined *)*unaff_x20;
  SwiftUI::Alignment::get_center(AVar19);
  lVar24 = local_2b8;
  lVar12 = local_2d8;
  (extension_SwiftUI)::SwiftUI::View::_frame(width);
  (**(code **)(local_298 + 8))(UVar20.unknown,lVar24);
  dVar30 = (double)unaff_x20[9];
  FUN_10003c90c();
  lVar1 = local_1e8;
  SwiftUI::UnitCurve::get_easeInOut(UVar20);
  lVar24 = local_2c0;
  puVar10 = local_328;
  FUN_10001a868(local_2c0,dVar30,dVar30,0,lVar1,
                (uint)(dVar30 == 0.0) | ((uint)UVar20.unknown ^ 0xffffffff) & 1,local_328,local_320)
  ;
  (**(code **)(local_1e0 + 8))(lVar1,local_1d8);
  (**(code **)(local_270 + 8))(lVar12,puVar10);
  uStack_88 = unaff_x20[0x10];
  local_90 = (undefined *)unaff_x20[0xf];
  local_80 = unaff_x20[0x11];
  uStack_148 = unaff_x20[0x10];
  local_150 = (undefined *)unaff_x20[0xf];
  local_140 = unaff_x20[0x11];
  puVar10 = &DAT_100760108;
  FUN_1000025c4();
  local_1d8 = puVar10;
  SwiftUI::State::get_projectedValue((State)(char)puVar10);
  puVar17 = puStack_128;
  puVar22 = local_130;
  uVar23 = local_288;
  puVar9 = local_300;
  FUN_10011a038(local_288,local_120,local_118,local_130,puStack_128,local_300,local_318);
  _swift_release(puVar17);
  _swift_release(puVar22);
  (**(code **)(local_248 + 8))(lVar24,puVar9);
  lVar12 = local_280;
  puVar9 = local_308;
  (extension_SwiftUI)::SwiftUI::View::_compositingGroup();
  (**(code **)(local_258 + 8))(uVar23,puVar9);
  FUN_10003c860();
  lVar24 = local_278;
  puVar9 = local_2f0;
  dVar30 = 1.0;
  if ((uVar23 & 1) == 0) {
    dVar30 = 0.0;
  }
  (extension_SwiftUI)::SwiftUI::View::_opacity(dVar30);
  (**(code **)(local_250 + 8))(lVar12,puVar9);
  puStack_128 = (undefined *)uStack_88;
  local_130 = local_90;
  local_120 = (undefined **)local_80;
  SwiftUI::State::get_wrappedValue((State)(char)puVar10);
  puStack_128 = (undefined *)uStack_148;
  local_130 = local_150;
  puVar10 = &DAT_100705d60;
  _swift_allocObject(&DAT_100705d60,0xd0,7);
  uVar26 = local_1a8;
  lVar12 = local_1c8;
  *(undefined8 *)(puVar10 + 0x10) = local_1a8;
  *(long *)(puVar10 + 0x18) = local_1c8;
  uVar15 = unaff_x20[0x10];
  uVar28 = unaff_x20[0x13];
  uVar27 = unaff_x20[0x12];
  *(undefined8 *)(puVar10 + 0xa8) = unaff_x20[0x11];
  *(undefined8 *)(puVar10 + 0xa0) = uVar15;
  *(undefined8 *)(puVar10 + 0xb8) = uVar28;
  *(undefined8 *)(puVar10 + 0xb0) = uVar27;
  uVar15 = unaff_x20[0x14];
  *(undefined8 *)(puVar10 + 200) = unaff_x20[0x15];
  *(undefined8 *)(puVar10 + 0xc0) = uVar15;
  uVar15 = unaff_x20[8];
  uVar28 = unaff_x20[0xb];
  uVar27 = unaff_x20[10];
  *(undefined8 *)(puVar10 + 0x68) = unaff_x20[9];
  *(undefined8 *)(puVar10 + 0x60) = uVar15;
  *(undefined8 *)(puVar10 + 0x78) = uVar28;
  *(undefined8 *)(puVar10 + 0x70) = uVar27;
  uVar28 = unaff_x20[0xc];
  uVar27 = unaff_x20[0xf];
  uVar15 = unaff_x20[0xe];
  *(undefined8 *)(puVar10 + 0x88) = unaff_x20[0xd];
  *(undefined8 *)(puVar10 + 0x80) = uVar28;
  *(undefined8 *)(puVar10 + 0x98) = uVar27;
  *(undefined8 *)(puVar10 + 0x90) = uVar15;
  uVar15 = *unaff_x20;
  uVar28 = unaff_x20[3];
  uVar27 = unaff_x20[2];
  *(undefined8 *)(puVar10 + 0x28) = unaff_x20[1];
  *(undefined8 *)(puVar10 + 0x20) = uVar15;
  *(undefined8 *)(puVar10 + 0x38) = uVar28;
  *(undefined8 *)(puVar10 + 0x30) = uVar27;
  uVar28 = unaff_x20[4];
  uVar27 = unaff_x20[7];
  uVar15 = unaff_x20[6];
  *(undefined8 *)(puVar10 + 0x48) = unaff_x20[5];
  *(undefined8 *)(puVar10 + 0x40) = uVar28;
  *(undefined8 *)(puVar10 + 0x58) = uVar27;
  *(undefined8 *)(puVar10 + 0x50) = uVar15;
  FUN_10003e2d0();
  uVar15 = local_1c0;
  puVar22 = local_2d0;
  puVar9 = local_2e8;
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_1b8,&local_130,0,thunk_FUN_10003e338,puVar10,local_2d0,local_1c0,puStack_2c8,
             local_2e8);
  _swift_release(puVar10);
  (**(code **)(local_218 + 8))(lVar24,puVar22);
  puStack_128 = (undefined *)unaff_x20[0xd];
  local_130 = (undefined *)unaff_x20[0xc];
  local_120 = (undefined **)unaff_x20[0xe];
  SwiftUI::State::get_wrappedValue((State)(char)local_1d8);
  puStack_128 = (undefined *)uStack_148;
  local_130 = local_150;
  puVar10 = &DAT_100705d88;
  _swift_allocObject(&DAT_100705d88,0xd0,7);
  *(undefined8 *)(puVar10 + 0x10) = uVar26;
  *(long *)(puVar10 + 0x18) = lVar12;
  uVar27 = unaff_x20[0x10];
  uVar29 = unaff_x20[0x13];
  uVar28 = unaff_x20[0x12];
  *(undefined8 *)(puVar10 + 0xa8) = unaff_x20[0x11];
  *(undefined8 *)(puVar10 + 0xa0) = uVar27;
  *(undefined8 *)(puVar10 + 0xb8) = uVar29;
  *(undefined8 *)(puVar10 + 0xb0) = uVar28;
  uVar27 = unaff_x20[0x14];
  *(undefined8 *)(puVar10 + 200) = unaff_x20[0x15];
  *(undefined8 *)(puVar10 + 0xc0) = uVar27;
  uVar27 = unaff_x20[8];
  uVar29 = unaff_x20[0xb];
  uVar28 = unaff_x20[10];
  *(undefined8 *)(puVar10 + 0x68) = unaff_x20[9];
  *(undefined8 *)(puVar10 + 0x60) = uVar27;
  *(undefined8 *)(puVar10 + 0x78) = uVar29;
  *(undefined8 *)(puVar10 + 0x70) = uVar28;
  uVar29 = unaff_x20[0xc];
  uVar28 = unaff_x20[0xf];
  uVar27 = unaff_x20[0xe];
  *(undefined8 *)(puVar10 + 0x88) = unaff_x20[0xd];
  *(undefined8 *)(puVar10 + 0x80) = uVar29;
  *(undefined8 *)(puVar10 + 0x98) = uVar28;
  *(undefined8 *)(puVar10 + 0x90) = uVar27;
  uVar27 = *unaff_x20;
  uVar29 = unaff_x20[3];
  uVar28 = unaff_x20[2];
  *(undefined8 *)(puVar10 + 0x28) = unaff_x20[1];
  *(undefined8 *)(puVar10 + 0x20) = uVar27;
  *(undefined8 *)(puVar10 + 0x38) = uVar29;
  *(undefined8 *)(puVar10 + 0x30) = uVar28;
  uVar29 = unaff_x20[4];
  uVar28 = unaff_x20[7];
  uVar27 = unaff_x20[6];
  *(undefined8 *)(puVar10 + 0x48) = unaff_x20[5];
  *(undefined8 *)(puVar10 + 0x40) = uVar29;
  *(undefined8 *)(puVar10 + 0x58) = uVar28;
  *(undefined8 *)(puVar10 + 0x50) = uVar27;
  FUN_10003e2d0();
  lVar12 = local_1b8;
  ppuVar16 = local_260;
  puVar22 = local_268;
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_1b0,&local_130,0,thunk_FUN_10003e338,puVar10,local_268,uVar15,local_260,puVar9);
  _swift_release(puVar10);
  (**(code **)(local_238 + 8))(lVar12,puVar22);
  puVar10 = &DAT_100705db0;
  _swift_allocObject(&DAT_100705db0,0xd0,7);
  lVar1 = local_1c8;
  *(undefined8 *)(puVar10 + 0x10) = uVar26;
  *(long *)(puVar10 + 0x18) = local_1c8;
  uVar26 = unaff_x20[0x10];
  uVar28 = unaff_x20[0x13];
  uVar27 = unaff_x20[0x12];
  *(undefined8 *)(puVar10 + 0xa8) = unaff_x20[0x11];
  *(undefined8 *)(puVar10 + 0xa0) = uVar26;
  *(undefined8 *)(puVar10 + 0xb8) = uVar28;
  *(undefined8 *)(puVar10 + 0xb0) = uVar27;
  uVar26 = unaff_x20[0x14];
  *(undefined8 *)(puVar10 + 200) = unaff_x20[0x15];
  *(undefined8 *)(puVar10 + 0xc0) = uVar26;
  uVar26 = unaff_x20[8];
  uVar28 = unaff_x20[0xb];
  uVar27 = unaff_x20[10];
  *(undefined8 *)(puVar10 + 0x68) = unaff_x20[9];
  *(undefined8 *)(puVar10 + 0x60) = uVar26;
  *(undefined8 *)(puVar10 + 0x78) = uVar28;
  *(undefined8 *)(puVar10 + 0x70) = uVar27;
  uVar28 = unaff_x20[0xc];
  uVar27 = unaff_x20[0xf];
  uVar26 = unaff_x20[0xe];
  *(undefined8 *)(puVar10 + 0x88) = unaff_x20[0xd];
  *(undefined8 *)(puVar10 + 0x80) = uVar28;
  *(undefined8 *)(puVar10 + 0x98) = uVar27;
  *(undefined8 *)(puVar10 + 0x90) = uVar26;
  uVar26 = *unaff_x20;
  uVar28 = unaff_x20[3];
  uVar27 = unaff_x20[2];
  *(undefined8 *)(puVar10 + 0x28) = unaff_x20[1];
  *(undefined8 *)(puVar10 + 0x20) = uVar26;
  *(undefined8 *)(puVar10 + 0x38) = uVar28;
  *(undefined8 *)(puVar10 + 0x30) = uVar27;
  uVar28 = unaff_x20[4];
  uVar27 = unaff_x20[7];
  uVar26 = unaff_x20[6];
  *(undefined8 *)(puVar10 + 0x48) = unaff_x20[5];
  *(undefined8 *)(puVar10 + 0x40) = uVar28;
  *(undefined8 *)(puVar10 + 0x58) = uVar27;
  *(undefined8 *)(puVar10 + 0x50) = uVar26;
  FUN_10003e2d0();
  local_130 = puVar22;
  puStack_128 = (undefined *)uVar15;
  local_120 = ppuVar16;
  local_118 = puVar9;
  ppuVar16 = &local_130;
  _swift_getOpaqueTypeConformance2
            (ppuVar16,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  lVar2 = local_1b0;
  lVar24 = local_230;
  lVar12 = local_240;
  (extension_SwiftUI)::SwiftUI::View::_onAppear();
  _swift_release(puVar10);
  (**(code **)(local_228 + 8))(lVar2,lVar24);
  puVar10 = &DAT_100705dd8;
  _swift_allocObject(&DAT_100705dd8,0xd0,7);
  *(undefined8 *)(puVar10 + 0x10) = local_1a8;
  *(long *)(puVar10 + 0x18) = lVar1;
  uVar15 = unaff_x20[0x10];
  uVar27 = unaff_x20[0x13];
  uVar26 = unaff_x20[0x12];
  *(undefined8 *)(puVar10 + 0xa8) = unaff_x20[0x11];
  *(undefined8 *)(puVar10 + 0xa0) = uVar15;
  *(undefined8 *)(puVar10 + 0xb8) = uVar27;
  *(undefined8 *)(puVar10 + 0xb0) = uVar26;
  uVar15 = unaff_x20[0x14];
  *(undefined8 *)(puVar10 + 200) = unaff_x20[0x15];
  *(undefined8 *)(puVar10 + 0xc0) = uVar15;
  uVar15 = unaff_x20[8];
  uVar27 = unaff_x20[0xb];
  uVar26 = unaff_x20[10];
  *(undefined8 *)(puVar10 + 0x68) = unaff_x20[9];
  *(undefined8 *)(puVar10 + 0x60) = uVar15;
  *(undefined8 *)(puVar10 + 0x78) = uVar27;
  *(undefined8 *)(puVar10 + 0x70) = uVar26;
  uVar27 = unaff_x20[0xc];
  uVar26 = unaff_x20[0xf];
  uVar15 = unaff_x20[0xe];
  *(undefined8 *)(puVar10 + 0x88) = unaff_x20[0xd];
  *(undefined8 *)(puVar10 + 0x80) = uVar27;
  *(undefined8 *)(puVar10 + 0x98) = uVar26;
  *(undefined8 *)(puVar10 + 0x90) = uVar15;
  uVar15 = *unaff_x20;
  uVar27 = unaff_x20[3];
  uVar26 = unaff_x20[2];
  *(undefined8 *)(puVar10 + 0x28) = unaff_x20[1];
  *(undefined8 *)(puVar10 + 0x20) = uVar15;
  *(undefined8 *)(puVar10 + 0x38) = uVar27;
  *(undefined8 *)(puVar10 + 0x30) = uVar26;
  uVar27 = unaff_x20[4];
  uVar26 = unaff_x20[7];
  uVar15 = unaff_x20[6];
  *(undefined8 *)(puVar10 + 0x48) = unaff_x20[5];
  *(undefined8 *)(puVar10 + 0x40) = uVar27;
  *(undefined8 *)(puVar10 + 0x58) = uVar26;
  *(undefined8 *)(puVar10 + 0x50) = uVar15;
  FUN_10003e2d0();
  puVar17 = local_210;
  puVar22 = 
  PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
  ;
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_158 = 
  PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
  ;
  puVar21 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_160 = ppuVar16;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_210,&local_160);
  lVar24 = local_220;
  (extension_SwiftUI)::SwiftUI::View::_onDisappear();
  _swift_release(puVar10);
  (**(code **)(local_1f8 + 8))(lVar12,puVar17);
  puVar10 = local_200;
  puStack_168 = puVar22;
  local_170 = puVar21;
  _swift_getWitnessTable(puVar9,local_200,&local_170);
  lVar12 = local_208;
  thunk_FUN_1000b5580(local_208,lVar24,puVar10,puVar9);
  pcVar25 = *(code **)(local_1f0 + 8);
  (*pcVar25)(lVar24,puVar10);
  FUN_1000b5580(local_1d0,lVar12,puVar10,puVar9);
  (*pcVar25)(lVar12,puVar10);
  return;
}

