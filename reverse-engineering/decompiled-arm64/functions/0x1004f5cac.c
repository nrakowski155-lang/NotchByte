// rea decompile_all
// name: FUN_1004f5cac
// address: 0x1004f5cac
// body: available
// range: 0x1004f5cac-0x1004f5d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004f5cac(ulong param_1,uint param_2)

{
  if ((param_2 & 0xff) < 0xb) {
    if ((1 << (ulong)(param_2 & 0x1f) & 0x528U) != 0) {
      return 0x1e;
    }
    if ((param_2 & 0xff) == 1) {
      if (((param_1 & 3) == 0) &&
         (0x28f5c28f5c28f5c <
          (param_1 * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb8 >> 2 |
          param_1 * -0x70a3d70a3d70a3d7 << 0x3e) || (long)param_1 % 400 == 0)) {
        return 0x1d;
      }
      return 0x1c;
    }
  }
  return 0x1f;
}

