// rea decompile_all
// name: FUN_100589118
// address: 0x100589118
// body: available
// range: 0x100589118-0x10058920b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100589118(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  _ConditionalContent _Var4;
  _ConditionalContent _Var5;
  _ConditionalContent _Var6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar3 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
  ;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_50 = uVar1;
  uStack_48 = uVar2;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_50,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,0);
  _Var4 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var5 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  _Var6 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  puVar7 = &local_50;
  local_50 = uVar1;
  uStack_48 = uVar2;
  _swift_getOpaqueTypeConformance(puVar7,puVar3,1);
  puVar3 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  puVar8 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  local_60 = puVar7;
  puStack_58 = puVar7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,_Var4.unknown,&local_60);
  puVar9 = puVar3;
  local_70 = uVar2;
  puStack_68 = puVar7;
  _swift_getWitnessTable(puVar3,_Var5.unknown,&local_70);
  local_80 = puVar8;
  puStack_78 = puVar9;
  _swift_getWitnessTable(puVar3,_Var6.unknown,&local_80);
  return;
}

