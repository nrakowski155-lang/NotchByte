// rea decompile_all
// name: FUN_1002d4564
// address: 0x1002d4564
// body: available
// range: 0x1002d4564-0x1002d45b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d4564(void)

{
  uRam00000001007ac048 = 0xc00000010;
  _DAT_1007ac040 = 0x10000037f;
  DAT_1007ac058 = 0;
  DAT_1007ac060 = FUN_1002d50a4;
  DAT_1007ac050 = 0x1f86000002a8;
  DAT_1007ac068 = FUN_1002d51c4;
  DAT_1007ac070 = FUN_1002d52e8;
  DAT_1007ac078 = FUN_1002d5330;
  return;
}

