// rea decompile_all
// name: FUN_100183220
// address: 0x100183220
// body: available
// range: 0x100183220-0x1001832bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100183220(ushort param_1)

{
  if (param_1 < 0x33) {
    if (param_1 < 0x24) {
      if (param_1 == 0) {
        return 0;
      }
      if (param_1 == 8) {
        return 1;
      }
    }
    else {
      if (param_1 == 0x24) {
        return 3;
      }
      if (param_1 == 0x31) {
        return 2;
      }
    }
  }
  else if (param_1 < 0x7b) {
    if (param_1 == 0x33) {
      return 5;
    }
    if (param_1 == 0x35) {
      return 4;
    }
  }
  else {
    if (param_1 == 0x7b) {
      return 6;
    }
    if (param_1 == 0x7c) {
      return 7;
    }
  }
  return 8;
}

