// rea decompile_all
// name: FUN_1005409cc
// address: 0x1005409cc
// body: available
// range: 0x1005409cc-0x100540a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1005409cc(undefined *param_1,undefined8 param_2,char param_3)

{
  Color CVar1;
  
  CVar1.unknown = param_1;
  if (param_3 == '\x01') {
    if (param_1 == (undefined *)0x0) {
      CVar1 = SwiftUI::Color::get_clear((Color)0x0);
    }
  }
  else if (param_1 == (undefined *)0x0) {
    CVar1 = SwiftUI::Color::get_primary((Color)0x0);
  }
  _swift_retain(param_1);
  return CVar1.unknown;
}

