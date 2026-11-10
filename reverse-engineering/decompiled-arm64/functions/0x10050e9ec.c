// rea decompile_all
// name: FUN_10050e9ec
// address: 0x10050e9ec
// body: available
// range: 0x10050e9ec-0x10050ea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10050e9ec(void)

{
  uRam0000000100784588 = 0;
  _DAT_100784580 = 0x3fdae147ae147ae1;
  uRam0000000100784598 = 0x3ff0000000000000;
  _DAT_100784590 = 0x3fe28f5c28f5c28f;
  uRam00000001007845a8 = 0xc000000000000000;
  _DAT_1007845a0 = 0x3fe0a3d70a3d70a4;
  uRam00000001007845b8 = 0x4008000000000000;
  _DAT_1007845b0 = 0xbfe8f5c28f5c28f6;
  uRam00000001007845c8 = 0;
  _DAT_1007845c0 = 0x3ff428f5c28f5c29;
  return;
}

