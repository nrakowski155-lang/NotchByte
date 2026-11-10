// rea decompile_all
// name: FUN_1001a68f0
// address: 0x1001a68f0
// body: available
// range: 0x1001a68f0-0x1001a68ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a68f0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puStack_30;
  undefined *puStack_28;
  
  if (DAT_10076b9e0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10076b998;
  FUN_100003dcc(&DAT_10076b998);
  puVar2 = &DAT_10076b9e8;
  FUN_100009990(&DAT_10076b9e8,&DAT_10076b990,FUN_100003c50,
                PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
               );
  puVar3 = &DAT_10076b9f0;
  FUN_100009b40(&DAT_10076b9f0,&DAT_100763b40,
                PTR_SwiftUI__SwiftUI___InsettableBackgroundShapeModifier<undefined,undefined>_>SwiftUI__ViewModifier_100700310
               );
  puVar4 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&puStack_30);
  DAT_10076b9e0 = puVar4;
  return;
}

