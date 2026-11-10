// rea decompile_all
// name: FUN_1003404ec
// address: 0x1003404ec
// body: available
// range: 0x1003404ec-0x10034060b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003404ec(undefined8 param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  __uint64 _Var3;
  Hasher HVar4;
  __uint64 _Var5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  _Var5 = *(__uint64 *)(param_2.unknown + 0x10);
  HVar4.unknown = param_2.unknown;
  Swift::Hasher::_combine(_Var5,param_2);
  if (_Var5 != 0) {
    puVar8 = (undefined8 *)(param_2.unknown + 0x38);
    do {
      puVar6 = (undefined *)puVar8[-3];
      if ((long)puVar6 < 4) {
        if (1 < (long)puVar6) {
          if (puVar6 == (undefined *)0x2) {
            _Var3 = 2;
          }
          else {
            if (puVar6 != (undefined *)0x3) goto LAB_1003405c8;
            _Var3 = 3;
          }
          goto LAB_100340528;
        }
        if (puVar6 == (undefined *)0x0) {
          _Var3 = 0;
          goto LAB_100340528;
        }
        if (puVar6 == (undefined *)0x1) {
          _Var3 = 1;
          goto LAB_100340528;
        }
LAB_1003405c8:
        uVar1 = puVar8[-1];
        uVar2 = *puVar8;
        uVar7 = puVar8[-2];
        Swift::Hasher::_combine(8,HVar4);
        FUN_10034dfbc(param_1,puVar6,uVar7,uVar1,uVar2);
      }
      else {
        if ((long)puVar6 < 6) {
          if (puVar6 == (undefined *)0x4) {
            _Var3 = 4;
          }
          else {
            if (puVar6 != (undefined *)0x5) goto LAB_1003405c8;
            _Var3 = 5;
          }
        }
        else if (puVar6 == (undefined *)0x6) {
          _Var3 = 6;
        }
        else {
          if (puVar6 != (undefined *)0x7) goto LAB_1003405c8;
          _Var3 = 7;
        }
LAB_100340528:
        Swift::Hasher::_combine(_Var3,HVar4);
        puVar6 = HVar4.unknown;
      }
      puVar8 = puVar8 + 4;
      _Var5 = _Var5 - 1;
      HVar4.unknown = puVar6;
    } while (_Var5 != 0);
  }
  return;
}

