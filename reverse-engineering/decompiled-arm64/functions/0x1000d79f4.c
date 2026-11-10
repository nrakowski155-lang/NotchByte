// rea decompile_all
// name: FUN_1000d79f4
// address: 0x1000d79f4
// body: available
// range: 0x1000d79f4-0x1000d7a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d79f4(double param_1,undefined *param_2,undefined8 param_3,Hasher param_4)

{
  Hasher HVar1;
  __uint64 _Var2;
  double dVar3;
  
  Swift::Hasher::init();
  dVar3 = 0.0;
  if (param_1 != 0.0) {
    dVar3 = param_1;
  }
  Swift::Hasher::_combine((__uint64)dVar3,param_4);
  HVar1.unknown = (undefined *)0x0;
  if ((double)param_2 != 0.0) {
    HVar1.unknown = param_2;
  }
  Swift::Hasher::_combine((__uint64)HVar1.unknown,param_4);
  _Var2 = Swift::Hasher::finalize(HVar1);
  Swift::Hasher::_combine(_Var2,param_4);
  return;
}

