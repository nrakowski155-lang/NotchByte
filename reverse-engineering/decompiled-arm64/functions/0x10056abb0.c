// rea decompile_all
// name: FUN_10056abb0
// address: 0x10056abb0
// body: available
// range: 0x10056abb0-0x10056ac23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10056abb0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 unaff_x20;
  undefined1 auVar3 [16];
  
  puVar1 = _malloc(0x40);
  *param_1 = puVar1;
  *(undefined8 *)(puVar1 + 0x30) = unaff_x20;
  puVar2 = puVar1;
  FUN_10056aa44();
  *(undefined1 **)(puVar1 + 0x38) = puVar2;
  SwiftUI::EnvironmentValues::_get_subscript((EnvironmentValues)0x100744140);
  *puVar1 = puVar1[0x18];
  *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(puVar1 + 0x28);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar1 + 0x20);
  auVar3._8_8_ = puVar1;
  auVar3._0_8_ = FUN_10056ac24;
  return auVar3;
}

