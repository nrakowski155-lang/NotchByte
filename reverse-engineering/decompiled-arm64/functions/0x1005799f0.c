// rea decompile_all
// name: FUN_1005799f0
// address: 0x1005799f0
// body: available
// range: 0x1005799f0-0x100579a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1005799f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 unaff_x20;
  undefined1 auVar2 [16];
  
  *param_1 = unaff_x20;
  puVar1 = param_1;
  FUN_1005798b8();
  param_1[1] = puVar1;
  SwiftUI::EnvironmentValues::_get_subscript((EnvironmentValues)0x100744b78);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)((long)param_1 + 0x12);
  *(undefined1 *)((long)param_1 + 0x11) = *(undefined1 *)((long)param_1 + 0x13);
  auVar2._8_8_ = param_1 + 2;
  auVar2._0_8_ = FUN_100579a4c;
  return auVar2;
}

