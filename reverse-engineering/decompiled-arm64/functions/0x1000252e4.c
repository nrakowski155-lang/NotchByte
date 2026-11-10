// rea decompile_all
// name: FUN_1000252e4
// address: 0x1000252e4
// body: available
// range: 0x1000252e4-0x10002557f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000252e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  TupleView TVar4;
  ForEach FVar5;
  VStack VVar6;
  ModifiedContent MVar7;
  ModifiedContent MVar8;
  HorizontalAlignment alignment;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  local_e0 = param_2;
  local_d8 = param_1;
  _swift_getTupleTypeMetadata2
            (0xff,PTR___type_metadata_for_Swift_Int_100701880,param_3,"offset element ",0);
  uVar1 = 0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  uVar2 = 0xff;
  FUN_100025f54(0xff,param_3,param_4);
  puVar3 = &DAT_10075f540;
  FUN_100003dcc(&DAT_10075f540);
  _swift_getTupleTypeMetadata2(0xff,uVar2,puVar3,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar3 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar1);
  local_68 = *(undefined8 *)(param_4 + 8);
  local_88 = uVar1;
  uStack_80 = param_3;
  local_78 = TVar4.unknown;
  puStack_70 = puVar3;
  FVar5 = SwiftUI::ForEach::typeMetadataAccessor();
  puVar3 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar4.unknown);
  local_90 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar5.unknown,&local_90);
  VVar6 = SwiftUI::VStack::typeMetadataAccessor();
  lVar11 = *(long *)(VVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_e8 = *(long *)(MVar7.unknown + -8);
  MVar8 = MVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar13 = (long)(auStack_f0 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar13 - extraout_x12;
  local_b0 = local_e0;
  local_c0 = param_3;
  lStack_b8 = param_4;
  alignment = SwiftUI::HorizontalAlignment::get_center(MVar8.unknown);
  SwiftUI::VStack::_init(alignment);
  puVar3 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar6.unknown);
  (extension_SwiftUI)::SwiftUI::View::_padding((CGFloat)VVar6.unknown);
  (**(code **)(lVar11 + 8))(auStack_f0 + -extraout_x8,VVar6.unknown);
  puStack_98 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_a0 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar7.unknown,&local_a0);
  thunk_FUN_1000b5580(lVar12,lVar13,MVar7.unknown,puVar9);
  pcVar10 = *(code **)(local_e8 + 8);
  (*pcVar10)(lVar13,MVar7.unknown);
  FUN_1000b5580(local_d8,lVar12,MVar7.unknown,puVar9);
  (*pcVar10)(lVar12,MVar7.unknown);
  return;
}

