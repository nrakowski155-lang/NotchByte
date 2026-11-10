// rea decompile_all
// name: FUN_100152c64
// address: 0x100152c64
// body: available
// range: 0x100152c64-0x100152d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100152c64(__uint64 param_1,undefined *param_2,long param_3,Hasher param_4)

{
  void *pvVar1;
  Hasher HVar2;
  __uint64 _Var3;
  undefined8 *puVar4;
  String SVar5;
  undefined1 auStack_88 [72];
  
  HVar2.unknown = param_2;
  Swift::Hasher::init(0);
  Swift::Hasher::_combine(param_1,HVar2);
  Swift::Hasher::_combine((__uint64)param_2,HVar2);
  _Var3 = *(__uint64 *)(param_3 + 0x10);
  Swift::Hasher::_combine(_Var3,HVar2);
  if (_Var3 != 0) {
    _swift_bridgeObjectRetain(param_3);
    puVar4 = (undefined8 *)(param_3 + 0x28);
    do {
      HVar2.unknown = (undefined *)puVar4[-1];
      pvVar1 = (void *)*puVar4;
      _swift_bridgeObjectRetain(pvVar1);
      SVar5.bridgeObject = pvVar1;
      SVar5.str = HVar2.unknown;
      Swift::String::hash((Hasher)auStack_88,SVar5);
      _swift_bridgeObjectRelease(pvVar1);
      puVar4 = puVar4 + 2;
      _Var3 = _Var3 - 1;
    } while (_Var3 != 0);
    _swift_bridgeObjectRelease(param_3);
  }
  Swift::Hasher::_combine((__uint64)param_4.unknown,HVar2);
  Swift::Hasher::_finalize(param_4);
  return;
}

