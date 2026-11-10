// rea decompile_all
// name: FUN_1000b5758
// address: 0x1000b5758
// body: available
// range: 0x1000b5758-0x1000b5923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b5758(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  TupleView TVar3;
  HStack HVar4;
  VStack VVar5;
  VStack VVar6;
  HorizontalAlignment alignment;
  long extraout_x8;
  long extraout_x12;
  code *pcVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  
  puVar2 = &DAT_100764030;
  FUN_100003dcc(&DAT_100764030);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  _swift_getTupleTypeMetadata2(0xff,puVar2,uVar9,0,0);
  TVar3 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar1 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar3.unknown);
  HVar4 = SwiftUI::HStack::typeMetadataAccessor();
  puVar2 = &DAT_100764038;
  FUN_100003dcc(&DAT_100764038);
  _swift_getTupleTypeMetadata2(0xff,HVar4.unknown,puVar2,0,0);
  TVar3 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable(puVar1,TVar3.unknown);
  VVar5 = SwiftUI::VStack::typeMetadataAccessor();
  lVar12 = *(long *)(VVar5.unknown + -8);
  VVar6 = VVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar10 - extraout_x12;
  alignment = SwiftUI::HorizontalAlignment::get_leading(VVar6.unknown);
  uStack_78 = *(undefined8 *)(param_2 + 0x18);
  local_80 = uVar9;
  SwiftUI::VStack::_init(alignment);
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar5.unknown);
  pcVar7 = *(code **)(lVar12 + 0x10);
  (*pcVar7)(lVar11,puVar10,VVar5.unknown);
  pcVar8 = *(code **)(lVar12 + 8);
  (*pcVar8)(puVar10,VVar5.unknown);
  (*pcVar7)(param_1,lVar11,VVar5.unknown);
  (*pcVar8)(lVar11,VVar5.unknown);
  return;
}

