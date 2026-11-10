// rea decompile_all
// name: FUN_100026a5c
// address: 0x100026a5c
// body: available
// range: 0x100026a5c-0x100026c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100026a5c(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  TupleView TVar7;
  ForEach FVar8;
  VStack VVar9;
  ModifiedContent MVar10;
  ScrollView SVar11;
  ModifiedContent MVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  _swift_getTupleTypeMetadata2
            (0xff,PTR___type_metadata_for_Swift_Int_100701880,uVar1,"offset element ",0);
  uVar4 = 0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  uVar5 = 0xff;
  FUN_100025f54(0xff,uVar1,lVar2);
  puVar6 = &DAT_10075f540;
  FUN_100003dcc(&DAT_10075f540);
  _swift_getTupleTypeMetadata2(0xff,uVar5,puVar6,0,0);
  TVar7 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar6 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar4);
  local_48 = *(undefined8 *)(lVar2 + 8);
  local_68 = uVar4;
  uStack_60 = uVar1;
  local_58 = TVar7.unknown;
  puStack_50 = puVar6;
  FVar8 = SwiftUI::ForEach::typeMetadataAccessor();
  puVar6 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar7.unknown);
  local_70 = puVar6;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar8.unknown,&local_70);
  VVar9 = SwiftUI::VStack::typeMetadataAccessor();
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar6 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar9.unknown);
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_78 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  local_80 = puVar6;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar10.unknown,&local_80);
  SVar11 = SwiftUI::ScrollView::typeMetadataAccessor();
  FUN_100003dcc(&DAT_10075f548);
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_100003dcc(&DAT_10075f550);
  MVar12 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar13 = PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440,SVar11.unknown);
  puVar6 = &DAT_10075f570;
  FUN_100009b40(&DAT_10075f570,&DAT_10075f548,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar14 = puVar3;
  local_90 = puVar13;
  puStack_88 = puVar6;
  _swift_getWitnessTable(puVar3,MVar10.unknown,&local_90);
  puVar6 = &DAT_10075f578;
  FUN_100009b40(&DAT_10075f578,&DAT_10075f550,
                PTR_SwiftUI__SwiftUI___ClipEffect<undefined>_>SwiftUI__ViewModifier_1006ff5b0);
  local_a0 = puVar14;
  puStack_98 = puVar6;
  _swift_getWitnessTable(puVar3,MVar12.unknown,&local_a0);
  return;
}

