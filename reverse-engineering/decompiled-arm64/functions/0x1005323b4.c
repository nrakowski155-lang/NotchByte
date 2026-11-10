// rea decompile_all
// name: FUN_1005323b4
// address: 0x1005323b4
// body: available
// range: 0x1005323b4-0x1005348f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005323b4(undefined8 param_1,undefined *param_2,long param_3,long param_4,
                  undefined4 param_5,long param_6,undefined8 param_7)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  long lVar4;
  _ConditionalContent _Var5;
  _ConditionalContent _Var6;
  _ConditionalContent _Var7;
  _ConditionalContent _Var8;
  _ConditionalContent _Var9;
  _ConditionalContent _Var10;
  _ConditionalContent _Var11;
  _ConditionalContent _Var12;
  _ConditionalContent _Var13;
  _ConditionalContent _Var14;
  _ConditionalContent _Var15;
  _ConditionalContent _Var16;
  _ConditionalContent _Var17;
  KeyEquivalent KVar18;
  EventModifiers EVar19;
  long *plVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined *puVar26;
  long lVar27;
  EventModifiers EVar28;
  EventModifiers modifiers;
  EventModifiers EVar29;
  long extraout_x8;
  long extraout_x8_00;
  long lVar30;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar31;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long lVar32;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x12_10;
  long extraout_x12_11;
  long extraout_x12_12;
  uint extraout_w13;
  undefined8 unaff_x20;
  long lVar33;
  code *pcVar34;
  KeyEquivalent KVar35;
  code *pcVar36;
  KeyEquivalent KVar37;
  long lVar38;
  long lVar39;
  KeyEquivalent KVar40;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  Character extendedGraphemeClusterLiteral_02;
  Character extendedGraphemeClusterLiteral_03;
  Character extendedGraphemeClusterLiteral_04;
  undefined1 auStack_a90 [8];
  KeyEquivalent local_a88;
  long local_a80;
  long local_a78;
  long local_a70;
  long local_a68;
  long local_a60;
  long local_a58;
  long local_a50;
  long local_a48;
  long local_a40;
  long local_a38;
  long lStack_a30;
  undefined1 *local_a28;
  long local_a20;
  long local_a18;
  long local_a10;
  long local_a08;
  long local_a00;
  long local_9f8;
  long local_9f0;
  long local_9e8;
  long local_9e0;
  long local_9d8;
  long local_9d0;
  long local_9c8;
  undefined *puStack_9c0;
  long local_9b8;
  long local_9b0;
  long local_9a8;
  long local_9a0;
  long local_998;
  long local_990;
  long local_988;
  long local_980;
  long local_978;
  undefined *local_970;
  code *local_968;
  long local_960;
  undefined *local_958;
  undefined8 local_950;
  code *local_928;
  undefined *local_8c8;
  undefined8 uStack_8c0;
  undefined *local_8b8;
  long *plStack_8b0;
  undefined *local_8a8;
  undefined *puStack_8a0;
  undefined8 local_898;
  long *plStack_890;
  undefined *local_888;
  undefined *local_880;
  undefined *local_878;
  undefined *local_870;
  undefined *local_868;
  long *local_860;
  undefined *local_858;
  undefined *local_850;
  undefined *local_848;
  undefined *local_840;
  long *local_838;
  long *local_830;
  long *local_828;
  undefined8 local_820;
  undefined *local_818;
  undefined8 local_810;
  undefined *local_808;
  long *local_800;
  undefined *local_7f8;
  undefined *local_7f0;
  undefined8 local_7e8;
  long *local_7e0;
  undefined *local_7d8;
  undefined *local_7d0;
  undefined *local_7c8;
  undefined *local_7c0;
  undefined *local_7b8;
  long *local_7b0;
  undefined *local_7a8;
  undefined *local_7a0;
  undefined *local_798;
  undefined *local_790;
  long *local_788;
  long *local_780;
  long *local_778;
  undefined8 local_770;
  undefined *local_768;
  undefined8 local_760;
  undefined *local_758;
  long *local_750;
  undefined *local_748;
  undefined *local_740;
  undefined8 local_738;
  long *local_730;
  undefined *local_728;
  undefined *local_720;
  undefined *local_718;
  undefined *local_710;
  undefined *local_708;
  long *local_700;
  undefined *local_6f8;
  undefined *local_6f0;
  undefined *local_6e8;
  undefined *local_6e0;
  long *local_6d8;
  long *local_6d0;
  long *local_6c8;
  undefined8 local_6c0;
  undefined *local_6b8;
  undefined8 local_6b0;
  undefined *local_6a8;
  long *local_6a0;
  undefined *local_698;
  undefined *local_690;
  undefined8 local_688;
  long *local_680;
  undefined *local_678;
  undefined *local_670;
  undefined *local_668;
  undefined *local_660;
  undefined *local_658;
  long *local_650;
  undefined *local_648;
  undefined *local_640;
  undefined *local_638;
  undefined *local_630;
  long *local_628;
  long *local_620;
  long *local_618;
  undefined8 local_610;
  undefined *local_608;
  undefined8 local_600;
  undefined *local_5f8;
  long *local_5f0;
  undefined *local_5e8;
  undefined *local_5e0;
  undefined8 local_5d8;
  long *local_5d0;
  undefined *local_5c8;
  undefined *local_5c0;
  undefined *local_5b8;
  undefined *local_5b0;
  undefined *local_5a8;
  undefined *local_5a0;
  undefined *local_598;
  long *local_590;
  undefined *local_588;
  undefined *local_580;
  long *local_578;
  undefined8 local_570;
  long *local_568;
  long *local_560;
  undefined *local_558;
  undefined8 local_550;
  undefined *local_548;
  long *local_540;
  code *local_538;
  undefined *local_530;
  undefined8 local_528;
  long *local_520;
  undefined *local_518;
  undefined *local_510;
  undefined *local_508;
  undefined *local_500;
  undefined *local_4f8;
  code *local_4f0;
  undefined *local_4e8;
  long *local_4e0;
  code *local_4d8;
  undefined *local_4d0;
  long *local_4c8;
  undefined8 local_4c0;
  long *local_4b8;
  long *local_4b0;
  undefined *local_4a8;
  undefined8 local_4a0;
  undefined *local_498;
  long *local_490;
  undefined *local_488;
  undefined *local_480;
  undefined8 local_478;
  long *local_470;
  undefined *local_468;
  undefined *local_460;
  undefined *local_458;
  undefined *local_450;
  undefined *local_448;
  undefined *local_440;
  undefined *local_438;
  long *local_430;
  undefined *local_428;
  undefined *local_420;
  long *local_418;
  undefined8 local_410;
  long *local_408;
  long *local_400;
  undefined *local_3f8;
  undefined8 local_3f0;
  undefined *local_3e8;
  long *local_3e0;
  undefined *local_3d8;
  undefined *local_3d0;
  undefined8 local_3c8;
  long *local_3c0;
  undefined *local_3b8;
  undefined *local_3b0;
  undefined *local_3a8;
  undefined *local_3a0;
  undefined *local_398;
  undefined *local_390;
  undefined *local_388;
  long *local_380;
  undefined *local_378;
  undefined *local_370;
  long *local_368;
  undefined8 local_360;
  long *local_358;
  long *local_350;
  undefined *local_348;
  undefined8 local_340;
  undefined *local_338;
  undefined *local_330;
  undefined *local_328;
  undefined *local_320;
  undefined *local_318;
  long *local_310;
  code *local_308;
  undefined *local_300;
  undefined *local_2f8;
  code *local_2f0;
  long *local_2e8;
  undefined8 local_2e0;
  undefined *local_2d8;
  long *local_2d0;
  code *local_2c8;
  undefined *local_2c0;
  undefined8 local_2b8;
  long *local_2b0;
  long *local_2a8;
  long *local_2a0;
  code *local_298;
  undefined8 local_290;
  undefined *local_288;
  undefined *local_280;
  undefined *local_278;
  undefined *local_270;
  undefined *local_268;
  long *local_260;
  undefined *local_258;
  undefined *local_250;
  undefined *local_248;
  undefined *local_240;
  long *local_238;
  undefined8 local_230;
  undefined *local_228;
  long *local_220;
  undefined *local_218;
  undefined *local_210;
  undefined8 local_208;
  long *local_200;
  long *local_1f8;
  long *local_1f0;
  undefined *local_1e8;
  undefined *local_1e0;
  undefined *local_1d8;
  undefined8 local_1d0;
  undefined *local_1c8;
  long *local_1c0;
  undefined *local_1b8;
  undefined *local_1b0;
  undefined8 local_1a8;
  long *local_1a0;
  undefined *local_198;
  undefined *local_190;
  undefined *local_188;
  undefined *local_180;
  undefined *local_178;
  long *local_170;
  undefined *local_168;
  undefined *local_160;
  undefined *local_158;
  undefined *local_150;
  long *local_148;
  long *local_140;
  long *local_138;
  undefined8 local_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined *local_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined *local_f8;
  long *plStack_f0;
  undefined *local_e8;
  undefined *puStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  long *local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  long *plStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  long *plStack_90;
  long *local_88;
  long *plStack_80;
  long local_78;
  undefined8 uStack_70;
  
  local_968 = (code *)CONCAT44(local_968._4_4_,param_5);
  _Var5.unknown = (undefined *)0xff;
  local_a38 = param_3;
  lStack_a30 = param_4;
  local_970 = param_2;
  local_950 = param_1;
  local_78 = param_6;
  uStack_70 = param_7;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_78,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,0);
  _Var6 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var7 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var8 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var9 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_a20 = *(long *)(_Var9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a20 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  local_a28 = auStack_a90 + -extraout_x8;
  _Var10 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_9e0 = *(long *)(_Var10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_9e0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar30 = (long)(auStack_a90 + -extraout_x8) - extraout_x8_00;
  local_a48 = *(long *)(_Var8.unknown + -8);
  local_9e8 = lVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a48 + 0x40));
  lVar30 = lVar30 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_a40 = lVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar30 = lVar30 - extraout_x12;
  local_a00 = lVar30;
  _Var11 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var12 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var13 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_9f0 = *(long *)(_Var13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_9f0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar30 = lVar30 - extraout_x8_02;
  local_9f8 = lVar30;
  _Var14 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_990 = *(long *)(_Var14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_990 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar30 = lVar30 - extraout_x8_03;
  local_a50 = *(long *)(_Var12.unknown + -8);
  local_998 = lVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a50 + 0x40));
  lVar30 = lVar30 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a70 = *(long *)(_Var6.unknown + -8);
  local_a08 = lVar30 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a70 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar31 = (lVar30 - extraout_x12_00) - extraout_x8_05;
  local_9d0 = *(long *)(param_6 + -8);
  local_a78 = lVar31;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_9d0 + 0x40));
  lVar31 = lVar31 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_9d8 = lVar31;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar31 = lVar31 - extraout_x12_01;
  local_9a8 = *(long *)(_Var11.unknown + -8);
  local_988 = lVar31;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_9a8 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar31 = lVar31 - extraout_x8_07;
  local_9b0 = lVar31;
  _Var15 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_a58 = *(long *)(_Var15.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a58 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar31 = lVar31 - extraout_x8_08;
  local_a60 = lVar31;
  _Var16 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_980 = *(long *)(_Var16.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_980 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar31 = lVar31 - extraout_x8_09;
  local_978 = lVar31;
  puStack_9c0 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_9c8 = *(long *)(puStack_9c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_9c8 + 0x40));
  KVar37.unknown = (undefined *)(lVar31 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar40.unknown = KVar37.unknown + -extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a88.unknown = KVar40.unknown + -extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar35.unknown = KVar40.unknown + -extraout_x12_03 + -extraout_x12_04;
  local_9b8 = *(long *)(_Var5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_9b8 + 0x40));
  lVar39 = (long)KVar35.unknown - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a10 = lVar39 - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar38 = (lVar39 - extraout_x12_05) - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a18 = lVar38 - extraout_x12_07;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar33 = (lVar38 - extraout_x12_07) - extraout_x12_08;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a80 = lVar33 - extraout_x12_09;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar32 = (lVar33 - extraout_x12_09) - extraout_x12_10;
  local_a68 = lVar32;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar32 = lVar32 - extraout_x12_11;
  local_9a0 = lVar32;
  _Var17 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(_Var17.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = local_988;
  lVar27 = local_9d0;
  lVar31 = local_a40;
  KVar18.unknown = local_a88.unknown;
  lVar32 = lVar32 - extraout_x8_12;
  uVar2 = extraout_w13 >> 4 & 0xf;
  local_960 = extraout_x12_12;
  local_958 = _Var17.unknown;
  if (uVar2 < 0xd) {
    if (uVar2 == 4) {
      FUN_10053a8c0(lVar30,local_970,param_6,param_7);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar21 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_568 = plVar20;
      local_560 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var6.unknown,&local_568);
      puVar22 = puVar26;
      local_970 = puVar21;
      local_578 = plVar20;
      local_570 = param_7;
      _swift_getWitnessTable(puVar26,_Var11.unknown,&local_578);
      local_588 = puVar21;
      local_580 = puVar22;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_588);
      lVar27 = local_a08;
      lVar31 = local_a50;
      pcVar36 = *(code **)(local_a50 + 0x10);
      (*pcVar36)(local_a08,lVar30,_Var12.unknown);
      pcVar34 = *(code **)(lVar31 + 8);
      (*pcVar34)(lVar30,_Var12.unknown);
      local_968 = pcVar34;
      (*pcVar36)(lVar30,lVar27,_Var12.unknown);
      lVar31 = local_9f8;
      FUN_10001a634(local_9f8,lVar30,_Var12.unknown,_Var5.unknown,puVar26,plVar20);
      (*pcVar34)(lVar30,_Var12.unknown);
      puVar21 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar23 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_598 = puVar26;
      local_590 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var13.unknown,&local_598);
      lVar27 = local_998;
      FUN_10001a634(local_998,lVar31,_Var13.unknown,_Var11.unknown,puVar23,puVar22);
      (**(code **)(local_9f0 + 8))(lVar31,_Var13.unknown);
      puVar26 = local_970;
      local_5a0 = local_970;
      puVar24 = puVar21;
      local_5a8 = puVar22;
      _swift_getWitnessTable(puVar21,_Var15.unknown,&local_5a8);
      puVar25 = puVar21;
      local_5b8 = puVar23;
      local_5b0 = puVar22;
      _swift_getWitnessTable(puVar21,_Var14.unknown,&local_5b8);
      lVar31 = local_978;
      FUN_10001a6f8(local_978,lVar27,_Var15.unknown,_Var14.unknown,puVar24,puVar25);
      (**(code **)(local_990 + 8))(lVar27,_Var14.unknown);
      puVar22 = puVar21;
      local_5c8 = puVar24;
      local_5c0 = puVar25;
      _swift_getWitnessTable(puVar21,_Var16.unknown,&local_5c8);
      puVar23 = puVar21;
      local_5d8 = param_7;
      local_5d0 = plVar20;
      _swift_getWitnessTable(puVar21,_Var7.unknown,&local_5d8);
      local_5e8 = puVar26;
      puVar26 = puVar21;
      local_5e0 = puVar23;
      _swift_getWitnessTable(puVar21,_Var8.unknown,&local_5e8);
      puVar23 = puVar21;
      local_5f8 = puVar26;
      local_5f0 = plVar20;
      _swift_getWitnessTable(puVar21,_Var9.unknown,&local_5f8);
      local_608 = puVar23;
      local_600 = param_7;
      _swift_getWitnessTable(puVar21,_Var10.unknown,&local_608);
      FUN_10001a634(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar22,puVar21);
      (**(code **)(local_980 + 8))(lVar31,_Var16.unknown);
      (*local_968)(local_a08,_Var12.unknown);
      goto LAB_100534750;
    }
    if (uVar2 == 10) {
      pcVar1 = (char *)0x2d;
      if (-1 < (long)local_970) {
        pcVar1 = (char *)0x2b;
      }
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = pcVar1;
      KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar19 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar40,EVar19);
      (**(code **)(local_9c8 + 8))(KVar40.unknown,puStack_9c0);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar27 = local_9b8;
      lVar31 = local_a18;
      pcVar34 = *(code **)(local_9b8 + 0x10);
      (*pcVar34)(local_a18,lVar38,_Var5.unknown);
      pcVar36 = *(code **)(lVar27 + 8);
      (*pcVar36)(lVar38,_Var5.unknown);
      lVar27 = local_9a0;
      (*pcVar34)(local_9a0,lVar31,_Var5.unknown);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      pcVar34 = (code *)
                PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
      ;
      local_4b8 = plVar20;
      local_4b0 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var6.unknown,&local_4b8);
      puVar21 = puVar26;
      local_968 = pcVar34;
      local_4c8 = plVar20;
      local_4c0 = param_7;
      _swift_getWitnessTable(puVar26,_Var11.unknown,&local_4c8);
      puVar22 = puVar26;
      local_4d8 = pcVar34;
      local_4d0 = puVar21;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_4d8);
      lVar31 = local_9f8;
      FUN_10001a6f8(local_9f8,lVar27,_Var12.unknown,_Var5.unknown,puVar22,plVar20);
      (*pcVar36)(lVar27,_Var5.unknown);
      puVar23 = puVar26;
      local_4e8 = puVar22;
      local_4e0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var13.unknown,&local_4e8);
      lVar27 = local_998;
      FUN_10001a634(local_998,lVar31,_Var13.unknown,_Var11.unknown,puVar23,puVar21);
      (**(code **)(local_9f0 + 8))(lVar31,_Var13.unknown);
      pcVar34 = local_968;
      local_4f0 = local_968;
      puVar22 = puVar26;
      local_4f8 = puVar21;
      _swift_getWitnessTable(puVar26,_Var15.unknown,&local_4f8);
      puVar24 = puVar26;
      local_508 = puVar23;
      local_500 = puVar21;
      _swift_getWitnessTable(puVar26,_Var14.unknown,&local_508);
      lVar31 = local_978;
      FUN_10001a6f8(local_978,lVar27,_Var15.unknown,_Var14.unknown,puVar22,puVar24);
      (**(code **)(local_990 + 8))(lVar27,_Var14.unknown);
      puVar21 = puVar26;
      local_518 = puVar22;
      local_510 = puVar24;
      _swift_getWitnessTable(puVar26,_Var16.unknown,&local_518);
      puVar22 = puVar26;
      local_528 = param_7;
      local_520 = plVar20;
      _swift_getWitnessTable(puVar26,_Var7.unknown,&local_528);
      local_538 = pcVar34;
      puVar23 = puVar26;
      local_530 = puVar22;
      _swift_getWitnessTable(puVar26,_Var8.unknown,&local_538);
      puVar22 = puVar26;
      local_548 = puVar23;
      local_540 = plVar20;
      _swift_getWitnessTable(puVar26,_Var9.unknown,&local_548);
      local_558 = puVar22;
      local_550 = param_7;
      _swift_getWitnessTable(puVar26,_Var10.unknown,&local_558);
      FUN_10001a634(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar21,puVar26);
      (**(code **)(local_980 + 8))(lVar31,_Var16.unknown);
      lVar31 = local_a18;
    }
    else {
      if (uVar2 != 0xb) goto LAB_100534570;
      pcVar1 = (char *)0x96c3;
      if (0.0 <= (double)local_970) {
        pcVar1 = (char *)0x84c3;
      }
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
      extendedGraphemeClusterLiteral.str = pcVar1;
      KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar19 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar37,EVar19);
      (**(code **)(local_9c8 + 8))(KVar37.unknown,puStack_9c0);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar27 = local_9b8;
      lVar31 = local_a10;
      pcVar34 = *(code **)(local_9b8 + 0x10);
      (*pcVar34)(local_a10,lVar39,_Var5.unknown);
      pcVar36 = *(code **)(lVar27 + 8);
      (*pcVar36)(lVar39,_Var5.unknown);
      lVar27 = local_9a0;
      (*pcVar34)(local_9a0,lVar31,_Var5.unknown);
      lVar31 = local_9b0;
      FUN_10001a634(local_9b0,lVar27,_Var5.unknown,param_6,plVar20,param_7);
      (*pcVar36)(lVar27,_Var5.unknown);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar21 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_408 = plVar20;
      local_400 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var6.unknown,&local_408);
      puVar22 = puVar26;
      local_418 = plVar20;
      local_410 = param_7;
      _swift_getWitnessTable(puVar26,_Var11.unknown,&local_418);
      puVar23 = puVar26;
      local_428 = puVar21;
      local_420 = puVar22;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_428);
      puVar24 = puVar26;
      local_438 = puVar23;
      local_430 = plVar20;
      _swift_getWitnessTable(puVar26,_Var13.unknown,&local_438);
      lVar27 = local_998;
      FUN_10001a6f8(local_998,lVar31,_Var13.unknown,_Var11.unknown,puVar24,puVar22);
      (**(code **)(local_9a8 + 8))(lVar31,_Var11.unknown);
      puVar23 = puVar26;
      local_448 = puVar22;
      local_440 = puVar21;
      _swift_getWitnessTable(puVar26,_Var15.unknown,&local_448);
      puVar25 = puVar26;
      local_458 = puVar24;
      local_450 = puVar22;
      _swift_getWitnessTable(puVar26,_Var14.unknown,&local_458);
      lVar31 = local_978;
      FUN_10001a6f8(local_978,lVar27,_Var15.unknown,_Var14.unknown,puVar23,puVar25);
      (**(code **)(local_990 + 8))(lVar27,_Var14.unknown);
      puVar22 = puVar26;
      local_468 = puVar23;
      local_460 = puVar25;
      _swift_getWitnessTable(puVar26,_Var16.unknown,&local_468);
      puVar23 = puVar26;
      local_478 = param_7;
      local_470 = plVar20;
      _swift_getWitnessTable(puVar26,_Var7.unknown,&local_478);
      puVar24 = puVar26;
      local_488 = puVar21;
      local_480 = puVar23;
      _swift_getWitnessTable(puVar26,_Var8.unknown,&local_488);
      puVar21 = puVar26;
      local_498 = puVar24;
      local_490 = plVar20;
      _swift_getWitnessTable(puVar26,_Var9.unknown,&local_498);
      local_4a8 = puVar21;
      local_4a0 = param_7;
      _swift_getWitnessTable(puVar26,_Var10.unknown,&local_4a8);
      FUN_10001a634(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar22,puVar26);
      (**(code **)(local_980 + 8))(lVar31,_Var16.unknown);
      lVar31 = local_a10;
    }
