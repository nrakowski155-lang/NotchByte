// rea decompile_all
// name: FUN_100583a38
// address: 0x100583a38
// body: available
// range: 0x100583a38-0x100584087 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100583a38(byte param_1)

{
  Storage storage;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  KeyEquivalent KVar5;
  KeyEquivalent KVar6;
  EventModifiers EVar7;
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
  undefined1 *puVar11;
  undefined8 unaff_x20;
  long lVar12;
  long lVar13;
  long lVar14;
  KeyEquivalent KVar15;
  long lVar16;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar1 = &DAT_100782490;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar11 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100782430;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100782498;
  local_b8 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007824a0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar13 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007823d8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  KVar5 = SwiftUI::KeyEquivalent::typeMetadataAccessor();
  lVar16 = *(long *)(KVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  KVar15.unknown = (undefined *)(lVar14 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007824a8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)KVar15.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  storage.value = (__int8)lVar9;
  local_b0 = extraout_x12;
  if (param_1 < 2) {
    local_b8 = lVar12;
    if (param_1 != 0) {
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = (char *)0x69;
      KVar6 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar7 = SwiftUI::EventModifiers::get_command(KVar6.unknown);
      puVar1 = &DAT_100782348;
      FUN_1001be828();
      puVar8 = &DAT_1007823e0;
      FUN_100531250(&DAT_1007823e0,&DAT_100782348,FUN_10058581c,FUN_1005858a4);
      lVar12 = local_b8;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar15,EVar7);
      (**(code **)(lVar16 + 8))(KVar15.unknown,KVar5.unknown);
      (**(code **)(local_b0 + 0x10))(lVar13,lVar12,puVar4);
      lVar16 = local_b0;
    }
    else {
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral.str = (char *)0x62;
      KVar6 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar7 = SwiftUI::EventModifiers::get_command(KVar6.unknown);
      puVar1 = &DAT_100782348;
      FUN_1001be828();
      puVar8 = &DAT_1007823e0;
      FUN_100531250(&DAT_1007823e0,&DAT_100782348,FUN_10058581c,FUN_1005858a4);
      lVar12 = local_b8;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar15,EVar7);
      (**(code **)(lVar16 + 8))(KVar15.unknown,KVar5.unknown);
      (**(code **)(local_b0 + 0x10))(lVar13,lVar12,puVar4);
      lVar16 = local_b0;
    }
    _swift_storeEnumTagMultiPayload(lVar13,puVar3,param_1 != 0);
    local_70 = puVar1;
    puStack_68 = puVar8;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
    FUN_10023643c(lVar14,lVar9,&DAT_1007823d8);
    _swift_storeEnumTagMultiPayload(lVar9,puVar2,0);
    FUN_100585764();
    FUN_1005859cc();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
    FUN_10024dacc(lVar14,&DAT_1007823d8);
    pcVar10 = *(code **)(lVar16 + 8);
  }
  else {
    if (param_1 != 2) {
      puVar3 = &DAT_100782348;
      FUN_10023643c(unaff_x20,puVar11,&DAT_100782348);
      _swift_storeEnumTagMultiPayload(puVar11,puVar1,0);
      FUN_1001be828();
      puVar1 = &DAT_1007823e0;
      FUN_100531250(&DAT_1007823e0,&DAT_100782348,FUN_10058581c,FUN_1005858a4);
      local_70 = puVar3;
      puStack_68 = puVar1;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar12 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar11);
      FUN_10023643c(lVar12,lVar9,&DAT_100782430);
      _swift_storeEnumTagMultiPayload(lVar9,puVar2,1);
      FUN_100585764();
      FUN_1005859cc();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
      FUN_10024dacc(lVar12,&DAT_100782430);
      return;
    }
    extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
    extendedGraphemeClusterLiteral_00.str = (char *)0x75;
    KVar6 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
    EVar7 = SwiftUI::EventModifiers::get_command(KVar6.unknown);
    puVar3 = &DAT_100782348;
    FUN_1001be828();
    puVar8 = &DAT_1007823e0;
    FUN_100531250(&DAT_1007823e0,&DAT_100782348,FUN_10058581c,FUN_1005858a4);
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar15,EVar7);
    (**(code **)(lVar16 + 8))(KVar15.unknown,KVar5.unknown);
    (**(code **)(local_b0 + 0x10))(puVar11,lVar12,puVar4);
    _swift_storeEnumTagMultiPayload(puVar11,puVar1,1);
    local_70 = puVar3;
    puStack_68 = puVar8;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar13 = local_b8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar11);
    FUN_10023643c(lVar13,lVar9,&DAT_100782430);
    _swift_storeEnumTagMultiPayload(lVar9,puVar2,1);
    FUN_100585764();
    FUN_1005859cc();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
    FUN_10024dacc(lVar13,&DAT_100782430);
    pcVar10 = *(code **)(local_b0 + 8);
  }
  (*pcVar10)(lVar12,puVar4);
  return;
}

