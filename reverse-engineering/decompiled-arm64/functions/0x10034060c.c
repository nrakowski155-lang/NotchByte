// rea decompile_all
// name: FUN_10034060c
// address: 0x10034060c
// body: available
// range: 0x10034060c-0x1003406bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034060c(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  Hasher HVar2;
  undefined8 *puVar3;
  __uint64 _Var4;
  __uint64 _Var5;
  long lVar6;
  
  _Var4 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var4,param_2);
  if (_Var4 != 0) {
    _Var5 = 0;
    do {
      puVar3 = (undefined8 *)(param_2.unknown + _Var5 * 0x28 + 0x20);
      lVar1 = puVar3[4];
      HVar2.unknown = (undefined *)*puVar3;
      FUN_10034dfbc(param_1,HVar2.unknown,puVar3[1],puVar3[2],puVar3[3]);
      Swift::Hasher::_combine(*(__uint64 *)(lVar1 + 0x10),HVar2);
      lVar6 = *(long *)(lVar1 + 0x10);
      if (lVar6 != 0) {
        puVar3 = (undefined8 *)(lVar1 + 0x38);
        do {
          FUN_10034dfbc(param_1,puVar3[-3],puVar3[-2],puVar3[-1],*puVar3);
          puVar3 = puVar3 + 4;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      _Var5 = _Var5 + 1;
    } while (_Var5 != _Var4);
  }
  return;
}

