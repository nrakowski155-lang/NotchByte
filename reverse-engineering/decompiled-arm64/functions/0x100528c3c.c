// rea decompile_all
// name: FUN_100528c3c
// address: 0x100528c3c
// body: available
// range: 0x100528c3c-0x10052a68f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100528c3c(double param_1,long param_2,long param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  Storage storage;
  undefined *puVar3;
  undefined *puVar4;
  EventModifiers EVar5;
  undefined *puVar6;
  EventModifiers EVar7;
  EventModifiers modifiers;
  EventModifiers EVar8;
  long lVar9;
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
  long lVar15;
  undefined *puVar16;
  undefined8 unaff_x20;
  KeyEquivalent KVar17;
  long lVar18;
  KeyEquivalent KVar19;
  KeyEquivalent KVar20;
  KeyEquivalent KVar21;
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
  
  puVar3 = &DAT_100780298;
  local_1a0 = param_2;
  local_198 = param_3;
  local_b0 = param_1;
  FUN_1001be828();
  local_148 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = (long)&local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007802a0;
  local_138 = lVar11;
  FUN_1001be828();
  local_188 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff20;
  local_178 = lVar11;
  FUN_1001be828();
  local_140 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff10;
  local_170 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff30;
  local_130 = lVar11;
  FUN_1001be828();
  local_180 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007802a8;
  local_190 = lVar11;
  FUN_1001be828();
  local_100 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007802b0;
  local_f0 = lVar11;
  FUN_1001be828();
  local_168 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077fef0;
  local_158 = lVar11;
  FUN_1001be828();
  local_f8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077fee0;
  local_150 = lVar11;
  FUN_1001be828();
  local_c0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077ff00;
  local_e8 = lVar11;
  FUN_1001be828();
  local_160 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007802b8;
  local_1a8 = lVar11;
  FUN_1001be828();
  local_1e0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077fed0;
  local_1d8 = lVar11;
  FUN_1001be828();
  local_1b8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007802c0;
  local_1d0 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007802c8;
  FUN_1001be828();
  local_d8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007802d0;
  local_c8 = lVar12;
  FUN_1001be828();
  local_1c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007802d8;
  local_1c0 = lVar12;
  FUN_1001be828();
  local_118 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_14 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077feb8;
  local_110 = lVar12;
  FUN_1001be828();
  local_e0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_15 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fea8;
  local_108 = lVar12;
  FUN_1001be828();
  local_d0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_16 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe98;
  local_1b0 = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_17 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar12;
  local_120 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  KVar19.unknown = (undefined *)(lVar12 - (extraout_x8_18 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar17.unknown = KVar19.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar20.unknown = KVar17.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar21.unknown = KVar20.unknown + -extraout_x12_01;
  puVar4 = &DAT_1007802e0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar18 = (long)KVar21.unknown - (extraout_x8_19 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar18 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (lVar22 - extraout_x12_03) - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = local_190;
  lVar12 = local_1a8;
  lVar14 = ((lVar15 - extraout_x12_05) - extraout_x12_06) - extraout_x12_07;
  uVar2 = param_4 >> 4 & 0xf;
  storage.value = (__int8)lVar11;
  if (uVar2 < 0xd) {
    if (uVar2 == 4) {
      FUN_100537d90(local_1a8,local_b0);
      lVar9 = local_158;
      puVar16 = &DAT_10077ff00;
      FUN_10023643c(lVar12,local_158,&DAT_10077ff00);
      _swift_storeEnumTagMultiPayload(lVar9,local_168,0);
      FUN_100531250(&DAT_10077fef8,&DAT_10077ff00,FUN_100530260,FUN_1005301ac);
      puVar4 = &DAT_10077fe20;
      FUN_1001d5f9c();
      puVar6 = &DAT_10077fec0;
      FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar15 = local_150;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      lVar9 = local_f0;
      FUN_10023643c(lVar15,local_f0,&DAT_10077fef0);
      _swift_storeEnumTagMultiPayload(lVar9,local_100,0);
      FUN_100530334();
      FUN_1005301ac();
      lVar18 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      FUN_10024dacc(lVar15,&DAT_10077fef0);
      lVar9 = local_c8;
      FUN_10023643c(lVar18,local_c8,&DAT_10077fee0);
      _swift_storeEnumTagMultiPayload(lVar9,local_d8,1);
      FUN_100530188();
      FUN_100530310();
      lVar14 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      FUN_10024dacc(lVar18,&DAT_10077fee0);
      puVar4 = &DAT_10077fe98;
      FUN_10023643c(lVar14,lVar11,&DAT_10077fe98);
      uVar10 = 0;
      lVar9 = lVar12;
LAB_100529e48:
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,uVar10);
      FUN_100530164();
      FUN_10053040c();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar14,puVar4);
      goto LAB_10052a668;
    }
    if (uVar2 == 10) {
      pcVar1 = (char *)0x2d;
      if (-1 < (long)local_b0) {
        pcVar1 = (char *)0x2b;
      }
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = pcVar1;
      KVar19 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar5 = SwiftUI::EventModifiers::get_command(KVar19.unknown);
      puVar4 = &DAT_10077fe20;
      FUN_1001be828();
      puVar6 = &DAT_10077fec0;
      FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar17,EVar5);
      (**(code **)(local_128 + 8))(KVar17.unknown,local_120);
      (**(code **)(extraout_x14 + 0x20))(lVar15,lVar22 - extraout_x12_03,extraout_x13);
      lVar12 = local_158;
      (**(code **)(extraout_x14 + 0x10))(local_158,lVar15,extraout_x13);
      _swift_storeEnumTagMultiPayload(lVar12,local_168,1);
      FUN_100531250(&DAT_10077fef8,&DAT_10077ff00,FUN_100530260,FUN_1005301ac);
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar9 = local_150;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar12 = local_f0;
      FUN_10023643c(lVar9,local_f0,&DAT_10077fef0);
      _swift_storeEnumTagMultiPayload(lVar12,local_100,0);
      FUN_100530334();
      FUN_1005301ac();
      lVar14 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar9,&DAT_10077fef0);
      lVar12 = local_c8;
      FUN_10023643c(lVar14,local_c8,&DAT_10077fee0);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,1);
      FUN_100530188();
      FUN_100530310();
      lVar9 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar14,&DAT_10077fee0);
      FUN_10023643c(lVar9,lVar11,&DAT_10077fe98);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100530164();
      FUN_10053040c();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar9,&DAT_10077fe98);
      pcVar13 = *(code **)(extraout_x14 + 8);
