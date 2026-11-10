// rea decompile_all
// name: FUN_100152bb8
// address: 0x100152bb8
// body: available
// range: 0x100152bb8-0x100152c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100152bb8(Hasher param_1,Hasher param_2,__uint64 param_3,long param_4,__uint64 param_5)

{
  void *pvVar1;
  __uint64 _Var2;
  undefined8 *puVar3;
  String SVar4;
  
  Swift::Hasher::_combine((__uint64)param_2.unknown,param_2);
  Swift::Hasher::_combine(param_3,param_2);
  _Var2 = *(__uint64 *)(param_4 + 0x10);
  Swift::Hasher::_combine(_Var2,param_2);
  if (_Var2 != 0) {
    _swift_bridgeObjectRetain(param_4);
    puVar3 = (undefined8 *)(param_4 + 0x28);
    do {
      param_2.unknown = (undefined *)puVar3[-1];
      pvVar1 = (void *)*puVar3;
      _swift_bridgeObjectRetain(pvVar1);
      SVar4.bridgeObject = pvVar1;
      SVar4.str = param_2.unknown;
      Swift::String::hash(param_1,SVar4);
      _swift_bridgeObjectRelease(pvVar1);
      puVar3 = puVar3 + 2;
      _Var2 = _Var2 - 1;
    } while (_Var2 != 0);
    _swift_bridgeObjectRelease(param_4);
  }
  Swift::Hasher::_combine(param_5,param_2);
  return;
}

