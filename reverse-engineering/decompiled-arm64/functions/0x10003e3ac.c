// rea decompile_all
// name: FUN_10003e3ac
// address: 0x10003e3ac
// body: available
// range: 0x10003e3ac-0x10003e407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003e3ac(void)

{
  undefined *puVar1;
  long unaff_x20;
  double local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = -*(double *)(unaff_x20 + 0x28);
  uStack_28 = *(undefined8 *)(*(long *)(unaff_x20 + 0x20) + 0x98);
  local_30 = *(undefined8 *)(*(long *)(unaff_x20 + 0x20) + 0x90);
  puVar1 = &DAT_100760110;
  FUN_1000025c4(&DAT_100760110);
  SwiftUI::State::set_wrappedValue((State *)&local_30,&local_38,puVar1);
  return;
}

