// rea decompile_all
// name: FUN_10058c18c
// address: 0x10058c18c
// body: available
// range: 0x10058c18c-0x10058c3df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058c18c(undefined8 param_1,long param_2)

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
  long extraout_x8;
  long extraout_x12;
  undefined *puVar10;
  code *pcVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined *puStack_f0;
  undefined8 uStack_e8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined *local_a8;
  undefined *local_a0;
  TargetProtocolConformanceDescriptor *pTStack_98;
  undefined *local_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  
  puVar10 = *(undefined **)(param_2 + 0x10);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  FUN_10058d2f4(0xff,puVar10,uVar12);
  puVar2 = (undefined *)0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_1007826d8);
  uStack_e8 = *(undefined8 *)(param_2 + 0x18);
  uStack_f8 = *(undefined8 *)(param_2 + 0x28);
  uVar4 = 0xff;
  local_100 = uVar12;
  puStack_f0 = puVar10;
  local_88 = puVar10;
  puStack_80 = (undefined *)uStack_e8;
  local_78 = (undefined *)uVar12;
  puStack_70 = (undefined *)uStack_f8;
  FUN_10058a4e8(0xff,&local_88);
  SVar1 = SwiftUI::Section::typeMetadataAccessor();
  puVar10 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,puVar2);
  puVar5 = puVar10;
  FUN_10058cae4();
  local_88 = puVar2;
  puStack_80 = UVar3.unknown;
  local_78 = (undefined *)CONCAT71(extraout_var,SVar1.bottomDivider);
  puStack_70 = puVar10;
  local_68 = puVar5;
  FVar6 = SwiftUI::ForEach::typeMetadataAccessor();
  FVar7 = FVar6;
  FUN_10058cb28();
  pTVar8 = &TargetProtocolConformanceDescriptor_100680cc8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,uVar4);
  local_90 = PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0;
  puVar10 = PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70;
  local_a0 = FVar7.unknown;
  pTStack_98 = pTVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70,
             CONCAT71(extraout_var,SVar1.bottomDivider),&local_a0);
  puVar5 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_a8 = puVar10;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar6.unknown,&local_a8);
  local_88 = PTR___type_metadata_for_Swift_Never_100702648;
  local_78 = PTR___protocol_witness_table_for_Swift_Never___Swift_Hashable_in_Swift_100702650;
  puStack_80 = FVar6.unknown;
  puStack_70 = puVar5;
  LVar9 = SwiftUI::List::typeMetadataAccessor();
  lVar15 = *(long *)(LVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar13 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar13 - extraout_x12;
  uStack_c8 = uStack_e8;
  local_d0 = puStack_f0;
  uStack_b8 = uStack_f8;
  uStack_c0 = local_100;
  (extension_SwiftUI)::SwiftUI::List::_init();
  puVar10 = PTR_SwiftUI__SwiftUI__List<undefined,undefined>_>SwiftUI__View_100700468;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__List<undefined,undefined>_>SwiftUI__View_100700468,LVar9.unknown)
  ;
  thunk_FUN_1000b5580(lVar14,lVar13,LVar9.unknown,puVar10);
  pcVar11 = *(code **)(lVar15 + 8);
  (*pcVar11)(lVar13,LVar9.unknown);
  FUN_1000b5580(param_1,lVar14,LVar9.unknown,puVar10);
  (*pcVar11)(lVar14,LVar9.unknown);
  return;
}

