// rea decompile_all
// name: FUN_10052e0f0
// address: 0x10052e0f0
// body: available
// range: 0x10052e0f0-0x10052fe4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10052e0f0(double param_1,long param_2,long param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  Storage storage;
  undefined *puVar3;
  undefined *puVar4;
  EventModifiers EVar5;
  long lVar6;
  undefined *puVar7;
  EventModifiers EVar8;
  EventModifiers modifiers;
  EventModifiers EVar9;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long lVar12;
  long extraout_x8_13;
  long extraout_x8_14;
  long extraout_x8_15;
  long extraout_x8_16;
  long extraout_x8_17;
  long extraout_x8_18;
  long extraout_x8_19;
  code *pcVar13;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  undefined8 extraout_x13;
  long extraout_x14;
  long extraout_x15;
  KeyEquivalent KVar15;
  undefined *puVar16;
  undefined8 unaff_x20;
  KeyEquivalent KVar17;
  KeyEquivalent KVar18;
  KeyEquivalent KVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  Character extendedGraphemeClusterLiteral_02;
  Character extendedGraphemeClusterLiteral_03;
  Character extendedGraphemeClusterLiteral_04;
  undefined *local_1e0;
  long local_1d8;
  long local_1d0;
  undefined *local_1c8;
  long local_1c0;
  undefined *local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  undefined *local_188;
  undefined *local_180;
  long local_178;
  long local_170;
  undefined *local_168;
  undefined *local_160;
  long local_158;
  long local_150;
  undefined *local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined *local_120;
  undefined *local_118;
  long local_110;
  long local_108;
  undefined *local_100;
  undefined *local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  double local_b0;
  undefined *local_78;
  undefined *puStack_70;
  
  puVar3 = &DAT_10077ff58;
  local_1a0 = param_2;
  local_198 = param_3;
  local_b0 = param_1;
  FUN_1001be828();
  local_148 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = (long)&local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff60;
  local_138 = lVar11;
  FUN_1001be828();
  local_188 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff68;
  local_178 = lVar11;
  FUN_1001be828();
  local_140 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff70;
  local_170 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff78;
  local_130 = lVar11;
  FUN_1001be828();
  local_180 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff80;
  local_190 = lVar11;
  FUN_1001be828();
  local_100 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff88;
  local_f0 = lVar11;
  FUN_1001be828();
  local_168 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff90;
  local_158 = lVar11;
  FUN_1001be828();
  local_f8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff98;
  local_150 = lVar11;
  FUN_1001be828();
  local_c0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ffa0;
  local_e8 = lVar11;
  FUN_1001be828();
  local_160 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ffa8;
  local_1a8 = lVar11;
  FUN_1001be828();
  local_1e0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ffb0;
  local_1d8 = lVar11;
  FUN_1001be828();
  local_1b8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ffb8;
  local_1d0 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffc0;
  FUN_1001be828();
  local_d8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffc8;
  local_c8 = lVar12;
  FUN_1001be828();
  local_1c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffd0;
  local_1c0 = lVar12;
  FUN_1001be828();
  local_118 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_14 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffd8;
  local_110 = lVar12;
  FUN_1001be828();
  local_e0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_15 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffe0;
  local_108 = lVar12;
  FUN_1001be828();
  local_d0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_16 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077ffe8;
  local_1b0 = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_17 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar12;
  local_120 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  KVar18.unknown = (undefined *)(lVar12 - (extraout_x8_18 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar17.unknown = KVar18.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar15.unknown = KVar17.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar19.unknown = KVar15.unknown + -extraout_x12_01;
  puVar4 = &DAT_10077fff0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar20 = (long)KVar19.unknown - (extraout_x8_19 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar20 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = (lVar22 - extraout_x12_03) - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = local_190;
  lVar12 = local_1a8;
  lVar14 = ((lVar21 - extraout_x12_05) - extraout_x12_06) - extraout_x12_07;
  uVar2 = param_4 >> 4 & 0xf;
  storage.value = (__int8)lVar11;
  if (uVar2 < 0xd) {
    if (uVar2 == 4) {
      FUN_10053a008(local_1a8,local_b0);
      lVar6 = local_158;
      puVar16 = &DAT_10077ffa0;
      FUN_10023643c(lVar12,local_158,&DAT_10077ffa0);
      _swift_storeEnumTagMultiPayload(lVar6,local_168,0);
      FUN_100531250(&DAT_100780058,&DAT_10077ffa0,FUN_1005306f4,FUN_100530878);
      puVar4 = &DAT_10077fff8;
      FUN_1001d5f9c();
      puVar7 = &DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar7;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar14 = local_150;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar6);
      lVar6 = local_f0;
      FUN_10023643c(lVar14,local_f0,&DAT_10077ff90);
      _swift_storeEnumTagMultiPayload(lVar6,local_100,0);
      FUN_100530950();
      FUN_100530878();
      lVar22 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar6);
      FUN_10024dacc(lVar14,&DAT_10077ff90);
      lVar6 = local_c8;
      FUN_10023643c(lVar22,local_c8,&DAT_10077ff98);
      _swift_storeEnumTagMultiPayload(lVar6,local_d8,1);
      FUN_100530854();
      FUN_10053092c();
      lVar14 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar6);
      FUN_10024dacc(lVar22,&DAT_10077ff98);
      FUN_10023643c(lVar14,lVar11,&DAT_10077ffe8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar14,&DAT_10077ffe8);
      lVar6 = lVar12;
      goto LAB_10052fe24;
    }
    if (uVar2 == 10) {
      pcVar1 = (char *)0x2d;
      if (-1 < (long)local_b0) {
        pcVar1 = (char *)0x2b;
      }
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = pcVar1;
      KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar5 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
      puVar4 = &DAT_10077fff8;
      FUN_1001be828();
      puVar7 = &DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar17,EVar5);
      (**(code **)(local_128 + 8))(KVar17.unknown,local_120);
      (**(code **)(extraout_x14 + 0x20))(lVar21,lVar22 - extraout_x12_03,extraout_x13);
      lVar12 = local_158;
      (**(code **)(extraout_x14 + 0x10))(local_158,lVar21,extraout_x13);
      _swift_storeEnumTagMultiPayload(lVar12,local_168,1);
      FUN_100531250(&DAT_100780058,&DAT_10077ffa0,FUN_1005306f4,FUN_100530878);
      local_78 = puVar4;
      puStack_70 = puVar7;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar6 = local_150;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar12 = local_f0;
      FUN_10023643c(lVar6,local_f0,&DAT_10077ff90);
      _swift_storeEnumTagMultiPayload(lVar12,local_100,0);
      FUN_100530950();
      FUN_100530878();
      lVar14 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar6,&DAT_10077ff90);
      lVar12 = local_c8;
      FUN_10023643c(lVar14,local_c8,&DAT_10077ff98);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,1);
      FUN_100530854();
      FUN_10053092c();
      lVar6 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar14,&DAT_10077ff98);
      FUN_10023643c(lVar6,lVar11,&DAT_10077ffe8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar6,&DAT_10077ffe8);
      pcVar13 = *(code **)(extraout_x14 + 8);
      lVar14 = lVar21;
      goto LAB_10052f368;
    }
    if (uVar2 == 0xb) {
      pcVar1 = (char *)0x96c3;
      if (0.0 <= local_b0) {
        pcVar1 = (char *)0x84c3;
      }
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
      extendedGraphemeClusterLiteral.str = pcVar1;
      KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar5 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
      puVar4 = &DAT_10077fff8;
      FUN_1001be828();
      puVar7 = &DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar18,EVar5);
      (**(code **)(local_128 + 8))(KVar18.unknown,local_120);
      (**(code **)(extraout_x14 + 0x20))(lVar22,lVar20,extraout_x13);
      lVar12 = local_110;
      (**(code **)(extraout_x14 + 0x10))(local_110,lVar22,extraout_x13);
      _swift_storeEnumTagMultiPayload(lVar12,local_118,0);
      local_78 = puVar4;
      puStack_70 = puVar7;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar6 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar12 = local_f0;
      FUN_10023643c(lVar6,local_f0,&DAT_10077ffd8);
      _swift_storeEnumTagMultiPayload(lVar12,local_100,1);
      FUN_100530950();
      FUN_100530878();
      lVar14 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar6,&DAT_10077ffd8);
      lVar12 = local_c8;
      FUN_10023643c(lVar14,local_c8,&DAT_10077ff98);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,1);
      FUN_100530854();
      FUN_10053092c();
      lVar6 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar14,&DAT_10077ff98);
      FUN_10023643c(lVar6,lVar11,&DAT_10077ffe8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar6,&DAT_10077ffe8);
      pcVar13 = *(code **)(extraout_x14 + 8);
