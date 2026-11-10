// rea decompile_all
// name: FUN_10058cd10
// address: 0x10058cd10
// body: available
// range: 0x10058cd10-0x10058ce73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058cd10(undefined8 *param_1)

{
  Section SVar1;
  undefined *puVar2;
  UUID UVar3;
  undefined8 uVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  ForEach FVar6;
  ForEach FVar7;
  TargetProtocolConformanceDescriptor *pTVar8;
  List LVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined *local_90;
  undefined *local_88;
  TargetProtocolConformanceDescriptor *pTStack_80;
  undefined *local_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  
  uVar11 = param_1[1];
  puVar10 = (undefined *)*param_1;
  uVar13 = param_1[3];
  uVar12 = param_1[2];
  FUN_10058d2f4(0xff,puVar10,uVar12);
  puVar2 = (undefined *)0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_1007826d8);
  uVar4 = 0xff;
  local_70 = puVar10;
  puStack_68 = (undefined *)uVar11;
  local_60 = (undefined *)uVar12;
  puStack_58 = (undefined *)uVar13;
  FUN_10058a4e8(0xff,&local_70);
  SVar1 = SwiftUI::Section::typeMetadataAccessor();
  puVar10 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,puVar2);
  puVar5 = puVar10;
  FUN_10058cae4();
  local_70 = puVar2;
  puStack_68 = UVar3.unknown;
  local_60 = (undefined *)CONCAT71(extraout_var,SVar1.bottomDivider);
  puStack_58 = puVar10;
  local_50 = puVar5;
  FVar6 = SwiftUI::ForEach::typeMetadataAccessor();
  FVar7 = FVar6;
  FUN_10058cb28();
  pTVar8 = &TargetProtocolConformanceDescriptor_100680cc8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,uVar4);
  local_78 = PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0;
  puVar10 = PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70;
  local_88 = FVar7.unknown;
  pTStack_80 = pTVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70,
             CONCAT71(extraout_var,SVar1.bottomDivider),&local_88);
  puVar5 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_90 = puVar10;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar6.unknown,&local_90);
  local_70 = PTR___type_metadata_for_Swift_Never_100702648;
  local_60 = PTR___protocol_witness_table_for_Swift_Never___Swift_Hashable_in_Swift_100702650;
  puStack_68 = FVar6.unknown;
  puStack_58 = puVar5;
  LVar9 = SwiftUI::List::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__List<undefined,undefined>_>SwiftUI__View_100700468,LVar9.unknown)
  ;
  return;
}