LAB_100533768:
    (*pcVar36)(lVar31,_Var5.unknown);
    goto LAB_100534750;
  }
  if (uVar2 == 0xd) {
    pcVar34 = *(code **)(local_9d0 + 0x10);
    (*pcVar34)(local_988,unaff_x20,param_6);
    lVar31 = local_9d8;
    (*pcVar34)(local_9d8,lVar4,param_6);
    plVar20 = &local_78;
    local_78 = param_6;
    uStack_70 = param_7;
    _swift_getOpaqueTypeConformance
              (plVar20,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar4 = local_9b0;
    FUN_10001a6f8(local_9b0,lVar31,_Var5.unknown,param_6,plVar20,param_7);
    local_928 = *(code **)(lVar27 + 8);
    (*local_928)(lVar31,param_6);
    puVar26 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar21 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_358 = plVar20;
    local_350 = plVar20;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var6.unknown,&local_358);
    puVar22 = puVar26;
    local_368 = plVar20;
    local_360 = param_7;
    _swift_getWitnessTable(puVar26,_Var11.unknown,&local_368);
    puVar23 = puVar26;
    local_378 = puVar21;
    local_370 = puVar22;
    _swift_getWitnessTable(puVar26,_Var12.unknown,&local_378);
    puVar24 = puVar26;
    local_388 = puVar23;
    local_380 = plVar20;
    _swift_getWitnessTable(puVar26,_Var13.unknown,&local_388);
    lVar31 = local_998;
    FUN_10001a6f8(local_998,lVar4,_Var13.unknown,_Var11.unknown,puVar24,puVar22);
    (**(code **)(local_9a8 + 8))(lVar4,_Var11.unknown);
    puVar23 = puVar26;
    local_398 = puVar22;
    local_390 = puVar21;
    _swift_getWitnessTable(puVar26,_Var15.unknown,&local_398);
    puVar25 = puVar26;
    local_3a8 = puVar24;
    local_3a0 = puVar22;
    _swift_getWitnessTable(puVar26,_Var14.unknown,&local_3a8);
    lVar27 = local_978;
    FUN_10001a6f8(local_978,lVar31,_Var15.unknown,_Var14.unknown,puVar23,puVar25);
    (**(code **)(local_990 + 8))(lVar31,_Var14.unknown);
    puVar22 = puVar26;
    local_3b8 = puVar23;
    local_3b0 = puVar25;
    _swift_getWitnessTable(puVar26,_Var16.unknown,&local_3b8);
    puVar23 = puVar26;
    local_3c8 = param_7;
    local_3c0 = plVar20;
    _swift_getWitnessTable(puVar26,_Var7.unknown,&local_3c8);
    puVar24 = puVar26;
    local_3d8 = puVar21;
    local_3d0 = puVar23;
    _swift_getWitnessTable(puVar26,_Var8.unknown,&local_3d8);
    puVar21 = puVar26;
    local_3e8 = puVar24;
    local_3e0 = plVar20;
    _swift_getWitnessTable(puVar26,_Var9.unknown,&local_3e8);
    local_3f8 = puVar21;
    local_3f0 = param_7;
    _swift_getWitnessTable(puVar26,_Var10.unknown,&local_3f8);
    FUN_10001a634(lVar32,lVar27,_Var16.unknown,_Var10.unknown,puVar22,puVar26);
    pcVar34 = *(code **)(local_980 + 8);
  }
  else {
    if (uVar2 == 0xe) {
      FUN_1005888e0(local_a40,local_970,param_6,param_7);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      pcVar34 = (code *)
                PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
      ;
      local_2a8 = plVar20;
      local_2a0 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var6.unknown,&local_2a8);
      puVar21 = puVar26;
      local_968 = pcVar34;
      local_2b8 = param_7;
      local_2b0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var7.unknown,&local_2b8);
      puVar22 = puVar26;
      local_2c8 = pcVar34;
      local_2c0 = puVar21;
      _swift_getWitnessTable(puVar26,_Var8.unknown,&local_2c8);
      lVar4 = local_a00;
      lVar27 = local_a48;
      pcVar34 = *(code **)(local_a48 + 0x10);
      (*pcVar34)(local_a00,lVar31,_Var8.unknown);
      pcVar36 = *(code **)(lVar27 + 8);
      (*pcVar36)(lVar31,_Var8.unknown);
      (*pcVar34)(lVar31,lVar4,_Var8.unknown);
      puVar3 = local_a28;
      FUN_10001a634(local_a28,lVar31,_Var8.unknown,_Var5.unknown,puVar22,plVar20);
      (*pcVar36)(lVar31,_Var8.unknown);
      puVar21 = puVar26;
      local_2d8 = puVar22;
      local_2d0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var9.unknown,&local_2d8);
      lVar31 = local_9e8;
      FUN_10001a634(local_9e8,puVar3,_Var9.unknown,param_6,puVar21,param_7);
      (**(code **)(local_a20 + 8))(puVar3,_Var9.unknown);
      puVar22 = puVar26;
      local_2e8 = plVar20;
      local_2e0 = param_7;
      _swift_getWitnessTable(puVar26,_Var11.unknown,&local_2e8);
      pcVar34 = local_968;
      local_2f0 = local_968;
      puVar23 = puVar26;
      local_2f8 = puVar22;
      _swift_getWitnessTable(puVar26,_Var15.unknown,&local_2f8);
      local_308 = pcVar34;
      puVar24 = puVar26;
      local_300 = puVar22;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_308);
      puVar25 = puVar26;
      local_318 = puVar24;
      local_310 = plVar20;
      _swift_getWitnessTable(puVar26,_Var13.unknown,&local_318);
      puVar24 = puVar26;
      local_328 = puVar25;
      local_320 = puVar22;
      _swift_getWitnessTable(puVar26,_Var14.unknown,&local_328);
      puVar22 = puVar26;
      local_338 = puVar23;
      local_330 = puVar24;
      _swift_getWitnessTable(puVar26,_Var16.unknown,&local_338);
      local_348 = puVar21;
      local_340 = param_7;
      _swift_getWitnessTable(puVar26,_Var10.unknown,&local_348);
      FUN_10001a6f8(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar22,puVar26);
      (**(code **)(local_9e0 + 8))(lVar31,_Var10.unknown);
      lVar31 = local_a00;
      _Var5 = _Var8;
