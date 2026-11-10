// rea decompile_all
// name: FUN_1003ee3c4
// address: 0x1003ee3c4
// body: available
// range: 0x1003ee3c4-0x1003ee40f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee3c4(__int64 param_1,long param_2)

{
  Hasher HVar1;
  long unaff_x20;
  undefined1 auStack_68 [72];
  
  Swift::Hasher::init(param_1);
  FUN_100342818(auStack_68);
  HVar1.unknown = auStack_68;
  FUN_10033f6ac(HVar1.unknown,*(undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x14)));
  Swift::Hasher::_finalize(HVar1);
  return;
}

