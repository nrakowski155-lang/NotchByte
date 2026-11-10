// rea decompile_all
// name: FUN_1001580e4
// address: 0x1001580e4
// body: available
// range: 0x1001580e4-0x10015827b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001580e4(void)

{
  Button BVar1;
  HStack HVar2;
  ModifiedContent MVar3;
  ModifiedContent MVar4;
  ModifiedContent MVar5;
  ModifiedContent MVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined8 local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  
  HVar2 = SwiftUI::HStack::typeMetadataAccessor();
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_100003dcc(&DAT_1007699b8);
  MVar5 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar2.unknown);
  puVar10 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_48 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar8 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = puVar7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar3.unknown,&local_50);
  puStack_58 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar9 = puVar10;
  local_60 = puVar8;
  _swift_getWitnessTable(puVar10,MVar4.unknown,&local_60);
  puVar7 = &DAT_1007699c0;
  FUN_100009b40(&DAT_1007699c0,&DAT_1007699b8,
                PTR_SwiftUI__SwiftUI___InsettableBackgroundShapeModifier<undefined,undefined>_>SwiftUI__ViewModifier_100700310
               );
  puVar8 = puVar10;
  local_70 = puVar9;
  puStack_68 = puVar7;
  _swift_getWitnessTable(puVar10,MVar5.unknown,&local_70);
  puVar7 = puVar8;
  FUN_100003e14();
  local_80 = puVar8;
  puStack_78 = puVar7;
  _swift_getWitnessTable(puVar10,MVar6.unknown,&local_80);
  BVar1 = SwiftUI::Button::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90,
             CONCAT71(extraout_var,BVar1.fillVertically));
  puVar10 = puVar7;
  FUN_100157e94();
  puStack_98 = &DAT_100710320;
  local_a0 = CONCAT71(extraout_var,BVar1.fillVertically);
  local_90 = puVar7;
  puStack_88 = puVar10;
  _swift_getOpaqueTypeConformance2
            (&local_a0,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,1);
  return;
}

