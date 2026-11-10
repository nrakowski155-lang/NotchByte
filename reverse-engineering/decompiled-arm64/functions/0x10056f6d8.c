// rea decompile_all
// name: FUN_10056f6d8
// address: 0x10056f6d8
// body: available
// range: 0x10056f6d8-0x10056facf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056f6d8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  TupleView TVar4;
  TupleView TVar5;
  HStack HVar6;
  ModifiedContent MVar7;
  VStack VVar8;
  ModifiedContent MVar9;
  ModifiedContent MVar10;
  ModifiedContent MVar11;
  ModifiedContent MVar12;
  ModifiedContent MVar13;
  ModifiedContent MVar14;
  ModifiedContent MVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined *puStack_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined *local_f8;
  undefined *puStack_f0;
  undefined *local_e8;
  undefined *puStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined8 uStack_90;
  undefined *local_88;
  undefined *local_80;
  undefined *local_78;
  undefined *local_70;
  
  uStack_90 = *param_1;
  uVar1 = param_1[1];
  uVar21 = param_1[2];
  uVar20 = param_1[5];
  local_98 = &DAT_100741bd8;
  puVar2 = &DAT_1007817e8;
  FUN_1001d5f9c();
  puVar3 = &DAT_1007817f0;
  local_88 = puVar2;
  FUN_1001d5f9c();
  puVar2 = &DAT_1007817f8;
  local_80 = puVar3;
  FUN_1001d5f9c();
  puVar3 = &DAT_100781800;
  local_78 = puVar2;
  FUN_1001d5f9c();
  local_70 = puVar3;
  _swift_getTupleTypeMetadata(0xff,6,&local_98,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar2 = &DAT_100781808;
  FUN_1001d5f9c(&DAT_100781808);
  _swift_getTupleTypeMetadata3(0xff,puVar2,uVar1,&DAT_100741bd8,0,0);
  TVar5 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getTupleTypeMetadata3
            (0xff,TVar4.unknown,PTR___type_metadata_for_SwiftUI_Spacer_100700b28,TVar5.unknown,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar4.unknown);
  HVar6 = SwiftUI::HStack::typeMetadataAccessor();
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar2 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar6.unknown);
  puVar19 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_a0 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  local_a8 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar7.unknown,&local_a8);
  VVar8 = SwiftUI::VStack::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_1007814f8);
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar9 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_100781810);
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_100781818);
  MVar11 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_100781820);
  MVar12 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar13 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar14 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar15 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar3 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar8.unknown);
  puVar18 = 
  PTR_SwiftUI__SwiftUI___EnvironmentKeyWritingModifier<undefined>_>SwiftUI__ViewModifier_1007002d0;
  puVar2 = &DAT_1007815c0;
  FUN_1001d7668(&DAT_1007815c0,&DAT_1007814f8,
                PTR_SwiftUI__SwiftUI___EnvironmentKeyWritingModifier<undefined>_>SwiftUI__ViewModifier_1007002d0
               );
  puVar16 = puVar19;
  local_b8 = puVar3;
  puStack_b0 = puVar2;
  _swift_getWitnessTable(puVar19,MVar7.unknown,&local_b8);
  puVar3 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puStack_c0 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar17 = puVar19;
  local_c8 = puVar16;
  _swift_getWitnessTable(puVar19,MVar9.unknown,&local_c8);
  puVar2 = &DAT_100781828;
  FUN_1001d7668(&DAT_100781828,&DAT_100781810,
                PTR_SwiftUI__SwiftUI___OverlayModifier<undefined>_>SwiftUI__ViewModifier_1006ffaf0);
  puVar16 = puVar19;
  local_d8 = puVar17;
  puStack_d0 = puVar2;
  _swift_getWitnessTable(puVar19,MVar10.unknown,&local_d8);
  puVar2 = &DAT_100781830;
  FUN_1001d7668(&DAT_100781830,&DAT_100781818,puVar18);
  puVar18 = puVar19;
  local_e8 = puVar16;
  puStack_e0 = puVar2;
  _swift_getWitnessTable(puVar19,MVar11.unknown,&local_e8);
  puVar2 = &DAT_100781838;
  FUN_1001d7668(&DAT_100781838,&DAT_100781820,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar16 = puVar19;
  local_f8 = puVar18;
  puStack_f0 = puVar2;
  _swift_getWitnessTable(puVar19,MVar12.unknown,&local_f8);
  puStack_100 = 
  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
  ;
  puVar2 = puVar19;
  local_108 = puVar16;
  _swift_getWitnessTable(puVar19,MVar13.unknown,&local_108);
  puStack_110 = 
  PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
  ;
  puVar18 = puVar19;
  local_118 = puVar2;
  _swift_getWitnessTable(puVar19,MVar14.unknown,&local_118);
  puStack_120 = puVar3;
  local_128 = puVar18;
  _swift_getWitnessTable(puVar19,MVar15.unknown,&local_128);
  local_98 = MVar15.unknown;
  uStack_90 = uVar21;
  local_88 = puVar19;
  local_80 = (undefined *)uVar20;
  _swift_getOpaqueTypeConformance
            (&local_98,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_sheet<A_where_A1:_SwiftUI_View>(isPresented:_SwiftUI_Binding<Swift_Bool>,onDismiss:_(()__>_())_,content:_()__>_A1___>_some>>_100700760
             ,1);
  return;
}

