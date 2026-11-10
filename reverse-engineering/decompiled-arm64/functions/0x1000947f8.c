// rea decompile_all
// name: FUN_1000947f8
// address: 0x1000947f8
// body: available
// range: 0x1000947f8-0x10009484b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000947f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 local_40;
  Binding local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_38.unknown = (undefined *)*param_1;
  uStack_30 = param_1[1];
  local_28 = param_1[2];
  local_40 = *param_2;
  puVar1 = &DAT_100762ea0;
  FUN_1000025c4(&DAT_100762ea0);
  SwiftUI::Binding::set_wrappedValue(&local_38,&local_40,puVar1);
  return;
}

