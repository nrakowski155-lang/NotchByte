// rea decompile_all
// name: thunk_FUN_1000bca6c
// address: 0x1000bca68
// body: available
// range: 0x1000bca68-0x1000bca6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1000bca6c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puStack_30;
  undefined *puStack_28;
  
  if (DAT_100764330 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100764338;
  FUN_100003dcc(&DAT_100764338);
  puVar2 = &DAT_1007642f0;
  FUN_100009b40(&DAT_1007642f0,&DAT_1007642e0,
                PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
  puVar3 = &DAT_1007642f8;
  FUN_100009990(&DAT_1007642f8,&DAT_1007642e8,FUN_1000bc970,
                PTR___protocol_witness_table_for_SwiftUI__ShadowEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7e0
               );
  puVar4 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  puStack_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,puVar1,&puStack_30);
  DAT_100764330 = puVar4;
  return;
}

