// rea decompile_all
// name: FUN_100340f38
// address: 0x100340f38
// body: available
// range: 0x100340f38-0x100340fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100340f38(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Hasher HVar5;
  __uint64 _Var6;
  undefined8 *puVar7;
  
  _Var6 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var6,param_2);
  if (_Var6 != 0) {
    puVar7 = (undefined8 *)(param_2.unknown + 0x30);
    do {
      HVar5.unknown = (undefined *)puVar7[-2];
      lVar1 = puVar7[2];
      uVar3 = puVar7[3];
      uVar2 = puVar7[4];
      uVar4 = puVar7[5];
      FUN_10034dfbc(param_1,HVar5.unknown,puVar7[-1],*puVar7,puVar7[1]);
      if (lVar1 == 0) {
        Swift::Hasher::_combine(0,HVar5);
      }
      else {
        Swift::Hasher::_combine(1,HVar5);
        FUN_10034dfbc(param_1,lVar1,uVar3,uVar2,uVar4);
      }
      puVar7 = puVar7 + 8;
      _Var6 = _Var6 - 1;
    } while (_Var6 != 0);
  }
  return;
}

