// rea decompile_all
// name: FUN_10003e470
// address: 0x10003e470
// body: available
// range: 0x10003e470-0x10003e867 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003e470(void)

{
  undefined *puVar1;
  Optional OVar2;
  ModifiedContent MVar3;
  TupleView TVar4;
  HStack HVar5;
  ModifiedContent MVar6;
  ModifiedContent MVar7;
  undefined *puVar8;
  undefined *puVar9;
  ScrollView SVar10;
  ModifiedContent MVar11;
  ModifiedContent MVar12;
  undefined8 uVar13;
  undefined **ppuVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined **ppuVar17;
  undefined *local_128;
  undefined *puStack_120;
  undefined **local_118;
  undefined *puStack_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined **local_f8;
  undefined *puStack_f0;
  undefined *local_e8;
  undefined *puStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined **local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined *puStack_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  
  FUN_100003dcc(&DAT_1007600e0);
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  OVar2 = Swift::Optional::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,MVar3.unknown,OVar2.value,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar4.unknown);
  HVar5 = SwiftUI::HStack::typeMetadataAccessor();
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar8 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar5.unknown);
  puVar1 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_70 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_78 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar3.unknown,&local_78);
  puStack_80 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar8 = puVar1;
  local_88 = puVar9;
  _swift_getWitnessTable(puVar1,MVar6.unknown,&local_88);
  puStack_90 = 
  PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
  ;
  local_98 = puVar8;
  _swift_getWitnessTable(puVar1,MVar7.unknown,&local_98);
  SVar10 = SwiftUI::ScrollView::typeMetadataAccessor();
  puVar9 = PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440,SVar10.unknown);
  puVar8 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollDisabled(Swift_Bool)__>_some>>_100700688
  ;
  local_108 = SVar10.unknown;
  puStack_100 = puVar9;
  _swift_getOpaqueTypeMetadata2
            (0xff,&local_108,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollDisabled(Swift_Bool)__>_some>>_100700688
             ,0);
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_100003dcc(&DAT_1007600e8);
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar11 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar12 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  uVar13 = 0xff;
  FUN_100002820();
  ppuVar14 = &local_108;
  local_108 = SVar10.unknown;
  puStack_100 = puVar9;
  _swift_getOpaqueTypeConformance2(ppuVar14,puVar8,1);
  puStack_a0 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar9 = puVar1;
  local_a8 = ppuVar14;
  _swift_getWitnessTable(puVar1,MVar3.unknown,&local_a8);
  puVar8 = &DAT_1007600f0;
  FUN_100009b40(&DAT_1007600f0,&DAT_1007600e8,
                PTR_SwiftUI__SwiftUI___MaskAlignmentEffect<undefined>_>SwiftUI__ViewModifier_1006fffe8
               );
  puVar15 = puVar1;
  local_b8 = puVar9;
  puStack_b0 = puVar8;
  _swift_getWitnessTable(puVar1,MVar6.unknown,&local_b8);
  puVar8 = &DAT_1007600f8;
  FUN_100009b40(&DAT_1007600f8,&DAT_1007600e0,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar9 = puVar1;
  local_c8 = puVar15;
  puStack_c0 = puVar8;
  _swift_getWitnessTable(puVar1,MVar7.unknown,&local_c8);
  puStack_d0 = 
  PTR___protocol_witness_table_for_SwiftUI__CompositingGroupEffect___SwiftUI_ViewModifier_in_SwiftUI_100700138
  ;
  puVar8 = puVar1;
  local_d8 = puVar9;
  _swift_getWitnessTable(puVar1,MVar11.unknown,&local_d8);
  puStack_e0 = 
  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
  ;
  puVar9 = puVar1;
  local_e8 = puVar8;
  _swift_getWitnessTable(puVar1,MVar12.unknown,&local_e8);
  puVar15 = puVar9;
  FUN_10003e278();
  puVar8 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
  ;
  puVar16 = (undefined *)0xff;
  local_108 = MVar12.unknown;
  puStack_100 = (undefined *)uVar13;
  local_f8 = (undefined **)puVar9;
  puStack_f0 = puVar15;
  _swift_getOpaqueTypeMetadata2
            (0xff,&local_108,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,0);
  ppuVar14 = &local_108;
  local_108 = MVar12.unknown;
  puStack_100 = (undefined *)uVar13;
  local_f8 = (undefined **)puVar9;
  puStack_f0 = puVar15;
  _swift_getOpaqueTypeConformance2(ppuVar14,puVar8,1);
  local_108 = puVar16;
  puStack_100 = (undefined *)uVar13;
  local_f8 = ppuVar14;
  puStack_f0 = puVar15;
  _swift_getOpaqueTypeMetadata2(0xff,&local_108,puVar8,0);
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  ppuVar17 = &local_108;
  local_108 = puVar16;
  puStack_100 = (undefined *)uVar13;
  local_f8 = ppuVar14;
  puStack_f0 = puVar15;
  _swift_getOpaqueTypeConformance2(ppuVar17,puVar8,1);
  puVar8 = 
  PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
  ;
  puStack_110 = 
  PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
  ;
  puVar9 = puVar1;
  local_118 = ppuVar17;
  _swift_getWitnessTable(puVar1,MVar3.unknown,&local_118);
  puStack_120 = puVar8;
  local_128 = puVar9;
  _swift_getWitnessTable(puVar1,MVar6.unknown,&local_128);
  return;
}

