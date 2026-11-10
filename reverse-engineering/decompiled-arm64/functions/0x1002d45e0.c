// rea decompile_all
// name: FUN_1002d45e0
// address: 0x1002d45e0
// body: available
// range: 0x1002d45e0-0x1002d4627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d45e0(void)

{
  _DAT_1007ac098 = 0;
  uRam00000001007ac0b0 = 0;
  DAT_1007ac0b8 = 0;
  uRam00000001007ac088 = 0x1000000018;
  _DAT_1007ac080 = 0x10000001a7;
  DAT_1007ac090 = 0x200000108;
  DAT_1007ac0a0 = FUN_1002d4eb8;
  DAT_1007ac0a8 = FUN_1002d4fb4;
  return;
}

