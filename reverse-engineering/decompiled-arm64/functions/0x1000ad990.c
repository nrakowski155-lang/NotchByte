// rea decompile_all
// name: thunk_FUN_1000ad994
// address: 0x1000ad990
// body: available
// range: 0x1000ad990-0x1000ad993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1000ad994(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puStack_28;
  
  if (DAT_100763b70 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100763b78;
  FUN_100003dcc();
  puVar2 = puVar1;
  FUN_1000ad248();
  puVar3 = PTR__SwiftUI__SwiftUI__TimelineView<undefined,undefined>_>SwiftUI__View_1006ff650;
  puStack_28 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__TimelineView<undefined,undefined>_>SwiftUI__View_1006ff650,
             puVar1,&puStack_28);
  DAT_100763b70 = puVar3;
  return;
}

