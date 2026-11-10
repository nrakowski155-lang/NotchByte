// rea decompile_all
// name: FUN_10037fcf0
// address: 0x10037fcf0
// body: available
// range: 0x10037fcf0-0x10037fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037fcf0(undefined8 param_1,Hasher param_2,uint param_3)

{
  Hasher HVar1;
  Hasher HVar2;
  
  if ((param_3 >> 8 & 1) == 0) {
    HVar2.unknown = param_2.unknown;
    Swift::Hasher::_combine(0,param_2);
    if ((param_3 & 1) != 0) {
      Swift::Hasher::_combine(0,HVar2);
      return;
    }
    Swift::Hasher::_combine(1,HVar2);
    HVar1.unknown = param_2.unknown;
    param_2.unknown = HVar2.unknown;
  }
  else {
    HVar1.unknown = (undefined *)0x1;
  }
  Swift::Hasher::_combine((__uint64)HVar1.unknown,param_2);
  return;
}

