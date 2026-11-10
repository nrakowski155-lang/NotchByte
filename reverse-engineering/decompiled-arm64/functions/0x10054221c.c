// rea decompile_all
// name: FUN_10054221c
// address: 0x10054221c
// body: available
// range: 0x10054221c-0x1005422bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005422a0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10054221c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  _swift_bridgeObjectRetain();
  puVar1 = &DAT_100780328;
  FUN_1001be828(&DAT_100780328);
  uVar2 = 0;
  FUN_10054115c();
  uVar3 = uVar2;
  FUN_100542344();
  uVar4 = uVar3;
  FUN_10054238c();
  FUN_100531b98();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,uVar4,FUN_1005422bc,0,puVar1,PTR___type_metadata_for_Swift_String_100701480,
             uVar2,uVar3,uVar4);
  return;
}

