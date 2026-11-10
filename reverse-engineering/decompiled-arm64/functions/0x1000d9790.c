// rea decompile_all
// name: thunk_FUN_1000d9794
// address: 0x1000d9790
// body: available
// range: 0x1000d9790-0x1000d9793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1000d9794(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 *puStack_30;
  undefined8 *puStack_28;
  
  if (DAT_100764fe0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100764fe8;
  FUN_100003dcc(&DAT_100764fe8);
  puVar2 = &DAT_10075f078;
  FUN_100009b40(&DAT_10075f078,&DAT_10075f070,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  puVar3 = puVar2;
  FUN_1000d936c();
  puVar4 = PTR__SwiftUI__SwiftUI__LabeledContent<undefined,undefined>_>SwiftUI__View_1006ff890;
  puStack_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__LabeledContent<undefined,undefined>_>SwiftUI__View_1006ff890,
             puVar1,&puStack_30);
  DAT_100764fe0 = puVar4;
  return;
}

