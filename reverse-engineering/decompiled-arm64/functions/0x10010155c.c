// rea decompile_all
// name: FUN_10010155c
// address: 0x10010155c
// body: available
// range: 0x10010155c-0x1001015db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010155c(__int64 param_1,Hasher param_2)

{
  __uint8 _Var1;
  __uint8 _Var2;
  __uint8 _Var3;
  byte bVar4;
  __uint8 *unaff_x20;
  Hasher HVar5;
  
  _Var1 = *unaff_x20;
  _Var2 = unaff_x20[1];
  _Var3 = unaff_x20[2];
  bVar4 = unaff_x20[3];
  HVar5.unknown = (undefined *)(ulong)bVar4;
  Swift::Hasher::init(param_1);
  Swift::Hasher::_combine(_Var1,param_2);
  Swift::Hasher::_combine(_Var2,param_2);
  Swift::Hasher::_combine(_Var3,param_2);
  Swift::Hasher::_combine(bVar4,param_2);
  Swift::Hasher::_finalize(HVar5);
  return;
}

