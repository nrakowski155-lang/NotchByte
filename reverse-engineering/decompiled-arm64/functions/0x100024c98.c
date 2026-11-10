// rea decompile_all
// name: FUN_100024c98
// address: 0x100024c98
// body: available
// range: 0x100024c98-0x100024dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100024c98(undefined8 *param_1)

{
  undefined8 uVar1;
  ModifiedContent MVar2;
  ModifiedContent MVar3;
  TupleView TVar4;
  VStack VVar5;
  HStack HVar6;
  undefined *puVar7;
  undefined *local_40;
  undefined *puStack_38;
  
  uVar1 = param_1[2];
  FUN_100023e60(0xff,*param_1,param_1[3]);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,uVar1,MVar3.unknown,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar4.unknown);
  VVar5 = SwiftUI::VStack::typeMetadataAccessor();
  _swift_getTupleTypeMetadata2(0xff,MVar2.unknown,VVar5.unknown,0,0);
  TVar4 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable(puVar7,TVar4.unknown);
  HVar6 = SwiftUI::HStack::typeMetadataAccessor();
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar6.unknown);
  puStack_38 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  local_40 = puVar7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar2.unknown,&local_40);
  return;
}

