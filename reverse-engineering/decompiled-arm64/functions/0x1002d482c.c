// rea decompile_all
// name: FUN_1002d482c
// address: 0x1002d482c
// body: available
// range: 0x1002d482c-0x1002d4873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d482c(void)

{
  _DAT_1007ac1d8 = 0;
  uRam00000001007ac1f0 = 0;
  DAT_1007ac1f8 = 0;
  uRam00000001007ac1c8 = 0x1000000020;
  _DAT_1007ac1c0 = 0x10000038a;
  DAT_1007ac1d0 = 0x500000108;
  DAT_1007ac1e0 = FUN_1002d4eb8;
  DAT_1007ac1e8 = FUN_1002d5014;
  return;
}

