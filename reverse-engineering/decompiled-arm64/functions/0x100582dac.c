// rea decompile_all
// name: FUN_100582dac
// address: 0x100582dac
// body: available
// range: 0x100582dac-0x100583353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100582dac(undefined8 param_1,byte param_2)

{
  long lVar1;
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
  long lVar10;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar11;
  long extraout_x12;
  undefined1 *puVar12;
  long lVar13;
  KeyEquivalent KVar14;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  undefined1 auStack_c0 [8];
  undefined *local_b8;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined *local_90;
  long local_88;
  undefined *local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar2 = &DAT_1007824d8;
  FUN_1001be828();
  local_b8 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780148;
  FUN_1001be828();
  local_80 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007824e0;
  local_a8 = lVar9;
  FUN_1001be828();
  local_98 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007800b8;
  local_88 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007800c0;
  FUN_1001be828();
  local_90 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar10 = lVar9 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar10;
  KVar4 = SwiftUI::KeyEquivalent::typeMetadataAccessor();
  lVar13 = *(long *)(KVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  KVar14.unknown = (undefined *)(lVar10 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100780100;
  FUN_1001be828();
  local_a0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar10 = (long)KVar14.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_78 = param_1;
  if (param_2 < 2) {
    local_a8 = extraout_x12;
    if (param_2 != 0) {
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = (char *)0x69;
      KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
      puVar7 = &DAT_100780108;
      FUN_1001be828();
      puVar8 = puVar7;
      FUN_100530c48();
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
      (**(code **)(lVar13 + 8))(KVar14.unknown,KVar4.unknown);
      puVar3 = local_a0;
      lVar13 = local_a8;
      (**(code **)(local_a8 + 0x10))(lVar9,lVar10,local_a0);
    }
    else {
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral.str = (char *)0x62;
      KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
      puVar7 = &DAT_100780108;
      FUN_1001be828();
      puVar8 = puVar7;
      FUN_100530c48();
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
      (**(code **)(lVar13 + 8))(KVar14.unknown,KVar4.unknown);
      puVar3 = local_a0;
      lVar13 = local_a8;
      (**(code **)(local_a8 + 0x10))(lVar9,lVar10,local_a0);
    }
    _swift_storeEnumTagMultiPayload(lVar9,puVar2,param_2 != 0);
    local_70 = puVar7;
    puStack_68 = puVar8;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar1 = local_b0;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
    lVar9 = local_88;
    FUN_10023643c(lVar1,local_88,&DAT_1007800c0);
    _swift_storeEnumTagMultiPayload(lVar9,local_98,0);
    FUN_100530bb8();
    FUN_100530ce8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
    FUN_10024dacc(lVar1,&DAT_1007800c0);
    pcVar11 = *(code **)(lVar13 + 8);
  }
  else {
    if (param_2 != 2) {
      puVar2 = &DAT_100780108;
      FUN_10023643c();
      _swift_storeEnumTagMultiPayload(puVar12,local_b8,0);
      FUN_1001be828();
      puVar3 = puVar2;
      FUN_100530c48();
      local_70 = puVar2;
      puStack_68 = puVar3;
      _swift_getOpaqueTypeConformance
                (&local_70,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar9 = local_a8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar12);
      lVar10 = local_88;
      FUN_10023643c(lVar9,local_88,&DAT_100780148);
      _swift_storeEnumTagMultiPayload(lVar10,local_98,1);
      FUN_100530bb8();
      FUN_100530ce8();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
      FUN_10024dacc(lVar9,&DAT_100780148);
      return;
    }
    extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
    extendedGraphemeClusterLiteral_00.str = (char *)0x75;
    KVar5 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
    EVar6 = SwiftUI::EventModifiers::get_command(KVar5.unknown);
    puVar2 = &DAT_100780108;
    FUN_1001be828();
    puVar7 = puVar2;
    FUN_100530c48();
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar14,EVar6);
    (**(code **)(lVar13 + 8))(KVar14.unknown,KVar4.unknown);
    puVar3 = local_a0;
    (**(code **)(extraout_x12 + 0x10))(puVar12,lVar10,local_a0);
    _swift_storeEnumTagMultiPayload(puVar12,local_b8,1);
    local_70 = puVar2;
    puStack_68 = puVar7;
    _swift_getOpaqueTypeConformance
              (&local_70,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar9 = local_a8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar12);
    lVar13 = local_88;
    FUN_10023643c(lVar9,local_88,&DAT_100780148);
    _swift_storeEnumTagMultiPayload(lVar13,local_98,1);
    FUN_100530bb8();
    FUN_100530ce8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar13);
    FUN_10024dacc(lVar9,&DAT_100780148);
    pcVar11 = *(code **)(extraout_x12 + 8);
  }
  (*pcVar11)(lVar10,puVar3);
  return;
}

