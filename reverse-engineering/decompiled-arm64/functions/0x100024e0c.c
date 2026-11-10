// rea decompile_all
// name: FUN_100024e0c
// address: 0x100024e0c
// body: available
// range: 0x100024e0c-0x1000252e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100024e0c(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  RoundedCornerStyle RVar4;
  RoundedRectangle RVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  TupleView TVar9;
  ForEach FVar10;
  VStack VVar11;
  ModifiedContent MVar12;
  ScrollView SVar13;
  ModifiedContent MVar14;
  ModifiedContent MVar15;
  Set SVar16;
  ScrollView<undefined> SVar17;
  Alignment alignment;
  undefined *puVar18;
  undefined7 extraout_var;
  undefined *puVar19;
  undefined8 *puVar20;
  undefined *puVar21;
  long extraout_x8;
  undefined8 *puVar22;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  code *pcVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  undefined1 auVar27 [16];
  long local_130 [4];
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  
  RVar5 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar5.unknown + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar22 = (undefined8 *)((long)local_130 + lVar3);
  uVar25 = *(undefined8 *)(param_2 + 0x10);
  _swift_getTupleTypeMetadata2
            (0xff,PTR___type_metadata_for_Swift_Int_100701880,uVar25,"offset element ",0);
  uVar6 = 0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  lVar26 = *(long *)(param_2 + 0x18);
  uVar7 = 0xff;
  FUN_100025f54(0xff,uVar25,lVar26);
  puVar8 = &DAT_10075f540;
  FUN_100003dcc(&DAT_10075f540);
  _swift_getTupleTypeMetadata2(0xff,uVar7,puVar8,0,0);
  TVar9 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar6);
  local_70 = *(undefined8 *)(lVar26 + 8);
  local_90 = uVar6;
  uStack_88 = uVar25;
  local_80 = TVar9.unknown;
  puStack_78 = puVar8;
  FVar10 = SwiftUI::ForEach::typeMetadataAccessor();
  puVar8 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar9.unknown);
  local_98 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar10.unknown,&local_98);
  VVar11 = SwiftUI::VStack::typeMetadataAccessor();
  MVar12 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar8 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar11.unknown);
  puStack_a0 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  local_a8 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar12.unknown,&local_a8);
  SVar13 = SwiftUI::ScrollView::typeMetadataAccessor();
  local_130[0] = *(long *)(SVar13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_130[0] + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100003dcc(&DAT_10075f548);
  MVar14 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_130[2] = *(long *)(MVar14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_130[2] + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar24 = ((long)puVar22 - extraout_x8_00) - extraout_x8_01;
  FUN_100003dcc(&DAT_10075f550);
  MVar15 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_130[3] = *(long *)(MVar15.unknown + -8);
  MVar12 = MVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_130[3] + 0x40));
  lVar26 = lVar24 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_130[1] = lVar26 - extraout_x12;
  SVar16 = SwiftUI::Axis::Set::get_vertical(MVar12.unknown);
  SVar17 = SwiftUI::ScrollView::_init(SVar16,true);
  alignment = SwiftUI::Alignment::get_center(SVar17.unknown);
  FUN_1000025c4(&DAT_10075f558);
  puVar18 = PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440,SVar13.unknown);
  FUN_100025f6c();
  (extension_SwiftUI)::SwiftUI::View::_background(alignment);
  (**(code **)(local_130[0] + 8))((long)puVar22 - extraout_x8_00,SVar13.unknown);
  iVar2 = *(int *)(RVar5.unknown + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar4.value) + -8) + 0x68))
            ((long)puVar22 + (long)iVar2,uVar1,CONCAT71(extraout_var,RVar4.value));
  auVar27 = NEON_fmov(0x4038000000000000,8);
  *(long *)((long)local_130 + lVar3 + 8) = auVar27._8_8_;
  *puVar22 = auVar27._0_8_;
  puVar8 = &DAT_10075f570;
  FUN_100009b40(&DAT_10075f570,&DAT_10075f548,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar21 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puVar19 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_b8 = puVar18;
  puStack_b0 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar14.unknown,&local_b8);
  puVar20 = &DAT_10075f380;
  FUN_100002a04(&DAT_10075f380,PTR_typeMetadataAccessor_1006ffa50,
                PTR_SwiftUI__SwiftUI__RoundedRectangle_>SwiftUI__Shape_1006ffa48);
  (extension_SwiftUI)::SwiftUI::View::_clipShape
            (lVar26,puVar22,0x100,MVar14.unknown,RVar5.unknown,puVar19,puVar20);
  FUN_10000908c(puVar22);
  (**(code **)(local_130[2] + 8))(lVar24,MVar14.unknown);
  puVar8 = &DAT_10075f578;
  FUN_100009b40(&DAT_10075f578,&DAT_10075f550,
                PTR_SwiftUI__SwiftUI___ClipEffect<undefined>_>SwiftUI__ViewModifier_1006ff5b0);
  local_c8 = puVar19;
  puStack_c0 = puVar8;
  _swift_getWitnessTable(puVar21,MVar15.unknown,&local_c8);
  lVar3 = local_130[1];
  thunk_FUN_1000b5580(local_130[1],lVar26,MVar15.unknown,puVar21);
  pcVar23 = *(code **)(local_130[3] + 8);
  (*pcVar23)(lVar26,MVar15.unknown);
  FUN_1000b5580(param_1,lVar3,MVar15.unknown,puVar21);
  (*pcVar23)(lVar3,MVar15.unknown);
  return;
}

