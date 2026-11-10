// rea decompile_all
// name: FUN_10008f25c
// address: 0x10008f25c
// body: available
// range: 0x10008f25c-0x10008f2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008f25c(undefined8 *param_1)

{
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined8 local_28;
  
  FUN_10047976c(&local_50,FUN_10008f2c4,0,PTR___type_metadata_for_SwiftUI_Text_100700548,
                PTR___protocol_witness_table_for_SwiftUI_Text___SwiftUI_View_in_SwiftUI_100700538);
  *param_1 = local_50;
  param_1[1] = uStack_48;
  param_1[3] = uStack_38;
  param_1[2] = local_40;
  *(undefined1 *)(param_1 + 4) = local_30;
  param_1[5] = local_28;
  return;
}

