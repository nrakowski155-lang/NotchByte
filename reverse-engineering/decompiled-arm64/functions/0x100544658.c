// rea decompile_all
// name: FUN_100544658
// address: 0x100544658
// body: available
// range: 0x100544658-0x1005446ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100544658(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_1007809c0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100780998;
  FUN_1001d5f9c(&DAT_100780998);
  puVar4 = PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488;
  puVar2 = &DAT_1007809c8;
  FUN_1001d7668(&DAT_1007809c8,&DAT_1007809a8,
                PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
  puVar3 = &DAT_1007809d0;
  FUN_1001d7668(&DAT_1007809d0,&DAT_100780978,puVar4);
  puVar4 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  local_40 = puVar2;
  puStack_38 = puVar3;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,puVar1,&local_40);
  DAT_1007809c0 = puVar4;
  return;
}