LAB_1005339dc:
      (*pcVar36)(lVar31,_Var5.unknown);
      goto LAB_100534750;
    }
    if (uVar2 != 0xf) {
LAB_100534570:
      pcVar34 = *(code **)(local_9d0 + 0x10);
      (*pcVar34)(local_988,unaff_x20,param_6);
      lVar30 = local_9d8;
      (*pcVar34)(local_9d8,lVar4,param_6);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar21 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_88 = plVar20;
      plStack_80 = plVar20;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var6.unknown,&local_88);
      puVar22 = puVar26;
      local_98 = param_7;
      plStack_90 = plVar20;
      _swift_getWitnessTable(puVar26,_Var7.unknown,&local_98);
      puVar23 = puVar26;
      local_a8 = puVar21;
      puStack_a0 = puVar22;
      _swift_getWitnessTable(puVar26,_Var8.unknown,&local_a8);
      puVar22 = puVar26;
      local_b8 = puVar23;
      plStack_b0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var9.unknown,&local_b8);
      lVar31 = local_9e8;
      FUN_10001a6f8(local_9e8,lVar30,_Var9.unknown,param_6,puVar22,param_7);
      pcVar34 = *(code **)(lVar27 + 8);
      (*pcVar34)(lVar30,param_6);
      puVar23 = puVar26;
      local_c8 = plVar20;
      uStack_c0 = param_7;
      _swift_getWitnessTable(puVar26,_Var11.unknown,&local_c8);
      puVar24 = puVar26;
      local_d8 = puVar23;
      puStack_d0 = puVar21;
      _swift_getWitnessTable(puVar26,_Var15.unknown,&local_d8);
      puVar25 = puVar26;
      local_e8 = puVar21;
      puStack_e0 = puVar23;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_e8);
      puVar21 = puVar26;
      local_f8 = puVar25;
      plStack_f0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var13.unknown,&local_f8);
      puVar25 = puVar26;
      local_108 = puVar21;
      puStack_100 = puVar23;
      _swift_getWitnessTable(puVar26,_Var14.unknown,&local_108);
      puVar21 = puVar26;
      local_118 = puVar24;
      local_110 = puVar25;
      _swift_getWitnessTable(puVar26,_Var16.unknown,&local_118);
      local_128 = puVar22;
      local_120 = param_7;
      _swift_getWitnessTable(puVar26,_Var10.unknown,&local_128);
      FUN_10001a6f8(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar21,puVar26);
      (**(code **)(local_9e0 + 8))(lVar31,_Var10.unknown);
      (*pcVar34)(local_988,param_6);
      goto LAB_100534750;
    }
    if (((lStack_a30 == 0 && local_a38 == 0) && local_970 == (undefined *)0x0) &&
       ((extraout_w13 & 0xff) == 0xf0)) {
      extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_00.str = (char *)0x63;
      KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
      EVar19 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
      lVar31 = local_a68;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar35,EVar19);
      (**(code **)(local_9c8 + 8))(KVar35.unknown,puStack_9c0);
      plVar20 = &local_78;
      local_78 = param_6;
      uStack_70 = param_7;
      _swift_getOpaqueTypeConformance
                (plVar20,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar4 = local_9a0;
      lVar27 = local_9b8;
      pcVar34 = *(code **)(local_9b8 + 0x10);
      (*pcVar34)(local_9a0,lVar31,_Var5.unknown);
      pcVar36 = *(code **)(lVar27 + 8);
      (*pcVar36)(lVar31,_Var5.unknown);
      (*pcVar34)(lVar31,lVar4,_Var5.unknown);
      lVar27 = local_9b0;
      FUN_10001a634(local_9b0,lVar31,_Var5.unknown,param_6,plVar20,param_7);
      (*pcVar36)(lVar31,_Var5.unknown);
      puVar26 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar21 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_828 = plVar20;
      local_820 = param_7;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var11.unknown,&local_828);
      puVar22 = puVar26;
      local_838 = plVar20;
      local_830 = plVar20;
      _swift_getWitnessTable(puVar26,_Var6.unknown,&local_838);
      lVar31 = local_a60;
      FUN_10001a634(local_a60,lVar27,_Var11.unknown,_Var6.unknown,puVar21,puVar22);
      (**(code **)(local_9a8 + 8))(lVar27,_Var11.unknown);
      puVar23 = puVar26;
      local_848 = puVar21;
      local_840 = puVar22;
      _swift_getWitnessTable(puVar26,_Var15.unknown,&local_848);
      puVar24 = puVar26;
      local_858 = puVar22;
      local_850 = puVar21;
      _swift_getWitnessTable(puVar26,_Var12.unknown,&local_858);
      puVar25 = puVar26;
      local_868 = puVar24;
      local_860 = plVar20;
      _swift_getWitnessTable(puVar26,_Var13.unknown,&local_868);
      puVar24 = puVar26;
      local_878 = puVar25;
      local_870 = puVar21;
      _swift_getWitnessTable(puVar26,_Var14.unknown,&local_878);
      lVar27 = local_978;
      FUN_10001a634(local_978,lVar31,_Var15.unknown,_Var14.unknown,puVar23,puVar24);
      (**(code **)(local_a58 + 8))(lVar31,_Var15.unknown);
      puVar21 = puVar26;
      local_888 = puVar23;
      local_880 = puVar24;
      _swift_getWitnessTable(puVar26,_Var16.unknown,&local_888);
      puVar23 = puVar26;
      local_898 = param_7;
      plStack_890 = plVar20;
      _swift_getWitnessTable(puVar26,_Var7.unknown,&local_898);
      puVar24 = puVar26;
      local_8a8 = puVar22;
      puStack_8a0 = puVar23;
      _swift_getWitnessTable(puVar26,_Var8.unknown,&local_8a8);
      puVar22 = puVar26;
      local_8b8 = puVar24;
      plStack_8b0 = plVar20;
      _swift_getWitnessTable(puVar26,_Var9.unknown,&local_8b8);
      local_8c8 = puVar22;
      uStack_8c0 = param_7;
      _swift_getWitnessTable(puVar26,_Var10.unknown,&local_8c8);
      FUN_10001a634(lVar32,lVar27,_Var16.unknown,_Var10.unknown,puVar21,puVar26);
      (**(code **)(local_980 + 8))(lVar27,_Var16.unknown);
      lVar31 = local_9a0;
      goto LAB_100533768;
    }
    if ((((extraout_w13 & 0xff) != 0xf0) || (local_970 != (undefined *)0x1)) ||
       (lStack_a30 != 0 || local_a38 != 0)) {
      if ((((extraout_w13 & 0xff) == 0xf0) && (local_970 == (undefined *)0x2)) &&
         (lStack_a30 == 0 && local_a38 == 0)) {
        extendedGraphemeClusterLiteral_02.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_02.str = (char *)0x70;
        KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_02);
        EVar19 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
        lVar27 = local_a68;
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar35,EVar19);
        (**(code **)(local_9c8 + 8))(KVar35.unknown,puStack_9c0);
        plVar20 = &local_78;
        local_78 = param_6;
        uStack_70 = param_7;
        _swift_getOpaqueTypeConformance
                  (plVar20,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar4 = local_9a0;
        lVar31 = local_9b8;
        pcVar34 = *(code **)(local_9b8 + 0x10);
        (*pcVar34)(local_9a0,lVar27,_Var5.unknown);
        pcVar36 = *(code **)(lVar31 + 8);
        (*pcVar36)(lVar27,_Var5.unknown);
        (*pcVar34)(lVar27,lVar4,_Var5.unknown);
        lVar31 = local_a78;
        FUN_10001a634(local_a78,lVar27,_Var5.unknown,_Var5.unknown,plVar20,plVar20);
        (*pcVar36)(lVar27,_Var5.unknown);
        puVar26 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        puVar21 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        local_6c8 = plVar20;
        local_6c0 = param_7;
        _swift_getWitnessTable
                  (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                   ,_Var11.unknown,&local_6c8);
        puVar22 = puVar26;
        local_6d8 = plVar20;
        local_6d0 = plVar20;
        _swift_getWitnessTable(puVar26,_Var6.unknown,&local_6d8);
        lVar27 = local_a60;
        FUN_10001a6f8(local_a60,lVar31,_Var11.unknown,_Var6.unknown,puVar21,puVar22);
        (**(code **)(local_a70 + 8))(lVar31,_Var6.unknown);
        puVar23 = puVar26;
        local_6e8 = puVar21;
        local_6e0 = puVar22;
        _swift_getWitnessTable(puVar26,_Var15.unknown,&local_6e8);
        puVar24 = puVar26;
        local_6f8 = puVar22;
        local_6f0 = puVar21;
        _swift_getWitnessTable(puVar26,_Var12.unknown,&local_6f8);
        puVar25 = puVar26;
        local_708 = puVar24;
        local_700 = plVar20;
        _swift_getWitnessTable(puVar26,_Var13.unknown,&local_708);
        local_718 = puVar25;
        local_710 = puVar21;
        _swift_getWitnessTable(puVar26,_Var14.unknown,&local_718);
        lVar31 = local_978;
        FUN_10001a634(local_978,lVar27,_Var15.unknown,_Var14.unknown,puVar23,puVar26);
        (**(code **)(local_a58 + 8))(lVar27,_Var15.unknown);
        puVar21 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        puVar24 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        local_728 = puVar23;
        local_720 = puVar26;
        _swift_getWitnessTable
                  (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                   ,_Var16.unknown,&local_728);
        puVar26 = puVar21;
        local_738 = param_7;
        local_730 = plVar20;
        _swift_getWitnessTable(puVar21,_Var7.unknown,&local_738);
        puVar23 = puVar21;
        local_748 = puVar22;
        local_740 = puVar26;
        _swift_getWitnessTable(puVar21,_Var8.unknown,&local_748);
        puVar26 = puVar21;
        local_758 = puVar23;
        local_750 = plVar20;
        _swift_getWitnessTable(puVar21,_Var9.unknown,&local_758);
        local_768 = puVar26;
        local_760 = param_7;
        _swift_getWitnessTable(puVar21,_Var10.unknown,&local_768);
        FUN_10001a634(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar24,puVar21);
        (**(code **)(local_980 + 8))(lVar31,_Var16.unknown);
        lVar31 = local_9a0;
      }
      else {
        if ((((extraout_w13 & 0xff) != 0xf0) || (local_970 != (undefined *)0x3)) ||
           (lStack_a30 != 0 || local_a38 != 0)) {
          if ((((extraout_w13 & 0xff) == 0xf0) && (local_970 == (undefined *)0x4)) &&
             (lStack_a30 == 0 && local_a38 == 0)) {
            extendedGraphemeClusterLiteral_04.bridgeObject = (void *)0xe100000000000000;
            extendedGraphemeClusterLiteral_04.str = (char *)0x7a;
            KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_04);
            EVar19 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
            lVar31 = local_a68;
            (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar35,EVar19);
            (**(code **)(local_9c8 + 8))(KVar35.unknown,puStack_9c0);
            plVar20 = &local_78;
            local_78 = param_6;
            uStack_70 = param_7;
            _swift_getOpaqueTypeConformance
                      (plVar20,
                       PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                       ,1);
            lVar4 = local_9a0;
            lVar27 = local_9b8;
            pcVar34 = *(code **)(local_9b8 + 0x10);
            (*pcVar34)(local_9a0,lVar31,_Var5.unknown);
            pcVar36 = *(code **)(lVar27 + 8);
            (*pcVar36)(lVar31,_Var5.unknown);
            (*pcVar34)(lVar31,lVar4,_Var5.unknown);
            puVar26 = 
            PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
            ;
            puVar21 = 
            PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
            ;
            local_1f8 = plVar20;
            local_1f0 = plVar20;
            _swift_getWitnessTable
                      (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                       ,_Var6.unknown,&local_1f8);
            puVar22 = puVar26;
            local_208 = param_7;
            local_200 = plVar20;
            _swift_getWitnessTable(puVar26,_Var7.unknown,&local_208);
            puVar23 = puVar26;
            local_218 = puVar21;
            local_210 = puVar22;
            _swift_getWitnessTable(puVar26,_Var8.unknown,&local_218);
            puVar3 = local_a28;
            FUN_10001a6f8(local_a28,lVar31,_Var8.unknown,_Var5.unknown,puVar23,plVar20);
            (*pcVar36)(lVar31,_Var5.unknown);
            pcVar34 = (code *)puVar26;
            local_228 = puVar23;
            local_220 = plVar20;
            _swift_getWitnessTable(puVar26,_Var9.unknown,&local_228);
            lVar31 = local_9e8;
            local_968 = pcVar34;
            FUN_10001a634(local_9e8,puVar3,_Var9.unknown,param_6,pcVar34,param_7);
            (**(code **)(local_a20 + 8))(puVar3,_Var9.unknown);
            puVar22 = puVar26;
            local_238 = plVar20;
            local_230 = param_7;
            _swift_getWitnessTable(puVar26,_Var11.unknown,&local_238);
            puVar23 = puVar26;
            local_248 = puVar22;
            local_240 = puVar21;
            _swift_getWitnessTable(puVar26,_Var15.unknown,&local_248);
            puVar24 = puVar26;
            local_258 = puVar21;
            local_250 = puVar22;
            _swift_getWitnessTable(puVar26,_Var12.unknown,&local_258);
            puVar21 = puVar26;
            local_268 = puVar24;
            local_260 = plVar20;
            _swift_getWitnessTable(puVar26,_Var13.unknown,&local_268);
            puVar24 = puVar26;
            local_278 = puVar21;
            local_270 = puVar22;
            _swift_getWitnessTable(puVar26,_Var14.unknown,&local_278);
            puVar21 = puVar26;
            local_288 = puVar23;
            local_280 = puVar24;
            _swift_getWitnessTable(puVar26,_Var16.unknown,&local_288);
            local_298 = local_968;
            local_290 = param_7;
            _swift_getWitnessTable(puVar26,_Var10.unknown,&local_298);
            FUN_10001a6f8(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar21,puVar26);
            (**(code **)(local_9e0 + 8))(lVar31,_Var10.unknown);
            lVar31 = local_9a0;
            goto LAB_1005339dc;
          }
          goto LAB_100534570;
        }
        extendedGraphemeClusterLiteral_03.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_03.str = (char *)0x7a;
        KVar35 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_03);
        EVar19 = SwiftUI::EventModifiers::get_command(KVar35.unknown);
        EVar28 = SwiftUI::EventModifiers::get_shift(EVar19);
        modifiers = SwiftUI::EventModifiers::init(0);
        EVar29 = SwiftUI::EventModifiers::init(modifiers.unknown);
        EVar29 = SwiftUI::EventModifiers::init((ulong)EVar29.unknown & (ulong)EVar19.unknown);
        if (EVar29.unknown != EVar19.unknown) {
          modifiers = SwiftUI::EventModifiers::init
                                ((ulong)modifiers.unknown | (ulong)EVar19.unknown);
        }
        EVar19 = SwiftUI::EventModifiers::init(modifiers.unknown);
        EVar19 = SwiftUI::EventModifiers::init((ulong)EVar19.unknown & (ulong)EVar28.unknown);
        if (EVar19.unknown != EVar28.unknown) {
          modifiers = SwiftUI::EventModifiers::init
                                ((ulong)modifiers.unknown | (ulong)EVar28.unknown);
        }
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar18,modifiers);
        (**(code **)(local_9c8 + 8))(KVar18.unknown,puStack_9c0);
        plVar20 = &local_78;
        local_78 = param_6;
        uStack_70 = param_7;
        _swift_getOpaqueTypeConformance
                  (plVar20,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar27 = local_9b8;
        lVar31 = local_a80;
        pcVar34 = *(code **)(local_9b8 + 0x10);
        (*pcVar34)(local_a80,lVar33,_Var5.unknown);
        pcVar36 = *(code **)(lVar27 + 8);
        (*pcVar36)(lVar33,_Var5.unknown);
        lVar27 = local_9a0;
        (*pcVar34)(local_9a0,lVar31,_Var5.unknown);
        lVar31 = local_a78;
        FUN_10001a6f8(local_a78,lVar27,_Var5.unknown,_Var5.unknown,plVar20,plVar20);
        (*pcVar36)(lVar27,_Var5.unknown);
        puVar26 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        puVar21 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        local_618 = plVar20;
        local_610 = param_7;
        _swift_getWitnessTable
                  (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                   ,_Var11.unknown,&local_618);
        puVar22 = puVar26;
        local_628 = plVar20;
        local_620 = plVar20;
        _swift_getWitnessTable(puVar26,_Var6.unknown,&local_628);
        lVar27 = local_a60;
        FUN_10001a6f8(local_a60,lVar31,_Var11.unknown,_Var6.unknown,puVar21,puVar22);
        (**(code **)(local_a70 + 8))(lVar31,_Var6.unknown);
        puVar23 = puVar26;
        local_638 = puVar21;
        local_630 = puVar22;
        _swift_getWitnessTable(puVar26,_Var15.unknown,&local_638);
        puVar24 = puVar26;
        local_648 = puVar22;
        local_640 = puVar21;
        _swift_getWitnessTable(puVar26,_Var12.unknown,&local_648);
        puVar25 = puVar26;
        local_658 = puVar24;
        local_650 = plVar20;
        _swift_getWitnessTable(puVar26,_Var13.unknown,&local_658);
        local_668 = puVar25;
        local_660 = puVar21;
        _swift_getWitnessTable(puVar26,_Var14.unknown,&local_668);
        lVar31 = local_978;
        FUN_10001a634(local_978,lVar27,_Var15.unknown,_Var14.unknown,puVar23,puVar26);
        (**(code **)(local_a58 + 8))(lVar27,_Var15.unknown);
        puVar21 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        puVar24 = 
        PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
        local_678 = puVar23;
        local_670 = puVar26;
        _swift_getWitnessTable
                  (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                   ,_Var16.unknown,&local_678);
        puVar26 = puVar21;
        local_688 = param_7;
        local_680 = plVar20;
        _swift_getWitnessTable(puVar21,_Var7.unknown,&local_688);
        puVar23 = puVar21;
        local_698 = puVar22;
        local_690 = puVar26;
        _swift_getWitnessTable(puVar21,_Var8.unknown,&local_698);
        puVar26 = puVar21;
        local_6a8 = puVar23;
        local_6a0 = plVar20;
        _swift_getWitnessTable(puVar21,_Var9.unknown,&local_6a8);
        local_6b8 = puVar26;
        local_6b0 = param_7;
        _swift_getWitnessTable(puVar21,_Var10.unknown,&local_6b8);
        FUN_10001a634(lVar32,lVar31,_Var16.unknown,_Var10.unknown,puVar24,puVar21);
        (**(code **)(local_980 + 8))(lVar31,_Var16.unknown);
        lVar31 = local_a80;
      }
      (*pcVar36)(lVar31,_Var5.unknown);
      goto LAB_100534750;
    }
    pcVar34 = *(code **)(local_9d0 + 0x10);
    (*pcVar34)(local_988,unaff_x20,param_6);
    lVar31 = local_9d8;
    (*pcVar34)(local_9d8,lVar4,param_6);
    plVar20 = &local_78;
    local_78 = param_6;
    uStack_70 = param_7;
    _swift_getOpaqueTypeConformance
              (plVar20,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar4 = local_9b0;
    FUN_10001a6f8(local_9b0,lVar31,_Var5.unknown,param_6,plVar20,param_7);
    local_928 = *(code **)(lVar27 + 8);
    (*local_928)(lVar31,param_6);
    puVar26 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar22 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_778 = plVar20;
    local_770 = param_7;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var11.unknown,&local_778);
    local_788 = plVar20;
    local_780 = plVar20;
    _swift_getWitnessTable(puVar26,_Var6.unknown,&local_788);
    lVar31 = local_a60;
    FUN_10001a634(local_a60,lVar4,_Var11.unknown,_Var6.unknown,puVar22,puVar26);
    (**(code **)(local_9a8 + 8))(lVar4,_Var11.unknown);
    puVar21 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar23 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_798 = puVar22;
    local_790 = puVar26;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var15.unknown,&local_798);
    puVar24 = puVar21;
    local_7a8 = puVar26;
    local_7a0 = puVar22;
    _swift_getWitnessTable(puVar21,_Var12.unknown,&local_7a8);
    puVar25 = puVar21;
    local_7b8 = puVar24;
    local_7b0 = plVar20;
    _swift_getWitnessTable(puVar21,_Var13.unknown,&local_7b8);
    local_7c8 = puVar25;
    local_7c0 = puVar22;
    _swift_getWitnessTable(puVar21,_Var14.unknown,&local_7c8);
    FUN_10001a634(local_978,lVar31,_Var15.unknown,_Var14.unknown,puVar23,puVar21);
    (**(code **)(local_a58 + 8))(lVar31,_Var15.unknown);
    puVar22 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar24 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_7d8 = puVar23;
    local_7d0 = puVar21;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var16.unknown,&local_7d8);
    puVar21 = puVar22;
    local_7e8 = param_7;
    local_7e0 = plVar20;
    _swift_getWitnessTable(puVar22,_Var7.unknown,&local_7e8);
    puVar23 = puVar22;
    local_7f8 = puVar26;
    local_7f0 = puVar21;
    _swift_getWitnessTable(puVar22,_Var8.unknown,&local_7f8);
    puVar26 = puVar22;
    local_808 = puVar23;
    local_800 = plVar20;
    _swift_getWitnessTable(puVar22,_Var9.unknown,&local_808);
    local_818 = puVar26;
    local_810 = param_7;
    _swift_getWitnessTable(puVar22,_Var10.unknown,&local_818);
    lVar27 = local_978;
    FUN_10001a634(lVar32,local_978,_Var16.unknown,_Var10.unknown,puVar24,puVar22);
    pcVar34 = *(code **)(local_980 + 8);
  }
  (*pcVar34)(lVar27,_Var16.unknown);
  (*local_928)(local_988,param_6);
