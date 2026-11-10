// rea decompile_all
// name: FUN_1003d86e4
// address: 0x1003d86e4
// body: available
// range: 0x1003d86e4-0x1003d8747 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d86e4(byte param_1,Hasher param_2)

{
  Hasher HVar1;
  undefined1 auStack_68 [72];
  
  HVar1.unknown = param_2.unknown;
  Swift::Hasher::init(0);
  Swift::Hasher::_combine(param_1 & 1,HVar1);
  _swift_bridgeObjectRetain(param_2.unknown);
  FUN_1003da148(auStack_68,param_2.unknown);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(param_2);
  return;
}

