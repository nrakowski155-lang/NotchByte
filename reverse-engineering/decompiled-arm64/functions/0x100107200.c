// rea decompile_all
// name: thunk_FUN_100107204
// address: 0x100107200
// body: available
// range: 0x100107200-0x100107203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100107204(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puStack_28;
  
  if (DAT_100766a68 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100766a70;
  FUN_100003dcc(&DAT_100766a70);
  puVar2 = &DAT_100766a78;
  FUN_100009990(&DAT_100766a78,&DAT_100766a80,FUN_10010728c,
                PTR___protocol_witness_table_for_SwiftUI__SaturationEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ffcc8
               );
  puVar3 = 
  PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_View>_A____SwiftUI_View_in_SwiftUI_>SwiftUI__View_100700f28
  ;
  puStack_28 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_View>_A____SwiftUI_View_in_SwiftUI_>SwiftUI__View_100700f28
             ,puVar1,&puStack_28);
  DAT_100766a68 = puVar3;
  return;
}

