// rea decompile_all
// name: FUN_1004a0d54
// address: 0x1004a0d54
// body: available
// range: 0x1004a0d54-0x1004a0db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a0d54(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  __int64 _Var2;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    _Var2 = *(__int64 *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    _Var2 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  FUN_1004a0504(0,_Var2,0,param_1,FUN_1004a0494,FUN_1004a06cc);
  return;
}

