// rea decompile_all
// name: FUN_1002d4654
// address: 0x1002d4654
// body: available
// range: 0x1002d4654-0x1002d469b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d4654(void)

{
  _DAT_1007ac0d8 = 0;
  uRam00000001007ac0f0 = 0;
  DAT_1007ac0f8 = 0;
  uRam00000001007ac0c8 = 0x1000000018;
  _DAT_1007ac0c0 = 0x100000389;
  DAT_1007ac0d0 = 0x500000108;
  DAT_1007ac0e0 = FUN_1002d4eb8;
  DAT_1007ac0e8 = FUN_1002d5014;
  return;
}

