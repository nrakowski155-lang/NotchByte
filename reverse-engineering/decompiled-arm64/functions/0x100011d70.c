// rea decompile_all
// name: FUN_100011d70
// address: 0x100011d70
// body: available
// range: 0x100011d70-0x100011dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100011d70(void)

{
  Content CVar1;
  long lVar2;
  undefined7 extraout_var;
  
  if (DAT_10075ea98 == 0) {
    lVar2 = 0xff;
    FUN_10014eb74();
    CVar1 = SwiftUI::Environment::Content::typeMetadataAccessor();
    if (lVar2 == 0) {
      DAT_10075ea98 = CONCAT71(extraout_var,CVar1.value);
    }
  }
  return;
}