LAB_100534750:
  plVar20 = &local_78;
  local_78 = param_6;
  uStack_70 = param_7;
  _swift_getOpaqueTypeConformance
            (plVar20,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,1);
  puVar26 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
  ;
  puVar21 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
  ;
  local_138 = plVar20;
  local_130 = param_7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,_Var11.unknown,&local_138);
  puVar22 = puVar26;
  local_148 = plVar20;
  local_140 = plVar20;
  _swift_getWitnessTable(puVar26,_Var6.unknown,&local_148);
  puVar23 = puVar26;
  local_158 = puVar21;
  local_150 = puVar22;
  _swift_getWitnessTable(puVar26,_Var15.unknown,&local_158);
  puVar24 = puVar26;
  local_168 = puVar22;
  local_160 = puVar21;
  _swift_getWitnessTable(puVar26,_Var12.unknown,&local_168);
  puVar25 = puVar26;
  local_178 = puVar24;
  local_170 = plVar20;
  _swift_getWitnessTable(puVar26,_Var13.unknown,&local_178);
  puVar24 = puVar26;
  local_188 = puVar25;
  local_180 = puVar21;
  _swift_getWitnessTable(puVar26,_Var14.unknown,&local_188);
  puVar25 = puVar26;
  local_198 = puVar23;
  local_190 = puVar24;
  _swift_getWitnessTable(puVar26,_Var16.unknown,&local_198);
  puVar21 = puVar26;
  local_1a8 = param_7;
  local_1a0 = plVar20;
  _swift_getWitnessTable(puVar26,_Var7.unknown,&local_1a8);
  puVar23 = puVar26;
  local_1b8 = puVar22;
  local_1b0 = puVar21;
  _swift_getWitnessTable(puVar26,_Var8.unknown,&local_1b8);
  puVar21 = puVar26;
  local_1c8 = puVar23;
  local_1c0 = plVar20;
  _swift_getWitnessTable(puVar26,_Var9.unknown,&local_1c8);
  puVar22 = puVar26;
  local_1d8 = puVar21;
  local_1d0 = param_7;
  _swift_getWitnessTable(puVar26,_Var10.unknown,&local_1d8);
  puVar21 = local_958;
  local_1e8 = puVar25;
  local_1e0 = puVar22;
  _swift_getWitnessTable(puVar26,local_958,&local_1e8);
  (**(code **)(local_960 + 0x10))(local_950,lVar32,puVar21);
  (**(code **)(local_960 + 8))(lVar32,puVar21);
  return;
}

