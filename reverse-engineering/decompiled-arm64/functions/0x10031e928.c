// rea decompile_all
// name: FUN_10031e928
// address: 0x10031e928
// body: available
// range: 0x10031e928-0x10031e997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10031e928(int param_1)

{
  FUN_100324030();
  FUN_1002fcd80();
  if (param_1 < 0x191) {
    if ((param_1 - 0x53U < 0x2c) &&
       ((1L << ((ulong)(param_1 - 0x53U) & 0x3f) & 0x80000000055U) != 0)) {
      return true;
    }
  }
  else {
    if (param_1 == 0x191) {
      return true;
    }
    if (param_1 == 0x29a) {
      return true;
    }
    if (param_1 == 0x2eb) {
      return true;
    }
  }
  return param_1 == 0x2ec;
}

