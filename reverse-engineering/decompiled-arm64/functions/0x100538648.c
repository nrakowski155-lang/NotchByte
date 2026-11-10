// rea decompile_all
// name: FUN_100538648
// address: 0x100538648
// body: available
// range: 0x100538648-0x100538eff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100538648(byte param_1)

{
  undefined1 *puVar1;
  Storage storage;
  undefined *puVar2;
  undefined *puVar3;
  EventModifiers EVar4;
  EventModifiers EVar5;
  EventModifiers EVar6;
  EventModifiers EVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar11;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar12;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x13;
  long lVar13;
  undefined8 unaff_x20;
  KeyEquivalent KVar14;
  KeyEquivalent KVar15;
  KeyEquivalent KVar16;
  long lVar17;
  long lVar18;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  undefined1 auStack_f0 [8];
  undefined *local_e8;
  long local_e0;
  long local_d8;
  undefined *local_d0;
  undefined1 *local_c8;
  long local_c0;
  long local_b8;
  undefined *puStack_b0;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar2 = &DAT_1007801d8;
  FUN_1001be828();
  local_d0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar2 = &DAT_1007801e0;
  local_c8 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)(auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007804e8;
  local_c0 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780200;
  FUN_1001be828();
  local_e8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780208;
  local_e0 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar11;
  puStack_b0 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  KVar15.unknown = (undefined *)(lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar14.unknown = KVar15.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar16.unknown = KVar14.unknown + -extraout_x12_00;
  puVar3 = &DAT_100780220;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar17 = (long)KVar16.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar17 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (lVar18 - extraout_x12_02) - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (lVar11 - extraout_x12_04) - extraout_x12_05;
  storage.value = (__int8)lVar10;
  if (param_1 < 2) {
    if (param_1 == 0) {
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
      extendedGraphemeClusterLiteral.str = (char *)0x96c3;
      KVar14 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar4 = SwiftUI::EventModifiers::get_command(KVar14.unknown);
      EVar5 = SwiftUI::EventModifiers::get_shift(EVar4);
      EVar6 = SwiftUI::EventModifiers::init(0);
      EVar7 = SwiftUI::EventModifiers::init(EVar6.unknown);
      EVar7 = SwiftUI::EventModifiers::init((ulong)EVar7.unknown & (ulong)EVar4.unknown);
      if (EVar7.unknown != EVar4.unknown) {
        EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown | (ulong)EVar4.unknown);
      }
      EVar4 = SwiftUI::EventModifiers::init(EVar6.unknown);
      EVar4 = SwiftUI::EventModifiers::init((ulong)EVar4.unknown & (ulong)EVar5.unknown);
      if (EVar4.unknown != EVar5.unknown) {
        EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown | (ulong)EVar5.unknown);
      }
      puVar8 = &DAT_100780228;
      FUN_1001be828();
      puVar9 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar16,EVar6);
      (**(code **)(local_b8 + 8))(KVar16.unknown,puStack_b0);
      (**(code **)(extraout_x13 + 0x20))(lVar13,lVar11 - extraout_x12_04,puVar3);
      puVar1 = local_c8;
      (**(code **)(extraout_x13 + 0x10))(local_c8,lVar13,puVar3);
      _swift_storeEnumTagMultiPayload(puVar1,local_d0,0);
      local_70 = puVar8;
      puStack_68 = puVar9;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar11 = local_c0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar1);
      FUN_10023643c(lVar11,lVar10,&DAT_1007801e0);
      _swift_storeEnumTagMultiPayload(lVar10,puVar2,0);
      FUN_100530ff4();
      FUN_100531178();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar11,&DAT_1007801e0);
      pcVar12 = *(code **)(extraout_x13 + 8);
      lVar11 = lVar13;
    }
    else {
      extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_00.str = (char *)0x2a;
      KVar15 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
      EVar4 = SwiftUI::EventModifiers::get_command(KVar15.unknown);
      EVar5 = SwiftUI::EventModifiers::init(0);
      EVar7 = SwiftUI::EventModifiers::init(EVar5.unknown);
      EVar7 = SwiftUI::EventModifiers::init((ulong)EVar7.unknown & (ulong)EVar4.unknown);
      if (EVar7.unknown != EVar4.unknown) {
        EVar5 = SwiftUI::EventModifiers::init((ulong)EVar5.unknown | (ulong)EVar4.unknown);
      }
      puVar8 = &DAT_100780228;
      FUN_1001be828();
      puVar9 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar5);
      (**(code **)(local_b8 + 8))(KVar14.unknown,puStack_b0);
      (**(code **)(extraout_x13 + 0x20))(lVar11,lVar18 - extraout_x12_02,puVar3);
      puVar1 = local_c8;
      (**(code **)(extraout_x13 + 0x10))(local_c8,lVar11,puVar3);
      _swift_storeEnumTagMultiPayload(puVar1,local_d0,1);
      local_70 = puVar8;
      puStack_68 = puVar9;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar13 = local_c0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar1);
      FUN_10023643c(lVar13,lVar10,&DAT_1007801e0);
      _swift_storeEnumTagMultiPayload(lVar10,puVar2,0);
      FUN_100530ff4();
      FUN_100531178();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar13,&DAT_1007801e0);
      pcVar12 = *(code **)(extraout_x13 + 8);
    }
  }
  else {
    if (param_1 == 2) {
      puVar3 = &DAT_100780228;
      FUN_1001be828();
      lVar11 = local_e0;
      (**(code **)(*(long *)(puVar3 + -8) + 0x10))(local_e0,unaff_x20,puVar3);
      _swift_storeEnumTagMultiPayload(lVar11,local_e8,1);
      puVar8 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      local_70 = puVar3;
      puStack_68 = puVar8;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar13 = local_d8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
      FUN_10023643c(lVar13,lVar10,&DAT_100780208);
      _swift_storeEnumTagMultiPayload(lVar10,puVar2,1);
      FUN_100530ff4();
      FUN_100531178();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar13,&DAT_100780208);
      return;
    }
    extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xa200000000000000;
    extendedGraphemeClusterLiteral_01.str = (char *)0x84c3;
    KVar14 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
    EVar4 = SwiftUI::EventModifiers::get_command(KVar14.unknown);
    EVar5 = SwiftUI::EventModifiers::get_shift(EVar4);
    EVar6 = SwiftUI::EventModifiers::init(0);
    EVar7 = SwiftUI::EventModifiers::init(EVar6.unknown);
    EVar7 = SwiftUI::EventModifiers::init((ulong)EVar7.unknown & (ulong)EVar4.unknown);
    if (EVar7.unknown != EVar4.unknown) {
      EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown | (ulong)EVar4.unknown);
    }
    EVar4 = SwiftUI::EventModifiers::init(EVar6.unknown);
    EVar4 = SwiftUI::EventModifiers::init((ulong)EVar4.unknown & (ulong)EVar5.unknown);
    if (EVar4.unknown != EVar5.unknown) {
      EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown | (ulong)EVar5.unknown);
    }
    puVar8 = &DAT_100780228;
    FUN_1001be828();
    puVar9 = &DAT_100780248;
    FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                  PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8);
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar15,EVar6);
    (**(code **)(local_b8 + 8))(KVar15.unknown,puStack_b0);
    (**(code **)(extraout_x13 + 0x20))(lVar18,lVar17,puVar3);
    lVar11 = local_e0;
    (**(code **)(extraout_x13 + 0x10))(local_e0,lVar18,puVar3);
    _swift_storeEnumTagMultiPayload(lVar11,local_e8,0);
    local_70 = puVar8;
    puStack_68 = puVar9;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar13 = local_d8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
    FUN_10023643c(lVar13,lVar10,&DAT_100780208);
    _swift_storeEnumTagMultiPayload(lVar10,puVar2,1);
    FUN_100530ff4();
    FUN_100531178();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
    FUN_10024dacc(lVar13,&DAT_100780208);
    pcVar12 = *(code **)(extraout_x13 + 8);
    lVar11 = lVar18;
  }
  (*pcVar12)(lVar11,puVar3);
  return;
}

