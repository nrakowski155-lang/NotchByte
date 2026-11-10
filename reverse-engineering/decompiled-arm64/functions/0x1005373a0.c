// rea decompile_all
// name: FUN_1005373a0
// address: 0x1005373a0
// body: available
// range: 0x1005373a0-0x1005373f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005373a0(Hasher param_1,long param_2)

{
  Hasher HVar1;
  long unaff_x20;
  
  HVar1.unknown = *(undefined **)(param_2 + 0x10);
  Swift::Hashable::hash(param_1);
  Swift::Hasher::_combine(*(__uint64 *)(unaff_x20 + *(int *)(param_2 + 0x24)),HVar1);
  Swift::Hasher::_combine(*(__uint8 *)(unaff_x20 + *(int *)(param_2 + 0x28)),HVar1);
  return;
}

