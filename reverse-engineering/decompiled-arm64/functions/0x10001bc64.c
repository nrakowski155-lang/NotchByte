// rea decompile_all
// name: FUN_10001bc64
// address: 0x10001bc64
// body: available
// range: 0x10001bc64-0x10001bd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001bc64(void)

{
  VStack VVar1;
  HStack HVar2;
  _ConditionalContent _Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *local_40;
  undefined *puStack_38;
  
  VVar1 = SwiftUI::VStack::typeMetadataAccessor();
  HVar2 = SwiftUI::HStack::typeMetadataAccessor();
  _Var3 = SwiftUI::_ConditionalContent::typeMetadataAccessor();
  puVar4 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar1.unknown);
  puVar5 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar2.unknown);
  local_40 = puVar4;
  puStack_38 = puVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,_Var3.unknown,&local_40);
  return;
}

