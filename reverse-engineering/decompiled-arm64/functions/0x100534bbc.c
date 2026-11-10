// rea decompile_all
// name: FUN_100534bbc
// address: 0x100534bbc
// body: available
// range: 0x100534bbc-0x100534e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100534bbc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  _ConditionalContent _Var4;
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
  undefined8 *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined8 uStack_120;
  undefined *local_118;
  undefined8 *puStack_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined8 local_f8;
  undefined8 *puStack_f0;
  undefined *local_e8;
  undefined *puStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined8 *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined8 *local_98;
  undefined8 *puStack_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_78 = uVar1;
  uStack_70 = uVar2;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_78,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,0);
  _Var4 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var5 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var6 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var7 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var8 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var9 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var10 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var11 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var12 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var13 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var14 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var15 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  puVar16 = &local_78;
  local_78 = uVar1;
  uStack_70 = uVar2;
  _swift_getOpaqueTypeConformance
            (puVar16,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,1);
  puVar3 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  puVar17 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
  ;
  local_88 = puVar16;
  uStack_80 = uVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,_Var4.unknown,&local_88);
  puVar18 = puVar3;
  local_98 = puVar16;
  puStack_90 = puVar16;
  _swift_getWitnessTable(puVar3,_Var5.unknown,&local_98);
  puVar19 = puVar3;
  local_a8 = puVar17;
  puStack_a0 = puVar18;
  _swift_getWitnessTable(puVar3,_Var6.unknown,&local_a8);
  puVar20 = puVar3;
  local_b8 = puVar18;
  puStack_b0 = puVar17;
  _swift_getWitnessTable(puVar3,_Var7.unknown,&local_b8);
  puVar21 = puVar3;
  local_c8 = puVar20;
  puStack_c0 = puVar16;
  _swift_getWitnessTable(puVar3,_Var8.unknown,&local_c8);
  puVar20 = puVar3;
  local_d8 = puVar21;
  puStack_d0 = puVar17;
  _swift_getWitnessTable(puVar3,_Var9.unknown,&local_d8);
  puVar17 = puVar3;
  local_e8 = puVar19;
  puStack_e0 = puVar20;
  _swift_getWitnessTable(puVar3,_Var10.unknown,&local_e8);
  puVar19 = puVar3;
  local_f8 = uVar2;
  puStack_f0 = puVar16;
  _swift_getWitnessTable(puVar3,_Var11.unknown,&local_f8);
  puVar20 = puVar3;
  local_108 = puVar18;
  puStack_100 = puVar19;
  _swift_getWitnessTable(puVar3,_Var12.unknown,&local_108);
  puVar18 = puVar3;
  local_118 = puVar20;
  puStack_110 = puVar16;
  _swift_getWitnessTable(puVar3,_Var13.unknown,&local_118);
  puVar19 = puVar3;
  local_128 = puVar18;
  uStack_120 = uVar2;
  _swift_getWitnessTable(puVar3,_Var14.unknown,&local_128);
  local_138 = puVar17;
  puStack_130 = puVar19;
  _swift_getWitnessTable(puVar3,_Var15.unknown,&local_138);
  return;
}