LAB_10052ea3c:
      (*pcVar13)(lVar22,extraout_x13);
      return;
    }
  }
  else {
    if (uVar2 == 0xd) {
      puVar4 = &DAT_10077fff8;
      FUN_1001be828();
      lVar12 = local_110;
      (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_110,unaff_x20,puVar4);
      _swift_storeEnumTagMultiPayload(lVar12,local_118,1);
      puVar7 = &DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar7;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar6 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar14 = local_f0;
      FUN_10023643c(lVar6,local_f0,&DAT_10077ffd8);
      _swift_storeEnumTagMultiPayload(lVar14,local_100,1);
      FUN_100530950();
      FUN_100530878();
      lVar12 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar14);
      FUN_10024dacc(lVar6,&DAT_10077ffd8);
      lVar14 = local_c8;
      puVar4 = &DAT_10077ff98;
      FUN_10023643c(lVar12,local_c8,&DAT_10077ff98);
      uVar10 = 1;
LAB_10052f028:
      _swift_storeEnumTagMultiPayload(lVar14,local_d8,uVar10);
      FUN_100530854();
      FUN_10053092c();
      lVar6 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar14);
      FUN_10024dacc(lVar12,puVar4);
      puVar16 = &DAT_10077ffe8;
      FUN_10023643c(lVar6,lVar11,&DAT_10077ffe8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      goto LAB_10052fe24;
    }
    if (uVar2 == 0xe) {
      FUN_100583354(local_190,local_b0);
      lVar12 = local_178;
      puVar16 = &DAT_10077ff78;
      FUN_10023643c(lVar6,local_178,&DAT_10077ff78);
      _swift_storeEnumTagMultiPayload(lVar12,local_188,0);
      FUN_100531250(&DAT_100780008,&DAT_10077ff78,FUN_1005306f4,FUN_1005307a4);
      puVar4 = &DAT_10077fff8;
      FUN_1001d5f9c();
      puVar7 = &DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar7;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar14 = local_170;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar12 = local_138;
      FUN_10023643c(lVar14,local_138,&DAT_10077ff68);
      _swift_storeEnumTagMultiPayload(lVar12,local_148,0);
      FUN_10053061c();
      lVar22 = local_130;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar14,&DAT_10077ff68);
      FUN_10023643c(lVar22,lVar11,&DAT_10077ff70);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,1);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar22,&DAT_10077ff70);
      goto LAB_10052fe24;
    }
    if (uVar2 == 0xf) {
      if (((local_198 == 0 && local_1a0 == 0) && local_b0 == 0.0) && ((param_4 & 0xff) == 0xf0)) {
        extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_00.str = (char *)0x63;
        KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
        EVar5 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
        puVar4 = &DAT_10077fff8;
        FUN_1001be828();
        puVar7 = &DAT_100780018;
        FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar19,EVar5);
        (**(code **)(local_128 + 8))(KVar19.unknown,local_120);
        lVar12 = local_110;
        (**(code **)(extraout_x14 + 0x10))(local_110,lVar14,extraout_x13);
        _swift_storeEnumTagMultiPayload(lVar12,local_118,0);
        local_78 = puVar4;
        puStack_70 = puVar7;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar6 = local_108;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        lVar12 = local_1c0;
        puVar4 = &DAT_10077ffd8;
        FUN_10023643c(lVar6,local_1c0,&DAT_10077ffd8);
        _swift_storeEnumTagMultiPayload(lVar12,local_1c8,0);
        FUN_100530878();
        FUN_1005306f4();
        lVar22 = local_1b0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      }
      else {
        if (((param_4 & 0xff) == 0xf0) &&
           ((local_b0 == 4.94065645841247e-324 && (local_198 == 0 && local_1a0 == 0)))) {
          puVar4 = &DAT_10077fff8;
          FUN_1001be828();
          lVar12 = local_110;
          (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_110,unaff_x20,puVar4);
          _swift_storeEnumTagMultiPayload(lVar12,local_118,1);
          puVar7 = &DAT_100780018;
          FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                        PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
          local_78 = puVar4;
          puStack_70 = puVar7;
          _swift_getOpaqueTypeConformance
                    (&local_78,
                     PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                     ,1);
          lVar14 = local_108;
          (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
          lVar6 = local_1c0;
          FUN_10023643c(lVar14,local_1c0,&DAT_10077ffd8);
          _swift_storeEnumTagMultiPayload(lVar6,local_1c8,0);
          FUN_100530878();
          FUN_1005306f4();
          lVar12 = local_1b0;
          (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar6);
          FUN_10024dacc(lVar14,&DAT_10077ffd8);
          lVar14 = local_c8;
          puVar4 = &DAT_10077ffe0;
          FUN_10023643c(lVar12,local_c8,&DAT_10077ffe0);
          uVar10 = 0;
          goto LAB_10052f028;
        }
        if ((((param_4 & 0xff) != 0xf0) || (local_b0 != 9.88131291682493e-324)) ||
           (local_198 != 0 || local_1a0 != 0)) {
          if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 1.48219693752374e-323)) &&
             (local_198 == 0 && local_1a0 == 0)) {
            extendedGraphemeClusterLiteral_03.bridgeObject = (void *)0xe100000000000000;
            extendedGraphemeClusterLiteral_03.str = (char *)0x7a;
            KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_03);
            EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
            EVar8 = SwiftUI::EventModifiers::get_shift(EVar5);
            modifiers = SwiftUI::EventModifiers::init(0);
            EVar9 = SwiftUI::EventModifiers::init(modifiers.unknown);
            EVar9 = SwiftUI::EventModifiers::init((ulong)EVar9.unknown & (ulong)EVar5.unknown);
            if (EVar9.unknown != EVar5.unknown) {
              modifiers = SwiftUI::EventModifiers::init
                                    ((ulong)modifiers.unknown | (ulong)EVar5.unknown);
            }
            EVar5 = SwiftUI::EventModifiers::init(modifiers.unknown);
            EVar5 = SwiftUI::EventModifiers::init((ulong)EVar5.unknown & (ulong)EVar8.unknown);
            if (EVar5.unknown != EVar8.unknown) {
              modifiers = SwiftUI::EventModifiers::init
                                    ((ulong)modifiers.unknown | (ulong)EVar8.unknown);
            }
            puVar4 = &DAT_10077fff8;
            FUN_1001be828();
            puVar7 = &DAT_100780018;
            FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                          PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
            (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar15,modifiers);
            (**(code **)(local_128 + 8))(KVar15.unknown,local_120);
            (**(code **)(extraout_x14 + 0x20))(extraout_x15,lVar21 - extraout_x12_05,extraout_x13);
            lVar12 = local_1d8;
            (**(code **)(extraout_x14 + 0x10))(local_1d8,extraout_x15,extraout_x13);
            _swift_storeEnumTagMultiPayload(lVar12,local_1e0,1);
            local_78 = puVar4;
            puStack_70 = puVar7;
            _swift_getOpaqueTypeConformance
                      (&local_78,
                       PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                       ,1);
            lVar6 = local_1d0;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
            lVar12 = local_1c0;
            FUN_10023643c(lVar6,local_1c0,&DAT_10077ffb0);
            _swift_storeEnumTagMultiPayload(lVar12,local_1c8,1);
            FUN_100530878();
            FUN_1005306f4();
            lVar14 = local_1b0;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
            FUN_10024dacc(lVar6,&DAT_10077ffb0);
            lVar12 = local_c8;
            FUN_10023643c(lVar14,local_c8,&DAT_10077ffe0);
            _swift_storeEnumTagMultiPayload(lVar12,local_d8,0);
            FUN_100530854();
            FUN_10053092c();
            lVar6 = local_b8;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
            FUN_10024dacc(lVar14,&DAT_10077ffe0);
            FUN_10023643c(lVar6,lVar11,&DAT_10077ffe8);
            _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
            FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
            FUN_100530a28();
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
            FUN_10024dacc(lVar6,&DAT_10077ffe8);
            pcVar13 = *(code **)(extraout_x14 + 8);
            lVar22 = extraout_x15;
            goto LAB_10052ea3c;
          }
          if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 1.97626258336499e-323)) &&
             (local_198 == 0 && local_1a0 == 0)) {
            extendedGraphemeClusterLiteral_04.bridgeObject = (void *)0xe100000000000000;
            extendedGraphemeClusterLiteral_04.str = (char *)0x7a;
            KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_04);
            EVar5 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
            puVar4 = &DAT_10077fff8;
            FUN_1001be828();
            puVar7 = &DAT_100780018;
            FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                          PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
            (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar19,EVar5);
            (**(code **)(local_128 + 8))(KVar19.unknown,local_120);
            lVar12 = local_178;
            (**(code **)(extraout_x14 + 0x10))(local_178,lVar14,extraout_x13);
            _swift_storeEnumTagMultiPayload(lVar12,local_188,1);
            FUN_100531250(&DAT_100780008,&DAT_10077ff78,FUN_1005306f4,FUN_1005307a4);
            local_78 = puVar4;
            puStack_70 = puVar7;
            _swift_getOpaqueTypeConformance
                      (&local_78,
                       PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                       ,1);
            lVar6 = local_170;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
            lVar12 = local_138;
            FUN_10023643c(lVar6,local_138,&DAT_10077ff68);
            _swift_storeEnumTagMultiPayload(lVar12,local_148,0);
            FUN_10053061c();
            lVar22 = local_130;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
            FUN_10024dacc(lVar6,&DAT_10077ff68);
            FUN_10023643c(lVar22,lVar11,&DAT_10077ff70);
            _swift_storeEnumTagMultiPayload(lVar11,puVar3,1);
            FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
            FUN_100530a28();
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
            FUN_10024dacc(lVar22,&DAT_10077ff70);
            (**(code **)(extraout_x14 + 8))(lVar14,extraout_x13);
            return;
          }
          goto LAB_10052fd20;
        }
        extendedGraphemeClusterLiteral_02.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_02.str = (char *)0x70;
        KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_02);
        EVar5 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
        puVar4 = &DAT_10077fff8;
        FUN_1001be828();
        puVar7 = &DAT_100780018;
        FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar19,EVar5);
        (**(code **)(local_128 + 8))(KVar19.unknown,local_120);
        lVar12 = local_1d8;
        (**(code **)(extraout_x14 + 0x10))(local_1d8,lVar14,extraout_x13);
        _swift_storeEnumTagMultiPayload(lVar12,local_1e0,0);
        local_78 = puVar4;
        puStack_70 = puVar7;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar6 = local_1d0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        lVar12 = local_1c0;
        puVar4 = &DAT_10077ffb0;
        FUN_10023643c(lVar6,local_1c0,&DAT_10077ffb0);
        _swift_storeEnumTagMultiPayload(lVar12,local_1c8,1);
        FUN_100530878();
        FUN_1005306f4();
        lVar22 = local_1b0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      }
      FUN_10024dacc(lVar6,puVar4);
      lVar12 = local_c8;
      FUN_10023643c(lVar22,local_c8,&DAT_10077ffe0);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,0);
      FUN_100530854();
      FUN_10053092c();
      lVar6 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar22,&DAT_10077ffe0);
      FUN_10023643c(lVar6,lVar11,&DAT_10077ffe8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
      FUN_100530a28();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar6,&DAT_10077ffe8);
      pcVar13 = *(code **)(extraout_x14 + 8);
LAB_10052f368:
      (*pcVar13)(lVar14,extraout_x13);
      return;
    }
  }
LAB_10052fd20:
  puVar4 = &DAT_10077fff8;
  FUN_1001be828();
  lVar12 = local_138;
  (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_138,unaff_x20,puVar4);
  _swift_storeEnumTagMultiPayload(lVar12,local_148,1);
  FUN_10053061c();
  FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  lVar6 = local_130;
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
  puVar16 = &DAT_10077ff70;
  FUN_10023643c(lVar6,lVar11,&DAT_10077ff70);
  _swift_storeEnumTagMultiPayload(lVar11,puVar3,1);
  FUN_100531250(&DAT_100780030,&DAT_10077ffe8,FUN_100530854,FUN_10053092c);
  FUN_100530a28();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
LAB_10052fe24:
  FUN_10024dacc(lVar6,puVar16);
  return;
}

