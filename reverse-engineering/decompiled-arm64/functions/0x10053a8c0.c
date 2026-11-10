// rea decompile_all
// name: FUN_10053a8c0
// address: 0x10053a8c0
// body: available
// range: 0x10053a8c0-0x10053b39b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_10053a8c0(undefined8 param_1,uint param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  _ConditionalContent _Var3;
  _ConditionalContent _Var4;
  _ConditionalContent _Var5;
  EventModifiers EVar6;
  EventModifiers EVar7;
  EventModifiers EVar8;
  EventModifiers EVar9;
  long *plVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  long extraout_x8;
  long lVar15;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar16;
  long extraout_x8_04;
  long lVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long lVar18;
  undefined8 unaff_x20;
  KeyEquivalent KVar19;
  KeyEquivalent KVar20;
  code *pcVar21;
  long lVar22;
  KeyEquivalent KVar23;
  long lVar24;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  undefined *local_190;
  long local_188;
  long local_180;
  uint local_174;
  long *local_128;
  undefined8 local_120;
  long *local_118;
  long *local_110 [4];
  long *plStack_f0;
  long *local_e8;
  undefined8 uStack_e0;
  long *local_d8;
  long *plStack_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  long *local_b8;
  undefined8 uStack_b0;
  long *local_a8;
  long *plStack_a0;
  long *local_98;
  undefined8 uStack_90;
  long *local_88;
  long *plStack_80;
  long local_78;
  undefined8 uStack_70;
  
  local_1d8 = *(long *)(param_3 + -8);
  lVar14 = param_3;
  local_174 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1d8 + 0x40));
  lVar15 = (long)&local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_1e0 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  lVar2 = 0xff;
  local_1d0 = lVar15;
  local_78 = lVar14;
  uStack_70 = param_4;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_78,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,0);
  _Var3 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_1b0 = *(long *)(_Var3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1b0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar15 = lVar15 - extraout_x8_00;
  local_1b8 = lVar15;
  _Var4 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_1a0 = *(long *)(_Var4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1a0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar15 = lVar15 - extraout_x8_01;
  local_1a8 = lVar15;
  local_190 = (undefined *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_198 = *(long *)(local_190 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_198 + 0x40));
  KVar19.unknown = (undefined *)(lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar20.unknown = KVar19.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  KVar23.unknown = KVar20.unknown + -extraout_x12_01;
  local_188 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_188 + 0x40));
  lVar18 = (long)KVar23.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_1c0 = lVar18 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = (lVar18 - extraout_x12_02) - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar22 - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_180 = lVar15 - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = (lVar15 - extraout_x12_05) - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_1c8 = lVar24 - extraout_x12_07;
  _Var5 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  lVar16 = *(long *)(_Var5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = local_1d0;
  lVar17 = (lVar24 - extraout_x12_07) - extraout_x8_04;
  uVar1 = local_174 & 0xff;
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      extendedGraphemeClusterLiteral_00.bridgeObject = (void *)0xe100000000000000;
      extendedGraphemeClusterLiteral_00.str = (char *)0x2a;
      KVar19 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
      EVar6 = SwiftUI::EventModifiers::get_command(KVar19.unknown);
      EVar7 = SwiftUI::EventModifiers::init(0);
      EVar9 = SwiftUI::EventModifiers::init(EVar7.unknown);
      EVar9 = SwiftUI::EventModifiers::init((ulong)EVar9.unknown & (ulong)EVar6.unknown);
      if (EVar9.unknown != EVar6.unknown) {
        EVar7 = SwiftUI::EventModifiers::init((ulong)EVar7.unknown | (ulong)EVar6.unknown);
      }
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar20,EVar7);
      (**(code **)(local_198 + 8))(KVar20.unknown,local_190);
      plVar10 = &local_78;
      local_78 = param_3;
      uStack_70 = param_4;
      _swift_getOpaqueTypeConformance
                (plVar10,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      thunk_FUN_1000b5580(lVar15,lVar22,lVar2,plVar10);
      pcVar21 = *(code **)(local_188 + 8);
      (*pcVar21)(lVar22,lVar2);
      lVar18 = local_180;
      FUN_1000b5580(local_180,lVar15,lVar2,plVar10);
      lVar14 = local_1a8;
      FUN_10001a6f8(local_1a8,lVar18,lVar2,lVar2,plVar10,plVar10);
      (*pcVar21)(lVar18,lVar2);
      puVar12 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar11 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_110[3] = plVar10;
      plStack_f0 = plVar10;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var4.unknown,local_110 + 3);
      local_110[1] = plVar10;
      local_110[2] = (long *)param_4;
      _swift_getWitnessTable(puVar12,_Var3.unknown,local_110 + 1);
      FUN_10001a634(lVar17,lVar14,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
      (**(code **)(local_1a0 + 8))(lVar14,_Var4.unknown);
      goto LAB_10053b2dc;
    }
    extendedGraphemeClusterLiteral.bridgeObject = (void *)0xa200000000000000;
    extendedGraphemeClusterLiteral.str = (char *)0x96c3;
    KVar19 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
    EVar6 = SwiftUI::EventModifiers::get_command(KVar19.unknown);
    EVar7 = SwiftUI::EventModifiers::get_shift(EVar6);
    EVar8 = SwiftUI::EventModifiers::init(0);
    EVar9 = SwiftUI::EventModifiers::init(EVar8.unknown);
    EVar9 = SwiftUI::EventModifiers::init((ulong)EVar9.unknown & (ulong)EVar6.unknown);
    if (EVar9.unknown != EVar6.unknown) {
      EVar8 = SwiftUI::EventModifiers::init((ulong)EVar8.unknown | (ulong)EVar6.unknown);
    }
    EVar6 = SwiftUI::EventModifiers::init(EVar8.unknown);
    EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown & (ulong)EVar7.unknown);
    if (EVar6.unknown != EVar7.unknown) {
      EVar8 = SwiftUI::EventModifiers::init((ulong)EVar8.unknown | (ulong)EVar7.unknown);
    }
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar23,EVar8);
    (**(code **)(local_198 + 8))(KVar23.unknown,local_190);
    plVar10 = &local_78;
    local_78 = param_3;
    uStack_70 = param_4;
    _swift_getOpaqueTypeConformance
              (plVar10,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar14 = local_1c8;
    thunk_FUN_1000b5580(local_1c8,lVar24,lVar2,plVar10);
    pcVar21 = *(code **)(local_188 + 8);
    (*pcVar21)(lVar24,lVar2);
    lVar15 = local_180;
    FUN_1000b5580(local_180,lVar14,lVar2,plVar10);
    lVar14 = local_1a8;
    FUN_10001a634(local_1a8,lVar15,lVar2,lVar2,plVar10,plVar10);
    (*pcVar21)(lVar15,lVar2);
    puVar12 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar11 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_118 = plVar10;
    local_110[0] = plVar10;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var4.unknown,&local_118);
    local_128 = plVar10;
    local_120 = param_4;
    _swift_getWitnessTable(puVar12,_Var3.unknown,&local_128);
    FUN_10001a634(lVar17,lVar14,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
    (**(code **)(local_1a0 + 8))(lVar14,_Var4.unknown);
    lVar14 = -0xb8;
  }
  else {
    if (uVar1 == 2) {
      thunk_FUN_1000b5580(local_1d0,unaff_x20,param_3,param_4);
      lVar15 = local_1e0;
      FUN_1000b5580(local_1e0,lVar14,param_3,param_4);
      plVar10 = &local_78;
      local_78 = param_3;
      uStack_70 = param_4;
      _swift_getOpaqueTypeConformance
                (plVar10,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      lVar18 = local_1b8;
      FUN_10001a6f8(local_1b8,lVar15,lVar2,param_3,plVar10,param_4);
      pcVar21 = *(code **)(local_1d8 + 8);
      (*pcVar21)(lVar15,param_3);
      puVar12 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      puVar11 = 
      PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
      local_88 = plVar10;
      plStack_80 = plVar10;
      _swift_getWitnessTable
                (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
                 ,_Var4.unknown,&local_88);
      local_98 = plVar10;
      uStack_90 = param_4;
      _swift_getWitnessTable(puVar12,_Var3.unknown,&local_98);
      FUN_10001a6f8(lVar17,lVar18,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
      (**(code **)(local_1b0 + 8))(lVar18,_Var3.unknown);
      lVar15 = lVar14;
      lVar2 = param_3;
      goto LAB_10053b2dc;
    }
    extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xa200000000000000;
    extendedGraphemeClusterLiteral_01.str = (char *)0x84c3;
    KVar20 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
    EVar6 = SwiftUI::EventModifiers::get_command(KVar20.unknown);
    EVar7 = SwiftUI::EventModifiers::get_shift(EVar6);
    EVar8 = SwiftUI::EventModifiers::init(0);
    EVar9 = SwiftUI::EventModifiers::init(EVar8.unknown);
    EVar9 = SwiftUI::EventModifiers::init((ulong)EVar9.unknown & (ulong)EVar6.unknown);
    if (EVar9.unknown != EVar6.unknown) {
      EVar8 = SwiftUI::EventModifiers::init((ulong)EVar8.unknown | (ulong)EVar6.unknown);
    }
    EVar6 = SwiftUI::EventModifiers::init(EVar8.unknown);
    EVar6 = SwiftUI::EventModifiers::init((ulong)EVar6.unknown & (ulong)EVar7.unknown);
    if (EVar6.unknown != EVar7.unknown) {
      EVar8 = SwiftUI::EventModifiers::init((ulong)EVar8.unknown | (ulong)EVar7.unknown);
    }
    (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar19,EVar8);
    (**(code **)(local_198 + 8))(KVar19.unknown,local_190);
    plVar10 = &local_78;
    local_78 = param_3;
    uStack_70 = param_4;
    _swift_getOpaqueTypeConformance
              (plVar10,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
               ,1);
    lVar14 = local_1c0;
    thunk_FUN_1000b5580(local_1c0,lVar18,lVar2,plVar10);
    pcVar21 = *(code **)(local_188 + 8);
    (*pcVar21)(lVar18,lVar2);
    lVar15 = local_180;
    FUN_1000b5580(local_180,lVar14,lVar2,plVar10);
    lVar14 = local_1b8;
    FUN_10001a634(local_1b8,lVar15,lVar2,param_3,plVar10,param_4);
    (*pcVar21)(lVar15,lVar2);
    puVar12 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    puVar11 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_d8 = plVar10;
    plStack_d0 = plVar10;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,_Var4.unknown,&local_d8);
    local_e8 = plVar10;
    uStack_e0 = param_4;
    _swift_getWitnessTable(puVar12,_Var3.unknown,&local_e8);
    FUN_10001a6f8(lVar17,lVar14,_Var4.unknown,_Var3.unknown,puVar11,puVar12);
    (**(code **)(local_1b0 + 8))(lVar14,_Var3.unknown);
    lVar14 = -0xb0;
  }
  lVar15 = *(long *)((long)local_110 + lVar14);
LAB_10053b2dc:
  (*pcVar21)(lVar15,lVar2);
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
  local_b8 = plVar10;
  uStack_b0 = param_4;
  _swift_getWitnessTable(puVar12,_Var3.unknown,&local_b8);
  local_c8 = puVar11;
  puStack_c0 = puVar13;
  _swift_getWitnessTable(puVar12,_Var5.unknown,&local_c8);
  FUN_1000b5580(param_1,lVar17,_Var5.unknown,puVar12);
  (**(code **)(lVar16 + 8))(lVar17,_Var5.unknown);
  return;
}