LAB_100529cc8:
      (*pcVar13)(lVar15,extraout_x13);
      return;
    }
    if (uVar2 == 0xb) {
      pcVar1 = (char *)0x96c3;
      if (0.0 <= local_b0) {
        pcVar1 = (char *)0x84c3;
      }
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
      extendedGraphemeClusterLiteral.str = pcVar1;
      KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
      puVar4 = &DAT_10077fe20;
      FUN_1001be828();
      puVar6 = &DAT_10077fec0;
      FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar19,EVar5);
      (**(code **)(local_128 + 8))(KVar19.unknown,local_120);
      (**(code **)(extraout_x14 + 0x20))(lVar22,lVar18,extraout_x13);
      lVar12 = local_110;
      (**(code **)(extraout_x14 + 0x10))(local_110,lVar22,extraout_x13);
      _swift_storeEnumTagMultiPayload(lVar12,local_118,0);
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar9 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar12 = local_f0;
      FUN_10023643c(lVar9,local_f0,&DAT_10077feb8);
      _swift_storeEnumTagMultiPayload(lVar12,local_100,1);
      FUN_100530334();
      FUN_1005301ac();
      lVar15 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar9,&DAT_10077feb8);
      lVar12 = local_c8;
      FUN_10023643c(lVar15,local_c8,&DAT_10077fee0);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,1);
      FUN_100530188();
      FUN_100530310();
      lVar9 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar15,&DAT_10077fee0);
      FUN_10023643c(lVar9,lVar11,&DAT_10077fe98);
      _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
      FUN_100530164();
      FUN_10053040c();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar9,&DAT_10077fe98);
      pcVar13 = *(code **)(extraout_x14 + 8);
      lVar15 = lVar22;
      goto LAB_100529cc8;
    }
