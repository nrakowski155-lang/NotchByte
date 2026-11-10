// rea decompile_all
// name: FUN_10037fd50
// address: 0x10037fd50
// body: available
// range: 0x10037fd50-0x10037fdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037fd50(Hasher param_1,undefined *param_2)

{
  Hasher HVar1;
  
  HVar1.unknown = param_2;
  Swift::Hasher::init(0);
  if (((uint)param_2 >> 8 & 1) == 0) {
    Swift::Hasher::_combine(0,HVar1);
    if (((ulong)param_2 & 1) != 0) {
      param_1.unknown = (undefined *)0x0;
      Swift::Hasher::_combine(0,HVar1);
      goto LAB_10037fdb8;
    }
    Swift::Hasher::_combine(1,HVar1);
  }
  else {
    param_1.unknown = (undefined *)0x1;
  }
  Swift::Hasher::_combine((__uint64)param_1.unknown,HVar1);
LAB_10037fdb8:
  Swift::Hasher::_finalize(param_1);
  return;
}

