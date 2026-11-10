// rea decompile_all
// name: FUN_1004509d8
// address: 0x1004509d8
// body: available
// range: 0x1004509d8-0x100450a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004509d8(__int64 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  __uint64 _Var4;
  __uint64 _Var5;
  Hasher HVar6;
  __uint64 *unaff_x20;
  
  _Var1 = *unaff_x20;
  _Var4 = unaff_x20[1];
  _Var2 = unaff_x20[2];
  _Var5 = unaff_x20[3];
  _Var3 = unaff_x20[4];
  HVar6.unknown = (undefined *)unaff_x20[5];
  Swift::Hasher::init(param_1);
  Swift::Hasher::_combine(_Var1,param_2);
  Swift::Hasher::_combine(_Var4,param_2);
  Swift::Hasher::_combine(_Var2,param_2);
  Swift::Hasher::_combine(_Var5,param_2);
  Swift::Hasher::_combine(_Var3,param_2);
  Swift::Hasher::_combine((__uint64)HVar6.unknown,param_2);
  Swift::Hasher::_finalize(HVar6);
  return;
}

