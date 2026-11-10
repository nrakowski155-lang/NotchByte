// rea decompile_all
// name: FUN_1003ee230
// address: 0x1003ee230
// body: available
// range: 0x1003ee230-0x1003ee2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee230(undefined8 param_1,long param_2)

{
  Hasher HVar1;
  long unaff_x20;
  undefined8 *puVar2;
  __uint64 _Var3;
  long lVar4;
  
  FUN_100342818();
  HVar1.unknown = *(undefined **)(unaff_x20 + *(int *)(param_2 + 0x14));
  FUN_10033f6ac(param_1);
  lVar4 = *(long *)(unaff_x20 + *(int *)(param_2 + 0x18));
  _Var3 = *(__uint64 *)(lVar4 + 0x10);
  Swift::Hasher::_combine(_Var3,HVar1);
  if (_Var3 != 0) {
    puVar2 = (undefined8 *)(lVar4 + 0x38);
    do {
      FUN_10034dfbc(param_1,puVar2[-3],puVar2[-2],puVar2[-1],*puVar2);
      puVar2 = puVar2 + 4;
      _Var3 = _Var3 - 1;
    } while (_Var3 != 0);
  }
  return;
}

