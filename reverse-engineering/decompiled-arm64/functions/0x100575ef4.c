// rea decompile_all
// name: FUN_100575ef4
// address: 0x100575ef4
// body: available
// range: 0x100575ef4-0x100575fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100575ef4(undefined1 param_1)

{
  undefined *puVar1;
  undefined8 unaff_x20;
  undefined8 local_48;
  
  puVar1 = &DAT_1007449c8;
  _swift_allocObject(&DAT_1007449c8,0x29,7);
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x20) = unaff_x20;
  puVar1[0x28] = param_1;
  puVar1 = &DAT_1007449f0;
  _swift_allocObject(&DAT_1007449f0,0x29,7);
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x20) = unaff_x20;
  puVar1[0x28] = param_1;
  _swift_retain_n();
  SwiftUI::Binding::init();
  return local_48;
}

