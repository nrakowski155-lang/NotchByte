// rea decompile_all
// name: FUN_100124110
// address: 0x100124110
// body: available
// range: 0x100124110-0x100124183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100124110(undefined8 *param_1)

{
  undefined8 local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_100037198();
  SwiftUI::EnvironmentValues::_get_subscript((EnvironmentValues)0x100705828);
  *param_1 = local_40;
  *(undefined1 *)(param_1 + 1) = local_38;
  *(undefined1 *)((long)param_1 + 9) = local_37;
  *(undefined1 *)((long)param_1 + 10) = local_36;
  param_1[2] = local_30;
  *(undefined1 *)(param_1 + 3) = local_28;
  return;
}