LAB_10052a584:
    puVar4 = &DAT_10077fe20;
    FUN_1001be828();
    lVar12 = local_138;
    (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_138,unaff_x20,puVar4);
    _swift_storeEnumTagMultiPayload(lVar12,local_148,1);
    FUN_100530494();
    FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    lVar9 = local_130;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
    puVar16 = &DAT_10077ff10;
    FUN_10023643c(lVar9,lVar11,&DAT_10077ff10);
    uVar10 = 1;
  }
  else {
    if (uVar2 == 0xd) {
      puVar4 = &DAT_10077fe20;
      FUN_1001be828();
      lVar12 = local_110;
      (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_110,unaff_x20,puVar4);
      _swift_storeEnumTagMultiPayload(lVar12,local_118,1);
      puVar6 = &DAT_10077fec0;
      FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar9 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar15 = local_f0;
      FUN_10023643c(lVar9,local_f0,&DAT_10077feb8);
      _swift_storeEnumTagMultiPayload(lVar15,local_100,1);
      FUN_100530334();
      FUN_1005301ac();
      lVar12 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar15);
      FUN_10024dacc(lVar9,&DAT_10077feb8);
      lVar15 = local_c8;
      puVar4 = &DAT_10077fee0;
      FUN_10023643c(lVar12,local_c8,&DAT_10077fee0);
      uVar10 = 1;
    }
    else {
      if (uVar2 == 0xe) {
        FUN_100581fe4(local_190,local_b0);
        lVar12 = local_178;
        puVar16 = &DAT_10077ff30;
        FUN_10023643c(lVar9,local_178,&DAT_10077ff30);
        _swift_storeEnumTagMultiPayload(lVar12,local_188,0);
        FUN_100531250(&DAT_10077ff28,&DAT_10077ff30,FUN_100530260,FUN_10053056c);
        puVar4 = &DAT_10077fe20;
        FUN_1001d5f9c();
        puVar6 = &DAT_10077fec0;
        FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        local_78 = puVar4;
        puStack_70 = puVar6;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar15 = local_170;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        lVar12 = local_138;
        FUN_10023643c(lVar15,local_138,&DAT_10077ff20);
        _swift_storeEnumTagMultiPayload(lVar12,local_148,0);
        FUN_100530494();
        lVar14 = local_130;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        FUN_10024dacc(lVar15,&DAT_10077ff20);
        puVar4 = &DAT_10077ff10;
        FUN_10023643c(lVar14,lVar11,&DAT_10077ff10);
        uVar10 = 1;
        goto LAB_100529e48;
      }
      if (uVar2 != 0xf) goto LAB_10052a584;
      if (((local_198 == 0 && local_1a0 == 0) && local_b0 == 0.0) && ((param_4 & 0xff) == 0xf0)) {
        extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_00.str = (char *)0x63;
        KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
        EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
        puVar4 = &DAT_10077fe20;
        FUN_1001be828();
        puVar6 = &DAT_10077fec0;
        FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar21,EVar5);
        (**(code **)(local_128 + 8))(KVar21.unknown,local_120);
        lVar12 = local_110;
        (**(code **)(extraout_x14 + 0x10))(local_110,lVar14,extraout_x13);
        _swift_storeEnumTagMultiPayload(lVar12,local_118,0);
        local_78 = puVar4;
        puStack_70 = puVar6;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar9 = local_108;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        lVar12 = local_1c0;
        puVar4 = &DAT_10077feb8;
        FUN_10023643c(lVar9,local_1c0,&DAT_10077feb8);
        _swift_storeEnumTagMultiPayload(lVar12,local_1c8,0);
        FUN_1005301ac();
        FUN_100530260();
        lVar15 = local_1b0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        goto LAB_10052a294;
      }
      if (((param_4 & 0xff) != 0xf0) ||
         ((local_b0 != 4.94065645841247e-324 || (local_198 != 0 || local_1a0 != 0)))) {
        if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 9.88131291682493e-324)) &&
           (local_198 == 0 && local_1a0 == 0)) {
          extendedGraphemeClusterLiteral_02.bridgeObject = (void *)0xe100000000000000;
          extendedGraphemeClusterLiteral_02.str = (char *)0x70;
          KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_02);
          EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
          puVar4 = &DAT_10077fe20;
          FUN_1001be828();
          puVar6 = &DAT_10077fec0;
          FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                        PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
          (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar21,EVar5);
          (**(code **)(local_128 + 8))(KVar21.unknown,local_120);
          lVar12 = local_1d8;
          (**(code **)(extraout_x14 + 0x10))(local_1d8,lVar14,extraout_x13);
          uVar10 = 0;
        }
        else {
          if ((((param_4 & 0xff) != 0xf0) || (local_b0 != 1.48219693752374e-323)) ||
             (local_198 != 0 || local_1a0 != 0)) {
            if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 1.97626258336499e-323)) &&
               (local_198 == 0 && local_1a0 == 0)) {
              extendedGraphemeClusterLiteral_04.bridgeObject = (void *)0xe100000000000000;
              extendedGraphemeClusterLiteral_04.str = (char *)0x7a;
              KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_04);
              EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
              puVar4 = &DAT_10077fe20;
              FUN_1001be828();
              puVar6 = &DAT_10077fec0;
              FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                            PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
              (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar21,EVar5);
              (**(code **)(local_128 + 8))(KVar21.unknown,local_120);
              lVar12 = local_178;
              (**(code **)(extraout_x14 + 0x10))(local_178,lVar14,extraout_x13);
              _swift_storeEnumTagMultiPayload(lVar12,local_188,1);
              FUN_100531250(&DAT_10077ff28,&DAT_10077ff30,FUN_100530260,FUN_10053056c);
              local_78 = puVar4;
              puStack_70 = puVar6;
              _swift_getOpaqueTypeConformance
                        (&local_78,
                         PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                         ,1);
              lVar9 = local_170;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
              lVar12 = local_138;
              FUN_10023643c(lVar9,local_138,&DAT_10077ff20);
              _swift_storeEnumTagMultiPayload(lVar12,local_148,0);
              FUN_100530494();
              lVar15 = local_130;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
              FUN_10024dacc(lVar9,&DAT_10077ff20);
              FUN_10023643c(lVar15,lVar11,&DAT_10077ff10);
              _swift_storeEnumTagMultiPayload(lVar11,puVar3,1);
              FUN_100530164();
              FUN_10053040c();
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
              FUN_10024dacc(lVar15,&DAT_10077ff10);
              (**(code **)(extraout_x14 + 8))(lVar14,extraout_x13);
              return;
            }
            goto LAB_10052a584;
          }
          extendedGraphemeClusterLiteral_03.bridgeObject = (void *)0xe100000000000000;
          extendedGraphemeClusterLiteral_03.str = (char *)0x7a;
          KVar17 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_03);
          EVar5 = SwiftUI::EventModifiers::get_command(KVar17.unknown);
          EVar7 = SwiftUI::EventModifiers::get_shift(EVar5);
          modifiers = SwiftUI::EventModifiers::init(0);
          EVar8 = SwiftUI::EventModifiers::init(modifiers.unknown);
          EVar8 = SwiftUI::EventModifiers::init((ulong)EVar8.unknown & (ulong)EVar5.unknown);
          if (EVar8.unknown != EVar5.unknown) {
            modifiers = SwiftUI::EventModifiers::init
                                  ((ulong)modifiers.unknown | (ulong)EVar5.unknown);
          }
          EVar5 = SwiftUI::EventModifiers::init(modifiers.unknown);
          EVar5 = SwiftUI::EventModifiers::init((ulong)EVar5.unknown & (ulong)EVar7.unknown);
          if (EVar5.unknown != EVar7.unknown) {
            modifiers = SwiftUI::EventModifiers::init
                                  ((ulong)modifiers.unknown | (ulong)EVar7.unknown);
          }
          puVar4 = &DAT_10077fe20;
          FUN_1001be828();
          puVar6 = &DAT_10077fec0;
          FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                        PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
          (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar20,modifiers);
          (**(code **)(local_128 + 8))(KVar20.unknown,local_120);
          (**(code **)(extraout_x14 + 0x20))(extraout_x15,lVar15 - extraout_x12_05,extraout_x13);
          lVar12 = local_1d8;
          (**(code **)(extraout_x14 + 0x10))(local_1d8,extraout_x15,extraout_x13);
          uVar10 = 1;
          lVar14 = extraout_x15;
        }
        _swift_storeEnumTagMultiPayload(lVar12,local_1e0,uVar10);
        local_78 = puVar4;
        puStack_70 = puVar6;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar9 = local_1d0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        lVar12 = local_1c0;
        puVar4 = &DAT_10077fed0;
        FUN_10023643c(lVar9,local_1c0,&DAT_10077fed0);
        _swift_storeEnumTagMultiPayload(lVar12,local_1c8,1);
        FUN_1005301ac();
        FUN_100530260();
        lVar15 = local_1b0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
