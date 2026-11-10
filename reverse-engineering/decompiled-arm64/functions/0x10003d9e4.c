// rea decompile_all
// name: FUN_10003d9e4
// address: 0x10003d9e4
// body: available
// range: 0x10003d9e4-0x10003de2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003d9e4(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Optional OVar3;
  State SVar4;
  ModifiedContent MVar5;
  TupleView TVar6;
  undefined *puVar7;
  HStack HVar8;
  ModifiedContent MVar9;
  ModifiedContent x;
  ModifiedContent MVar10;
  VerticalAlignment alignment;
  HStack<undefined> HVar11;
  Set SVar12;
  undefined *puVar13;
  undefined *puVar14;
  CGFloat y;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar15;
  long extraout_x8_02;
  long extraout_x12;
  Alignment minWidth;
  code *pcVar16;
  long lVar17;
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 auStack_160 [4];
  undefined *local_140;
  undefined8 local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined *puStack_80;
  
  local_138 = param_4;
  local_f8 = param_1;
  FUN_100003dcc(&DAT_1007600e0);
  MVar5 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  OVar3 = Swift::Optional::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,MVar5.unknown,OVar3.value,0,0);
  TVar6 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar6.unknown);
  local_140 = puVar7;
  HVar8 = SwiftUI::HStack::typeMetadataAccessor();
  local_130 = *(long *)(HVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_130 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  MVar9 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_128 = *(long *)(MVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_128 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar17 = ((long)&local_140 - extraout_x8) - extraout_x8_00;
  x = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_110 = *(long *)(x.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar15 = lVar17 - extraout_x8_01;
  local_120 = lVar15;
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_100 = *(long *)(MVar10.unknown + -8);
  MVar5 = MVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar15 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  uStack_d8 = local_138;
  local_108 = lVar15;
  local_e0 = param_3;
  local_d0 = param_2;
  alignment = SwiftUI::VerticalAlignment::get_center(MVar5.unknown);
  HVar11 = SwiftUI::HStack::_init(alignment);
  SVar12 = SwiftUI::Edge::Set::get_leading(HVar11.unknown);
  FUN_10003c90c();
  puVar13 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar8.unknown);
  (extension_SwiftUI)::SwiftUI::View::_padding(SVar12);
  (**(code **)(local_130 + 8))((long)&local_140 - extraout_x8,HVar8.unknown);
  puVar7 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  minWidth.unknown = (undefined *)*param_2;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  puStack_80 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar14 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_88 = puVar13;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar9.unknown,&local_88);
  *(undefined **)(lVar15 + -0x10) = MVar9.unknown;
  *(undefined **)(lVar15 + -8) = puVar14;
  *(undefined8 *)(lVar15 + -0x20) = uVar1;
  *(undefined8 *)(lVar15 + -0x18) = uVar2;
  *(undefined1 *)(lVar15 + -0x28) = 1;
  *(undefined8 *)(lVar15 + -0x30) = 0;
  *(undefined1 *)(lVar15 + -0x38) = 1;
  *(undefined8 *)(lVar15 + -0x40) = 0;
  lVar15 = local_120;
  (extension_SwiftUI)::SwiftUI::View::_frame(minWidth);
  (**(code **)(local_128 + 8))(lVar17,MVar9.unknown);
  uStack_98 = param_2[0x13];
  local_a0 = param_2[0x12];
  SVar4.unfulfilled = 0x10;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar4);
  puStack_a8 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  y.unknown = puVar7;
  local_b0 = puVar14;
  _swift_getWitnessTable(puVar7,x.unknown,&local_b0);
  lVar17 = local_118;
  (extension_SwiftUI)::SwiftUI::View::_offset((CGFloat)x.unknown,y);
  (**(code **)(local_110 + 8))(lVar15,x.unknown);
  puStack_b8 = 
  PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
  ;
  local_c0 = y.unknown;
  _swift_getWitnessTable(puVar7,MVar10.unknown,&local_c0);
  lVar15 = local_108;
  thunk_FUN_1000b5580(local_108,lVar17,MVar10.unknown,puVar7);
  pcVar16 = *(code **)(local_100 + 8);
  (*pcVar16)(lVar17,MVar10.unknown);
  FUN_1000b5580(local_f8,lVar15,MVar10.unknown,puVar7);
  (*pcVar16)(lVar15,MVar10.unknown);
  return;
}

