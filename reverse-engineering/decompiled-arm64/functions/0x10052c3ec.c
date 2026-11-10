// rea decompile_all
// name: FUN_10052c3ec
// address: 0x10052c3ec
// body: available
// range: 0x10052c3ec-0x10052e0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10052c3ec(double param_1,long param_2,long param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  Storage storage;
  Storage storage_00;
  undefined *puVar3;
  undefined *puVar4;
  EventModifiers EVar5;
  undefined *puVar6;
  undefined *puVar7;
  EventModifiers EVar8;
  EventModifiers modifiers;
  EventModifiers EVar9;
  long lVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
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
  long lVar13;
  long extraout_x8_13;
  long extraout_x8_14;
  long extraout_x8_15;
  long extraout_x8_16;
  long extraout_x8_17;
  long extraout_x8_18;
  long extraout_x8_19;
  code *pcVar14;
  long lVar15;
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
  long lVar16;
  undefined8 unaff_x20;
  long lVar17;
  KeyEquivalent KVar18;
  long lVar19;
  KeyEquivalent KVar20;
  long lVar21;
  long lVar22;
  KeyEquivalent KVar23;
  KeyEquivalent KVar24;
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
  
  puVar3 = &DAT_100780068;
  local_1a0 = param_2;
  local_198 = param_3;
  local_b0 = param_1;
  FUN_1001be828();
  local_148 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = (long)&local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780070;
  local_138 = lVar12;
  FUN_1001be828();
  local_188 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780078;
  local_178 = lVar12;
  FUN_1001be828();
  local_140 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780080;
  local_170 = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780088;
  local_130 = lVar12;
  FUN_1001be828();
  local_180 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780090;
  local_190 = lVar12;
  FUN_1001be828();
  local_100 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780098;
  local_f0 = lVar12;
  FUN_1001be828();
  local_168 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800a0;
  local_158 = lVar12;
  FUN_1001be828();
  local_f8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800a8;
  local_150 = lVar12;
  FUN_1001be828();
  local_c0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800b0;
  local_e8 = lVar12;
  FUN_1001be828();
  local_160 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800b8;
  local_1a8 = lVar12;
  FUN_1001be828();
  local_1e0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800c0;
  local_1d8 = lVar12;
  FUN_1001be828();
  local_1b8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800c8;
  local_1d0 = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800d0;
  FUN_1001be828();
  local_d8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800d8;
  local_c8 = lVar13;
  FUN_1001be828();
  local_1c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800e0;
  local_1c0 = lVar13;
  FUN_1001be828();
  local_118 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_14 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800e8;
  local_110 = lVar13;
  FUN_1001be828();
  local_e0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_15 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800f0;
  local_108 = lVar13;
  FUN_1001be828();
  local_d0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_16 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007800f8;
  local_1b0 = lVar13;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_17 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar13;
  local_120 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  KVar18.unknown = (undefined *)(lVar13 - (extraout_x8_18 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar20.unknown = KVar18.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar24.unknown = KVar20.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar23.unknown = KVar24.unknown + -extraout_x12_01;
  puVar4 = &DAT_100780100;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar17 = (long)KVar23.unknown - (extraout_x8_19 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar17 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (lVar16 - extraout_x12_03) - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = local_110;
  lVar22 = local_138;
  lVar10 = local_190;
  lVar13 = local_1a8;
  lVar15 = ((lVar19 - extraout_x12_05) - extraout_x12_06) - extraout_x12_07;
  uVar2 = param_4 >> 4 & 0xf;
  storage.value = (__int8)lVar12;
  if (uVar2 < 0xd) {
    if (uVar2 != 4) {
      if (uVar2 == 10) {
        pcVar1 = (char *)0x2d;
        if (-1 < (long)local_b0) {
          pcVar1 = (char *)0x2b;
        }
        extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_01.str = pcVar1;
        KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
        EVar5 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
        puVar4 = &DAT_100780108;
        FUN_1001be828();
        puVar6 = puVar4;
        FUN_100530c48();
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar20,EVar5);
        (**(code **)(local_128 + 8))(KVar20.unknown,local_120);
        (**(code **)(extraout_x14 + 0x20))(lVar19,lVar16 - extraout_x12_03,extraout_x13);
        lVar13 = local_158;
        (**(code **)(extraout_x14 + 0x10))(local_158,lVar19,extraout_x13);
        _swift_storeEnumTagMultiPayload(lVar13,local_168,1);
        FUN_100531250(&DAT_100780178,&DAT_1007800b0,FUN_100530bb8,FUN_100530d9c);
        local_78 = puVar4;
        puStack_70 = puVar6;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar10 = local_150;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        lVar13 = local_f0;
        FUN_10023643c(lVar10,local_f0,&DAT_1007800a0);
        _swift_storeEnumTagMultiPayload(lVar13,local_100,0);
        FUN_100530e5c();
        FUN_100530d9c();
        lVar22 = local_e8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar10,&DAT_1007800a0);
        lVar13 = local_c8;
        FUN_10023643c(lVar22,local_c8,&DAT_1007800a8);
        _swift_storeEnumTagMultiPayload(lVar13,local_d8,1);
        FUN_100530d78();
        FUN_100530e38();
        lVar10 = local_b8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar22,&DAT_1007800a8);
        FUN_10023643c(lVar10,lVar12,&DAT_1007800f8);
        _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
        FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
        FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
        FUN_10024dacc(lVar10,&DAT_1007800f8);
        pcVar14 = *(code **)(extraout_x14 + 8);
LAB_10052d65c:
        (*pcVar14)(lVar19,extraout_x13);
        return;
      }
      if (uVar2 == 0xb) {
        pcVar1 = (char *)0x96c3;
        if (0.0 <= local_b0) {
          pcVar1 = (char *)0x84c3;
        }
        extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
        extendedGraphemeClusterLiteral.str = pcVar1;
        KVar20 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
        EVar5 = SwiftUI::EventModifiers::get_command(KVar20.unknown);
        puVar4 = &DAT_100780108;
        FUN_1001be828();
        puVar6 = puVar4;
        FUN_100530c48();
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar18,EVar5);
        (**(code **)(local_128 + 8))(KVar18.unknown,local_120);
        (**(code **)(extraout_x14 + 0x20))(lVar16,lVar17,extraout_x13);
        lVar13 = local_110;
        (**(code **)(extraout_x14 + 0x10))(local_110,lVar16,extraout_x13);
        _swift_storeEnumTagMultiPayload(lVar13,local_118,0);
        local_78 = puVar4;
        puStack_70 = puVar6;
        _swift_getOpaqueTypeConformance
                  (&local_78,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        lVar10 = local_108;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        lVar13 = local_f0;
        FUN_10023643c(lVar10,local_f0,&DAT_1007800e8);
        _swift_storeEnumTagMultiPayload(lVar13,local_100,1);
        FUN_100530e5c();
        FUN_100530d9c();
        lVar22 = local_e8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar10,&DAT_1007800e8);
        lVar13 = local_c8;
        FUN_10023643c(lVar22,local_c8,&DAT_1007800a8);
        _swift_storeEnumTagMultiPayload(lVar13,local_d8,1);
        FUN_100530d78();
        FUN_100530e38();
        lVar10 = local_b8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar22,&DAT_1007800a8);
        FUN_10023643c(lVar10,lVar12,&DAT_1007800f8);
        _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
        FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
        FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
        FUN_10024dacc(lVar10,&DAT_1007800f8);
        pcVar14 = *(code **)(extraout_x14 + 8);
        lVar19 = lVar16;
        goto LAB_10052d65c;
      }
      goto LAB_10052dfc4;
    }
    FUN_1005397b8(local_1a8,local_b0);
    lVar10 = local_158;
    puVar6 = &DAT_1007800b0;
    FUN_10023643c(lVar13,local_158,&DAT_1007800b0);
    _swift_storeEnumTagMultiPayload(lVar10,local_168,0);
    FUN_100531250(&DAT_100780178,&DAT_1007800b0,FUN_100530bb8,FUN_100530d9c);
    puVar4 = &DAT_100780108;
    FUN_1001d5f9c();
    puVar7 = puVar4;
    FUN_100530c48();
    local_78 = puVar4;
    puStack_70 = puVar7;
    _swift_getOpaqueTypeConformance
              (&local_78,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar22 = local_150;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
    lVar10 = local_f0;
    FUN_10023643c(lVar22,local_f0,&DAT_1007800a0);
    _swift_storeEnumTagMultiPayload(lVar10,local_100,0);
    FUN_100530e5c();
    FUN_100530d9c();
    lVar19 = local_e8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
    FUN_10024dacc(lVar22,&DAT_1007800a0);
    lVar10 = local_c8;
    FUN_10023643c(lVar19,local_c8,&DAT_1007800a8);
    _swift_storeEnumTagMultiPayload(lVar10,local_d8,1);
    FUN_100530d78();
    FUN_100530e38();
    lVar21 = local_b8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
    FUN_10024dacc(lVar19,&DAT_1007800a8);
    puVar4 = &DAT_1007800f8;
    FUN_10023643c(lVar21,lVar12,&DAT_1007800f8);
    _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
    FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
    lVar10 = lVar13;
  }
  else {
    storage_00.value = (__int8)local_110;
    if (uVar2 == 0xd) {
      FUN_100530ab0(unaff_x20,local_110);
      _swift_storeEnumTagMultiPayload(lVar21,local_118,1);
      puVar4 = &DAT_100780108;
      FUN_1001be828();
      puVar6 = puVar4;
      FUN_100530c48();
      local_78 = puVar4;
      puStack_70 = puVar6;
      _swift_getOpaqueTypeConformance
                (&local_78,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar13 = local_108;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage_00);
      lVar10 = local_f0;
      FUN_10023643c(lVar13,local_f0,&DAT_1007800e8);
      _swift_storeEnumTagMultiPayload(lVar10,local_100,1);
      FUN_100530e5c();
      FUN_100530d9c();
      lVar22 = local_e8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
      FUN_10024dacc(lVar13,&DAT_1007800e8);
      lVar13 = local_c8;
      puVar4 = &DAT_1007800a8;
      FUN_10023643c(lVar22,local_c8,&DAT_1007800a8);
      uVar11 = 1;
LAB_10052d2f4:
      _swift_storeEnumTagMultiPayload(lVar13,local_d8,uVar11);
      FUN_100530d78();
      FUN_100530e38();
      lVar10 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
      FUN_10024dacc(lVar22,puVar4);
      puVar6 = &DAT_1007800f8;
      FUN_10023643c(lVar10,lVar12,&DAT_1007800f8);
      _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
      FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
      FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      goto LAB_10052e0cc;
    }
    if (uVar2 != 0xe) {
      if (uVar2 == 0xf) {
        if (((local_198 == 0 && local_1a0 == 0) && local_b0 == 0.0) && ((param_4 & 0xff) == 0xf0)) {
          extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
          extendedGraphemeClusterLiteral_00.str = (char *)0x63;
          KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
          EVar5 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
          puVar4 = &DAT_100780108;
          FUN_1001be828();
          puVar6 = puVar4;
          FUN_100530c48();
          (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar23,EVar5);
          (**(code **)(local_128 + 8))(KVar23.unknown,local_120);
          lVar13 = local_110;
          (**(code **)(extraout_x14 + 0x10))(local_110,lVar15,extraout_x13);
          _swift_storeEnumTagMultiPayload(lVar13,local_118,0);
          local_78 = puVar4;
          puStack_70 = puVar6;
          _swift_getOpaqueTypeConformance
                    (&local_78,
                     PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                     ,1);
          lVar10 = local_108;
          (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
          lVar13 = local_1c0;
          puVar4 = &DAT_1007800e8;
          FUN_10023643c(lVar10,local_1c0,&DAT_1007800e8);
          uVar11 = 0;
        }
        else {
          if (((param_4 & 0xff) == 0xf0) &&
             ((local_b0 == 4.94065645841247e-324 && (local_198 == 0 && local_1a0 == 0)))) {
            FUN_100530ab0(unaff_x20,local_110);
            _swift_storeEnumTagMultiPayload(lVar21,local_118,1);
            puVar4 = &DAT_100780108;
            FUN_1001be828();
            puVar6 = puVar4;
            FUN_100530c48();
            local_78 = puVar4;
            puStack_70 = puVar6;
            _swift_getOpaqueTypeConformance
                      (&local_78,
                       PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                       ,1);
            lVar10 = local_108;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage_00);
            lVar13 = local_1c0;
            FUN_10023643c(lVar10,local_1c0,&DAT_1007800e8);
            _swift_storeEnumTagMultiPayload(lVar13,local_1c8,0);
            FUN_100530d9c();
            FUN_100530bb8();
            lVar22 = local_1b0;
            (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
            FUN_10024dacc(lVar10,&DAT_1007800e8);
            lVar13 = local_c8;
            puVar4 = &DAT_1007800f0;
            FUN_10023643c(lVar22,local_c8,&DAT_1007800f0);
            uVar11 = 0;
            goto LAB_10052d2f4;
          }
          if ((((param_4 & 0xff) != 0xf0) || (local_b0 != 9.88131291682493e-324)) ||
             (local_198 != 0 || local_1a0 != 0)) {
            if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 1.48219693752374e-323)) &&
               (local_198 == 0 && local_1a0 == 0)) {
              extendedGraphemeClusterLiteral_03.bridgeObject = (void *)0xe100000000000000;
              extendedGraphemeClusterLiteral_03.str = (char *)0x7a;
              KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_03);
              EVar5 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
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
              puVar4 = &DAT_100780108;
              FUN_1001be828();
              puVar6 = puVar4;
              FUN_100530c48();
              (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar24,modifiers);
              (**(code **)(local_128 + 8))(KVar24.unknown,local_120);
              (**(code **)(extraout_x14 + 0x20))(extraout_x15,lVar19 - extraout_x12_05,extraout_x13)
              ;
              lVar13 = local_1d8;
              (**(code **)(extraout_x14 + 0x10))(local_1d8,extraout_x15,extraout_x13);
              _swift_storeEnumTagMultiPayload(lVar13,local_1e0,1);
              local_78 = puVar4;
              puStack_70 = puVar6;
              _swift_getOpaqueTypeConformance
                        (&local_78,
                         PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                         ,1);
              lVar10 = local_1d0;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
              lVar13 = local_1c0;
              FUN_10023643c(lVar10,local_1c0,&DAT_1007800c0);
              _swift_storeEnumTagMultiPayload(lVar13,local_1c8,1);
              FUN_100530d9c();
              FUN_100530bb8();
              lVar22 = local_1b0;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
              FUN_10024dacc(lVar10,&DAT_1007800c0);
              lVar13 = local_c8;
              FUN_10023643c(lVar22,local_c8,&DAT_1007800f0);
              _swift_storeEnumTagMultiPayload(lVar13,local_d8,0);
              FUN_100530d78();
              FUN_100530e38();
              lVar10 = local_b8;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
              FUN_10024dacc(lVar22,&DAT_1007800f0);
              FUN_10023643c(lVar10,lVar12,&DAT_1007800f8);
              _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
              FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
              FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
              FUN_10024dacc(lVar10,&DAT_1007800f8);
              pcVar14 = *(code **)(extraout_x14 + 8);
              lVar15 = extraout_x15;
              goto LAB_10052cfdc;
            }
            if ((((param_4 & 0xff) == 0xf0) && (local_b0 == 1.97626258336499e-323)) &&
               (local_198 == 0 && local_1a0 == 0)) {
              extendedGraphemeClusterLiteral_04.bridgeObject = (void *)0xe100000000000000;
              extendedGraphemeClusterLiteral_04.str = (char *)0x7a;
              KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_04);
              EVar5 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
              puVar4 = &DAT_100780108;
              FUN_1001be828();
              puVar6 = puVar4;
              FUN_100530c48();
              (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar23,EVar5);
              (**(code **)(local_128 + 8))(KVar23.unknown,local_120);
              lVar13 = local_178;
              (**(code **)(extraout_x14 + 0x10))(local_178,lVar15,extraout_x13);
              _swift_storeEnumTagMultiPayload(lVar13,local_188,1);
              FUN_100531250(&DAT_100780118,&DAT_100780088,FUN_100530bb8,FUN_100530ce8);
              local_78 = puVar4;
              puStack_70 = puVar6;
              _swift_getOpaqueTypeConformance
                        (&local_78,
                         PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                         ,1);
              lVar10 = local_170;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
              lVar13 = local_138;
              FUN_10023643c(lVar10,local_138,&DAT_100780078);
              _swift_storeEnumTagMultiPayload(lVar13,local_148,0);
              FUN_100530af8();
              lVar22 = local_130;
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
              FUN_10024dacc(lVar10,&DAT_100780078);
              FUN_10023643c(lVar22,lVar12,&DAT_100780080);
              _swift_storeEnumTagMultiPayload(lVar12,puVar3,1);
              FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
              FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
              (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
              FUN_10024dacc(lVar22,&DAT_100780080);
              (**(code **)(extraout_x14 + 8))(lVar15,extraout_x13);
              return;
            }
            goto LAB_10052dfc4;
          }
          extendedGraphemeClusterLiteral_02.bridgeObject = (void *)0xe100000000000000;
          extendedGraphemeClusterLiteral_02.str = (char *)0x70;
          KVar18 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_02);
          EVar5 = SwiftUI::EventModifiers::get_command(KVar18.unknown);
          puVar4 = &DAT_100780108;
          FUN_1001be828();
          puVar6 = puVar4;
          FUN_100530c48();
          (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar23,EVar5);
          (**(code **)(local_128 + 8))(KVar23.unknown,local_120);
          lVar13 = local_1d8;
          (**(code **)(extraout_x14 + 0x10))(local_1d8,lVar15,extraout_x13);
          _swift_storeEnumTagMultiPayload(lVar13,local_1e0,0);
          local_78 = puVar4;
          puStack_70 = puVar6;
          _swift_getOpaqueTypeConformance
                    (&local_78,
                     PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                     ,1);
          lVar10 = local_1d0;
          (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
          lVar13 = local_1c0;
          puVar4 = &DAT_1007800c0;
          FUN_10023643c(lVar10,local_1c0,&DAT_1007800c0);
          uVar11 = 1;
        }
        _swift_storeEnumTagMultiPayload(lVar13,local_1c8,uVar11);
        FUN_100530d9c();
        FUN_100530bb8();
        lVar22 = local_1b0;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar10,puVar4);
        lVar13 = local_c8;
        FUN_10023643c(lVar22,local_c8,&DAT_1007800f0);
        _swift_storeEnumTagMultiPayload(lVar13,local_d8,0);
        FUN_100530d78();
        FUN_100530e38();
        lVar10 = local_b8;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
        FUN_10024dacc(lVar22,&DAT_1007800f0);
        FUN_10023643c(lVar10,lVar12,&DAT_1007800f8);
        _swift_storeEnumTagMultiPayload(lVar12,puVar3,0);
        FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
        FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
        FUN_10024dacc(lVar10,&DAT_1007800f8);
        pcVar14 = *(code **)(extraout_x14 + 8);
