// rea decompile_all
// name: FUN_100350f58
// address: 0x100350f58
// body: available
// range: 0x100350f58-0x100350fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100350f58(undefined8 param_1)

{
  Hasher HVar1;
  __uint64 _Var2;
  undefined8 *unaff_x20;
  undefined8 *puVar3;
  long lVar4;
  
  HVar1.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(param_1,HVar1.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  lVar4 = unaff_x20[4];
  _Var2 = *(__uint64 *)(lVar4 + 0x10);
  Swift::Hasher::_combine(_Var2,HVar1);
  if (_Var2 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x38);
    do {
      FUN_10034dfbc(param_1,puVar3[-3],puVar3[-2],puVar3[-1],*puVar3);
      puVar3 = puVar3 + 4;
      _Var2 = _Var2 - 1;
    } while (_Var2 != 0);
  }
  return;
}

