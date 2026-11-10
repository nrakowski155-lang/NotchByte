// rea decompile_all
// name: FUN_10049ce4c
// address: 0x10049ce4c
// body: available
// range: 0x10049ce4c-0x10049ceeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049ce4c(void)

{
  Toggle TVar1;
  ModifiedContent MVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *local_40;
  undefined *puStack_38;
  
  TVar1 = SwiftUI::Toggle::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_1007794d8);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar3 = PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58,TVar1.fillVertically);
  puVar4 = &DAT_1007794e0;
  FUN_1001d7668(&DAT_1007794e0,&DAT_1007794d8,
                PTR_SwiftUI__SwiftUI___ValueActionModifier<undefined>_>SwiftUI__ViewModifier_100700000
               );
  local_40 = puVar3;
  puStack_38 = puVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar2.unknown,&local_40);
  return;
}

