// rea decompile_all
// name: FUN_1005420c8
// address: 0x1005420c8
// body: available
// range: 0x1005420c8-0x10054211b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005420c8(void)

{
  long lVar1;
  FocusedValue FVar2;
  
  if (DAT_1007808e8.unknown == (undefined *)0x0) {
    lVar1 = 0xff;
    FUN_100579388();
    FVar2 = SwiftUI::FocusedValue::typeMetadataAccessor();
    if (lVar1 == 0) {
      DAT_1007808e8 = FVar2;
    }
  }
  return;
}

