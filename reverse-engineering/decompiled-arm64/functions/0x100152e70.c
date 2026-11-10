// rea decompile_all
// name: FUN_100152e70
// address: 0x100152e70
// body: available
// range: 0x100152e70-0x100152f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100152e70(__int64 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  void *pvVar3;
  Hasher HVar4;
  __uint64 *unaff_x20;
  __uint64 _Var5;
  undefined8 *puVar6;
  String SVar7;
  undefined1 auStack_88 [72];
  
  _Var5 = *unaff_x20;
  _Var2 = unaff_x20[1];
  _Var1 = unaff_x20[2];
  HVar4.unknown = (undefined *)unaff_x20[3];
  Swift::Hasher::init(param_1);
  Swift::Hasher::_combine(_Var5,param_2);
  Swift::Hasher::_combine(_Var2,param_2);
  _Var5 = *(__uint64 *)(_Var1 + 0x10);
  Swift::Hasher::_combine(_Var5,param_2);
  if (_Var5 != 0) {
    _swift_bridgeObjectRetain(_Var1);
    puVar6 = (undefined8 *)(_Var1 + 0x28);
    do {
      param_2.unknown = (undefined *)puVar6[-1];
      pvVar3 = (void *)*puVar6;
      _swift_bridgeObjectRetain(pvVar3);
      SVar7.bridgeObject = pvVar3;
      SVar7.str = param_2.unknown;
      Swift::String::hash((Hasher)auStack_88,SVar7);
      _swift_bridgeObjectRelease(pvVar3);
      puVar6 = puVar6 + 2;
      _Var5 = _Var5 - 1;
    } while (_Var5 != 0);
    _swift_bridgeObjectRelease(_Var1);
  }
  Swift::Hasher::_combine((__uint64)HVar4.unknown,param_2);
  Swift::Hasher::_finalize(HVar4);
  return;
}

