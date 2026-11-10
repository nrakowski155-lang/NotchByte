// rea decompile_all
// name: FUN_1000e2108
// address: 0x1000e2108
// body: available
// range: 0x1000e2108-0x1000e217b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e2108(undefined8 param_1,Hasher param_2,undefined4 param_3,ulong param_4,ulong param_5)

{
  __uint64 _Var1;
  
  Swift::Hasher::_combine((__uint64)param_2.unknown,param_2);
  Swift::Hasher::_combine((byte)param_3 & 1,param_2);
  Swift::Hasher::_combine((byte)((uint)param_3 >> 8) & 1,param_2);
  Swift::Hasher::_combine((byte)((uint)param_3 >> 0x10) & 1,param_2);
  if ((param_5 & 1) == 0) {
    Swift::Hasher::_combine(1,param_2);
    _Var1 = 0;
    if ((param_4 & 0x7fffffffffffffff) != 0) {
      _Var1 = param_4;
    }
    Swift::Hasher::_combine(_Var1,param_2);
  }
  else {
    Swift::Hasher::_combine(0,param_2);
  }
  return;
}

