// rea decompile_all
// name: FUN_10001447c
// address: 0x10001447c
// body: available
// range: 0x10001447c-0x10001451b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001447c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *local_30;
  undefined8 *puStack_28;
  
  if (DAT_10075eb08 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075eae8;
  FUN_100003dcc(&DAT_10075eae8);
  puVar2 = &DAT_10075eb10;
  FUN_100009b40(&DAT_10075eb10,&DAT_10075eae0,
                PTR_SwiftUI__SwiftUI__ZStack<undefined>_>SwiftUI__View_100700b88);
  puVar3 = &DAT_10075e4a0;
  FUN_100009b40(&DAT_10075e4a0,&DAT_10075e4a8,
                PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090
               );
  puVar4 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_30);
  DAT_10075eb08 = puVar4;
  return;
}