LAB_10052a294:
        FUN_10024dacc(lVar9,puVar4);
        lVar12 = local_c8;
        FUN_10023643c(lVar15,local_c8,&DAT_10077fea8);
        _swift_storeEnumTagMultiPayload(lVar12,local_d8,0);
        FUN_100530188();
        FUN_100530310();
        lVar9 = local_b8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
        FUN_10024dacc(lVar15,&DAT_10077fea8);
        FUN_10023643c(lVar9,lVar11,&DAT_10077fe98);
        _swift_storeEnumTagMultiPayload(lVar11,puVar3,0);
        FUN_100530164();
        FUN_10053040c();
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
        FUN_10024dacc(lVar9,&DAT_10077fe98);
        (**(code **)(extraout_x14 + 8))(lVar14,extraout_x13);
        return;
      }
      puVar4 = &DAT_10077fe20;
      FUN_1001be828();
      lVar12 = local_110;
      (**(code **)(*(long *)(puVar4 + -8) + 0x10))(local_110,unaff_x20,puVar4);
      _swift_storeEnumTagMultiPayload(lVar12,local_118,1);
      puVar6 = &DAT_10077fec0;
      FUN_1001d7668(&DAT_10077fec0,&DAT_10077fe20,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar15 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      lVar9 = local_1c0;
      FUN_10023643c(lVar15,local_1c0,&DAT_10077feb8);
      _swift_storeEnumTagMultiPayload(lVar9,local_1c8,0);
      FUN_1005301ac();
      FUN_100530260();
      lVar12 = local_1b0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      FUN_10024dacc(lVar15,&DAT_10077feb8);
      lVar15 = local_c8;
      puVar4 = &DAT_10077fea8;
      FUN_10023643c(lVar12,local_c8,&DAT_10077fea8);
      uVar10 = 0;
    }
    _swift_storeEnumTagMultiPayload(lVar15,local_d8,uVar10);
    FUN_100530188();
    FUN_100530310();
    lVar9 = local_b8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar15);
    FUN_10024dacc(lVar12,puVar4);
    puVar16 = &DAT_10077fe98;
    FUN_10023643c(lVar9,lVar11,&DAT_10077fe98);
    uVar10 = 0;
  }
  _swift_storeEnumTagMultiPayload(lVar11,puVar3,uVar10);
  FUN_100530164();
  FUN_10053040c();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
LAB_10052a668:
  FUN_10024dacc(lVar9,puVar16);
  return;
}

