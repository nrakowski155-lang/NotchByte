// rea decompile_all
// name: FUN_1000bb520
// address: 0x1000bb520
// body: available
// range: 0x1000bb520-0x1000bb56b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bb520(void)

{
  DAT_1007641d0 = 0x100;
  DAT_1007641d2 = 1;
  DAT_1007641d8 = 0;
  DAT_1007641e0 = 0;
  DAT_1007641e8 = 0;
  uRam00000001007641f8 = 0x4020000000000000;
  _DAT_1007641f0 = 0x4067000000000000;
  DAT_100764200 = 0x4028000000000000;
  DAT_100764208 = 0x1010000;
  DAT_10076420c = 0x200;
  return;
}

