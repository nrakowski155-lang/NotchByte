// rea decompile_all
// name: FUN_10009d760
// address: 0x10009d760
// body: available
// range: 0x10009d760-0x10009d7df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009d760(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *local_28;
  
  if (DAT_100763350 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100763348;
  FUN_100003dcc(&DAT_100763348);
  puVar2 = &DAT_100763358;
  FUN_100009b40(&DAT_100763358,&DAT_100763360,
                PTR_SwiftUI__SwiftUI__TupleToolbarContent<undefined>_>SwiftUI__ToolbarContent_1006fff00
               );
  puVar3 = 
  PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_ToolbarContent>_A____SwiftUI_ToolbarContent_in_SwiftUI_>SwiftUI__ToolbarContent_100700f20
  ;
  local_28 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_ToolbarContent>_A____SwiftUI_ToolbarContent_in_SwiftUI_>SwiftUI__ToolbarContent_100700f20
             ,puVar1,&local_28);
  DAT_100763350 = puVar3;
  return;
}

