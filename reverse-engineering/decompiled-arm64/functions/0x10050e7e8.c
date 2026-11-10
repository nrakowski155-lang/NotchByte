// rea decompile_all
// name: FUN_10050e7e8
// address: 0x10050e7e8
// body: available
// range: 0x10050e7e8-0x10050e823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10050e7e8(void)

{
  undefined1 auVar1 [16];
  
  auVar1 = NEON_fmov(0x3ff0000000000000,8);
  uRam00000001007844e8 = 0;
  _DAT_1007844e0 = 0x3fdae147ae147ae1;
  uRam00000001007844f8 = auVar1._8_8_;
  _DAT_1007844f0 = auVar1._0_8_;
  uRam0000000100784508 = 0xc000000000000000;
  _DAT_100784500 = 0xbfe7ae147ae147b0;
  uRam0000000100784518 = 0x4008000000000000;
  _DAT_100784510 = 0x3fdeb851eb851ebc;
  uRam0000000100784528 = 0;
  _DAT_100784520 = 0x3ff428f5c28f5c29;
  return;
}

