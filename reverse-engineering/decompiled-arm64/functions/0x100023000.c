// rea decompile_all
// name: FUN_100023000
// address: 0x100023000
// body: available
// range: 0x100023000-0x1000232ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100023000(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  ModifiedContent MVar2;
  ModifiedContent MVar3;
  TupleView TVar4;
  VStack VVar5;
  HStack HVar6;
  VerticalAlignment alignment;
  HStack<undefined> HVar7;
  Set SVar8;
  undefined *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined *local_70;
  undefined *puStack_68;
  
  local_e0 = *(undefined8 *)(param_2 + 0x10);
  local_d8 = *(undefined8 *)(param_2 + 0x28);
  FUN_100023e60(0xff);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_e8 = *(undefined8 *)(param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  local_f0 = uVar1;
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,uVar1,MVar3.unknown,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar9 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar4.unknown);
  VVar5 = SwiftUI::VStack::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,MVar2.unknown,VVar5.unknown,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable(puVar9,TVar4.unknown);
  HVar6 = SwiftUI::HStack::typeMetadataAccessor();
  lVar14 = *(long *)(HVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  lVar13 = *(long *)(MVar3.unknown + -8);
  MVar2 = MVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar11 = ((long)&local_f0 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar11 - extraout_x12;
  alignment = SwiftUI::VerticalAlignment::get_center(MVar2.unknown);
  HVar7 = SwiftUI::HStack::_init(alignment);
  SVar8 = SwiftUI::Edge::Set::get_all(HVar7.unknown);
  puVar9 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar6.unknown);
  (extension_SwiftUI)::SwiftUI::View::_padding(SVar8);
  (**(code **)(lVar14 + 8))((long)&local_f0 - extraout_x8,HVar6.unknown);
  puStack_68 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar10 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_70 = puVar9;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar3.unknown,&local_70);
  thunk_FUN_1000b5580(lVar15,lVar11,MVar3.unknown,puVar10);
  pcVar12 = *(code **)(lVar13 + 8);
  (*pcVar12)(lVar11,MVar3.unknown);
  FUN_1000b5580(param_1,lVar15,MVar3.unknown,puVar10);
  (*pcVar12)(lVar15,MVar3.unknown);
  return;
}

