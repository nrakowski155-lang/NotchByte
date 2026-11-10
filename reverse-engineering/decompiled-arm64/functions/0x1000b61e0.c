// rea decompile_all
// name: FUN_1000b61e0
// address: 0x1000b61e0
// body: available
// range: 0x1000b61e0-0x1000b62b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000b62b0 to 0x10059d834 _swift_getWitnessTable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b61e0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  TupleView TVar3;
  HStack HVar4;
  VStack VVar5;
  undefined8 uVar6;
  
  uVar6 = *param_1;
  puVar2 = &DAT_100764030;
  FUN_100003dcc(&DAT_100764030);
  _swift_getTupleTypeMetadata2(0xff,puVar2,uVar6,0,0);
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
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar5.unknown);
  return;
}

