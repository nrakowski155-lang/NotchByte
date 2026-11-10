// rea decompile_all
// name: FUN_1002bb874
// address: 0x1002bb874
// body: available
// range: 0x1002bb874-0x1002bb8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002bb874(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 < 0x198) {
    if (param_1 == 6) {
      puVar1 = &DAT_100722a18;
    }
    else {
      if (param_1 != 0x74) {
        return 0;
      }
      puVar1 = &DAT_100722640;
    }
  }
  else if (param_1 == 0x3b5) {
    puVar1 = &DAT_100722880;
  }
  else if (param_1 == 0x3b4) {
    puVar1 = &DAT_100722b38;
  }
  else {
    if (param_1 != 0x198) {
      return 0;
    }
    puVar1 = &DAT_100722760;
  }
  return *puVar1;
}

