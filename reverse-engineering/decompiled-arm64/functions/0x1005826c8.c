// rea decompile_all
// name: FUN_1005826c8
// address: 0x1005826c8
// body: available
// range: 0x1005826c8-0x100582dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005826c8(undefined8 param_1,byte param_2)

{
  Storage storage;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  KeyEquivalent KVar4;
  KeyEquivalent KVar5;
  EventModifiers EVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar10;
  long extraout_x12;
  long lVar11;
  undefined8 unaff_x20;
  undefined *puVar12;
  long lVar13;
  KeyEquivalent KVar14;
  long lVar15;
  long lVar16;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  undefined *local_c0;
  undefined *local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar1 = &DAT_1007824e8;
  FUN_1001be828();
  local_b8 = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar16 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100780258;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar9 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_1007824f0;
  local_b0 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007801d8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar13 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007801e0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar15 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  KVar4 = SwiftUI::KeyEquivalent::typeMetadataAccessor();
  lVar11 = *(long *)(KVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  KVar14.unknown = (undefined *)(lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100780220;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar12 = KVar14.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  storage.value = (__int8)lVar9;
  local_a8 = param_1;
  if (param_2 < 2) {
    local_b8 = puVar12;
    local_b0 = extraout_x12;
    if (param_2 == 0) {
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral.str = (char *)0x62;
      KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
      puVar7 = &DAT_100780228;
      FUN_1001be828();
      puVar8 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      puVar12 = local_b8;
      local_c0 = puVar2;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
      (**(code **)(lVar11 + 8))(KVar14.unknown,KVar4.unknown);
      lVar11 = local_b0;
      (**(code **)(local_b0 + 0x10))(lVar13,puVar12,puVar3);
      _swift_storeEnumTagMultiPayload(lVar13,local_c0,0);
      local_70 = puVar7;
      puStack_68 = puVar8;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
      FUN_10023643c(lVar15,lVar9,&DAT_1007801e0);
      _swift_storeEnumTagMultiPayload(lVar9,puVar1,0);
      FUN_100530ff4();
      FUN_1005310a4();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar15,&DAT_1007801e0);
      pcVar10 = *(code **)(lVar11 + 8);
    }
    else {
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = (char *)0x69;
      KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
      puVar7 = &DAT_100780228;
      FUN_1001be828();
      puVar8 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      puVar12 = local_b8;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
      (**(code **)(lVar11 + 8))(KVar14.unknown,KVar4.unknown);
      lVar11 = local_b0;
      (**(code **)(local_b0 + 0x10))(lVar13,puVar12,puVar3);
      _swift_storeEnumTagMultiPayload(lVar13,puVar2,1);
      local_70 = puVar7;
      puStack_68 = puVar8;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
      FUN_10023643c(lVar15,lVar9,&DAT_1007801e0);
      _swift_storeEnumTagMultiPayload(lVar9,puVar1,0);
      FUN_100530ff4();
      FUN_1005310a4();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar15,&DAT_1007801e0);
      pcVar10 = *(code **)(lVar11 + 8);
    }
  }
  else {
    if (param_2 != 2) {
      puVar2 = &DAT_100780228;
      FUN_1001be828();
      (**(code **)(*(long *)(puVar2 + -8) + 0x10))(lVar16,unaff_x20,puVar2);
      _swift_storeEnumTagMultiPayload(lVar16,local_b8,0);
      puVar3 = &DAT_100780248;
      FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                    PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8)
      ;
      local_70 = puVar2;
      puStack_68 = puVar3;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar11 = local_b0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar16);
      FUN_10023643c(lVar11,lVar9,&DAT_100780258);
      _swift_storeEnumTagMultiPayload(lVar9,puVar1,1);
      FUN_100530ff4();
      FUN_1005310a4();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar11,&DAT_100780258);
      return;
    }
    extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
    extendedGraphemeClusterLiteral_00.str = (char *)0x75;
    KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
    EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
    puVar2 = &DAT_100780228;
    FUN_1001be828();
    puVar7 = &DAT_100780248;
    FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                  PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8);
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
    (**(code **)(lVar11 + 8))(KVar14.unknown,KVar4.unknown);
    (**(code **)(extraout_x12 + 0x10))(lVar16,puVar12,puVar3);
    _swift_storeEnumTagMultiPayload(lVar16,local_b8,1);
    local_70 = puVar2;
    puStack_68 = puVar7;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar11 = local_b0;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar16);
    FUN_10023643c(lVar11,lVar9,&DAT_100780258);
    _swift_storeEnumTagMultiPayload(lVar9,puVar1,1);
    FUN_100530ff4();
    FUN_1005310a4();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
    FUN_10024dacc(lVar11,&DAT_100780258);
    pcVar10 = *(code **)(extraout_x12 + 8);
  }
  (*pcVar10)(puVar12,puVar3);
  return;
}

