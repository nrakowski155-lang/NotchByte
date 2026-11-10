// rea decompile_all
// name: thunk_FUN_10001e414
// address: 0x10001e410
// body: available
// range: 0x10001e410-0x10001e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10001e414(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puStack_40;
  undefined *puStack_38;
  
  if (DAT_10075f0a8 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075f0b0;
  FUN_100003dcc(&DAT_10075f0b0);
  puVar4 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  puVar2 = &DAT_10075e4d0;
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar3 = &DAT_10075f080;
  FUN_100009b40(&DAT_10075f080,&DAT_10075f048,puVar4);
  puVar4 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  puStack_40 = puVar2;
  puStack_38 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,puVar1,&puStack_40);
  DAT_10075f0a8 = puVar4;
  return;
}

