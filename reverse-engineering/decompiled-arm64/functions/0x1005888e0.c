// rea decompile_all
// name: FUN_1005888e0
// address: 0x1005888e0
// body: available
// range: 0x1005888e0-0x100589117 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005888e0(undefined8 param_1,uint param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  _ConditionalContent _Var3;
  _ConditionalContent _Var4;
  KeyEquivalent KVar5;
  _ConditionalContent _Var6;
  KeyEquivalent KVar7;
  EventModifiers EVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  _ConditionalContent _Var14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar15;
  long lVar16;
  long extraout_x8_04;
  long lVar17;
  code *pcVar18;
  long extraout_x12;
  long extraout_x12_00;
  long lVar19;
  undefined8 unaff_x20;
  code *pcVar20;
  long lVar21;
  KeyEquivalent KVar22;
  long lVar23;
  long lVar24;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  undefined1 auStack_1b0 [8];
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  undefined1 *local_190;
  long local_188;
  long local_180;
  uint local_174;
  long *local_118;
  long *local_110;
  undefined8 local_108;
  long *plStack_100;
  long *local_f8;
  long *plStack_f0;
  undefined8 local_e8;
  long *plStack_e0;
  long *local_d8;
  long *plStack_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  long *plStack_b0;
  long *local_a8;
  long *plStack_a0;
  undefined8 local_98;
  long *plStack_90;
  long *local_88;
  long *plStack_80;
  long local_78;
  undefined8 uStack_70;
  
  lVar2 = 0xff;
  local_174 = param_2;
  local_78 = param_3;
  uStack_70 = param_4;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_78,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,0);
  _Var3 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_188 = *(long *)(_Var3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_188 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  local_1a8 = *(long *)(param_3 + -8);
  local_190 = auStack_1b0 + -extraout_x8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1a8 + 0x40));
  lVar19 = (long)(auStack_1b0 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar19 - extraout_x12;
  _Var4 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_198 = *(long *)(_Var4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_198 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  local_1a0 = (undefined1 *)(lVar21 - extraout_x8_01);
  KVar5 = SwiftUI::KeyEquivalent::typeMetadataAccessor();
  lVar23 = *(long *)(KVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  KVar22.unknown =
       (undefined1 *)(lVar21 - extraout_x8_01) + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_180 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_180 + 0x40));
  lVar24 = (long)KVar22.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar24 - extraout_x12_00;
  _Var6 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  lVar16 = *(long *)(_Var6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = lVar15 - extraout_x8_04;
  uVar1 = local_174 & 0xff;
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral.str = (char *)0x62;
      KVar7 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
      EVar8 = SwiftUI::EventModifiers::get_command(KVar7.unknown);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar22,EVar8);
      (**(code **)(lVar23 + 8))(KVar22.unknown,KVar5.unknown);
      plVar10 = &local_78;
      local_78 = param_3;
      uStack_70 = param_4;
      _swift_getOpaqueTypeConformance
                (plVar10,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      thunk_FUN_1000b5580(lVar15,lVar24,lVar2,plVar10);
      pcVar20 = *(code **)(local_180 + 8);
      (*pcVar20)(lVar24,lVar2);
      FUN_1000b5580(lVar24,lVar15,lVar2,plVar10);
      puVar9 = local_1a0;
      FUN_10001a634(local_1a0,lVar24,lVar2,lVar2,plVar10,plVar10);
      (*pcVar20)(lVar24,lVar2);
      puVar12 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar11 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_118 = plVar10;
      local_110 = plVar10;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var4.unknown,&local_118);
      lVar19 = -0x118;
    }
    else {
      extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_01.str = (char *)0x69;
      KVar7 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
      EVar8 = SwiftUI::EventModifiers::get_command(KVar7.unknown);
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar22,EVar8);
      (**(code **)(lVar23 + 8))(KVar22.unknown,KVar5.unknown);
      plVar10 = &local_78;
      local_78 = param_3;
      uStack_70 = param_4;
      _swift_getOpaqueTypeConformance
                (plVar10,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      thunk_FUN_1000b5580(lVar15,lVar24,lVar2,plVar10);
      pcVar20 = *(code **)(local_180 + 8);
      (*pcVar20)(lVar24,lVar2);
      FUN_1000b5580(lVar24,lVar15,lVar2,plVar10);
      puVar9 = local_1a0;
      FUN_10001a6f8(local_1a0,lVar24,lVar2,lVar2,plVar10,plVar10);
      (*pcVar20)(lVar24,lVar2);
      puVar12 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar11 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_f8 = plVar10;
      plStack_f0 = plVar10;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var4.unknown,&local_f8);
      lVar19 = -0xf8;
      local_108 = param_4;
      plStack_100 = plVar10;
    }
    _swift_getWitnessTable(puVar12,_Var3.unknown,&stack0xfffffffffffffff0 + lVar19);
    FUN_10001a634(lVar17,puVar9,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
    pcVar18 = *(code **)(local_198 + 8);
    _Var14 = _Var4;
  }
  else {
    if (uVar1 != 2) {
      thunk_FUN_1000b5580(lVar21,unaff_x20,param_3,param_4);
      FUN_1000b5580(lVar19,lVar21,param_3,param_4);
      plVar10 = &local_78;
      local_78 = param_3;
      uStack_70 = param_4;
      _swift_getOpaqueTypeConformance
                (plVar10,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      puVar9 = local_190;
      FUN_10001a634(local_190,lVar19,param_3,lVar2,param_4,plVar10);
      pcVar18 = *(code **)(local_1a8 + 8);
      (*pcVar18)(lVar19,param_3);
      puVar12 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar11 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_d8 = plVar10;
      plStack_d0 = plVar10;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var4.unknown,&local_d8);
      local_e8 = param_4;
      plStack_e0 = plVar10;
      _swift_getWitnessTable(puVar12,_Var3.unknown,&local_e8);
      FUN_10001a6f8(puVar9,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
      (**(code **)(local_188 + 8))(puVar9,_Var3.unknown);
      (*pcVar18)(lVar21,param_3);
      goto LAB_10058905c;
    }
    extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
    extendedGraphemeClusterLiteral_00.str = (char *)0x75;
    KVar7 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
    EVar8 = SwiftUI::EventModifiers::get_command(KVar7.unknown);
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar22,EVar8);
    (**(code **)(lVar23 + 8))(KVar22.unknown,KVar5.unknown);
    plVar10 = &local_78;
    local_78 = param_3;
    uStack_70 = param_4;
    _swift_getOpaqueTypeConformance
              (plVar10,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    thunk_FUN_1000b5580(lVar15,lVar24,lVar2,plVar10);
    pcVar20 = *(code **)(local_180 + 8);
    (*pcVar20)(lVar24,lVar2);
    FUN_1000b5580(lVar24,lVar15,lVar2,plVar10);
    puVar9 = local_190;
    FUN_10001a6f8(local_190,lVar24,param_3,lVar2,param_4,plVar10);
    (*pcVar20)(lVar24,lVar2);
    puVar12 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar11 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_88 = plVar10;
    plStack_80 = plVar10;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var4.unknown,&local_88);
    local_98 = param_4;
    plStack_90 = plVar10;
    _swift_getWitnessTable(puVar12,_Var3.unknown,&local_98);
    FUN_10001a6f8(lVar17,puVar9,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
    pcVar18 = *(code **)(local_188 + 8);
    _Var14 = _Var3;
  }
  (*pcVar18)(puVar9,_Var14.unknown);
  (*pcVar20)(lVar15,lVar2);
LAB_10058905c:
  plVar10 = &local_78;
  local_78 = param_3;
  uStack_70 = param_4;
  _swift_getOpaqueTypeConformance
            (plVar10,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,1);
  puVar12 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
  ;
  puVar11 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
  ;
  local_a8 = plVar10;
  plStack_a0 = plVar10;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,_Var4.unknown,&local_a8);
  puVar13 = puVar12;
  local_b8 = param_4;
  plStack_b0 = plVar10;
  _swift_getWitnessTable(puVar12,_Var3.unknown,&local_b8);
  local_c8 = puVar11;
  puStack_c0 = puVar13;
  _swift_getWitnessTable(puVar12,_Var6.unknown,&local_c8);
  FUN_1000b5580(param_1,lVar17,_Var6.unknown,puVar12);
  (**(code **)(lVar16 + 8))(lVar17,_Var6.unknown);
  return;
}

