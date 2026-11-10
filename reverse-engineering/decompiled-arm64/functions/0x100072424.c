// rea decompile_all
// name: FUN_100072424
// address: 0x100072424
// body: available
// range: 0x100072424-0x1000724b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100072424(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *local_30;
  undefined *puStack_28;
  
  if (DAT_10075f998 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075f990;
  FUN_100003dcc(&DAT_10075f990);
  puVar2 = &DAT_10075f128;
  FUN_100072594(&DAT_10075f128,&DAT_10075f130,
                PTR___protocol_witness_table_for_SwiftUI_Image___SwiftUI_View_in_SwiftUI_1007009b8,
                PTR___protocol_witness_table_for_SwiftUI__AspectRatioLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffda0
               );
  puStack_28 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_30 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_30);
  DAT_10075f998 = puVar3;
  return;
}

