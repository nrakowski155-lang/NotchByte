// rea decompile_all
// name: FUN_100566cfc
// address: 0x100566cfc
// body: available
// range: 0x100566cfc-0x100566d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100566cfc(long param_1)

{
  undefined8 uVar1;
  ModifiedContent MVar2;
  ModifiedContent MVar3;
  undefined8 local_30;
  undefined *puStack_28;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  FUN_1001d5f9c(&DAT_1007812e0);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar3 = MVar2;
  FUN_100566d5c();
  local_30 = uVar1;
  puStack_28 = MVar3.unknown;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar2.unknown,&local_30);
  return;
}