LAB_10052cfdc:
        (*pcVar14)(lVar15,extraout_x13);
        return;
      }
LAB_10052dfc4:
      FUN_100530ab0(unaff_x20,local_138);
      _swift_storeEnumTagMultiPayload(lVar22,local_148,1);
      FUN_1001be828(&DAT_100780108);
      FUN_100530af8();
      FUN_100530c48();
      lVar10 = local_130;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar22);
      puVar6 = &DAT_100780080;
      FUN_10023643c(lVar10,lVar12,&DAT_100780080);
      _swift_storeEnumTagMultiPayload(lVar12,puVar3,1);
      FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
      FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      goto LAB_10052e0cc;
    }
    FUN_100582dac(local_190,local_b0);
    lVar13 = local_178;
    puVar6 = &DAT_100780088;
    FUN_10023643c(lVar10,local_178,&DAT_100780088);
    _swift_storeEnumTagMultiPayload(lVar13,local_188,0);
    FUN_100531250(&DAT_100780118,&DAT_100780088,FUN_100530bb8,FUN_100530ce8);
    puVar4 = &DAT_100780108;
    FUN_1001d5f9c();
    puVar7 = puVar4;
    FUN_100530c48();
    local_78 = puVar4;
    puStack_70 = puVar7;
    _swift_getOpaqueTypeConformance
              (&local_78,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar22 = local_170;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
    lVar13 = local_138;
    FUN_10023643c(lVar22,local_138,&DAT_100780078);
    _swift_storeEnumTagMultiPayload(lVar13,local_148,0);
    FUN_100530af8();
    lVar21 = local_130;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
    FUN_10024dacc(lVar22,&DAT_100780078);
    puVar4 = &DAT_100780080;
    FUN_10023643c(lVar21,lVar12,&DAT_100780080);
    _swift_storeEnumTagMultiPayload(lVar12,puVar3,1);
    FUN_100531250(&DAT_100780150,&DAT_1007800f8,FUN_100530d78,FUN_100530e38);
  }
  FUN_100531250(&DAT_100780180,&DAT_100780080,FUN_100530af8,FUN_100530c48);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
  FUN_10024dacc(lVar21,puVar4);
LAB_10052e0cc:
  FUN_10024dacc(lVar10,puVar6);
  return;
}

