// rea decompile_all
// name: FUN_10012a258
// address: 0x10012a258
// body: available
// range: 0x10012a258-0x10012a2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012a258(undefined8 *param_1)

{
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  FUN_1000bbc1c();
  SwiftUI::EnvironmentValues::_get_subscript((EnvironmentValues)0x10070c068);
  param_1[1] = CONCAT17(uStack_31,uStack_38);
  *param_1 = local_40;
  *(undefined8 *)((long)param_1 + 0x17) = uStack_29;
  *(ulong *)((long)param_1 + 0xf) = CONCAT71(uStack_30,uStack_31);
  return;
}

