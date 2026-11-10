// rea decompile_all
// name: FUN_10051200c
// address: 0x10051200c
// body: available
// range: 0x10051200c-0x1005120d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051200c(long param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  if (param_3 != param_2) {
    lVar7 = *param_4;
    plVar8 = (long *)(lVar7 + param_3 * 0x10);
    param_1 = param_1 - param_3;
    do {
      puVar1 = (undefined8 *)(lVar7 + param_3 * 0x10);
      _Var5.unknown = (undefined *)*puVar1;
      _Var6.unknown = (undefined *)puVar1[1];
      lVar9 = param_1;
      plVar10 = plVar8;
      do {
        puVar2 = (undefined *)plVar10[-2];
        if ((_Var5.unknown == puVar2 && _Var6.unknown == (undefined *)plVar10[-1]) ||
           (bVar4 = Swift::_stringCompareWithSmolCheck
                              (_Var5,_Var6,(_StringComparisonResult)(__int8)puVar2), !bVar4)) break;
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1005120d8);
          (*pcVar3)();
        }
        _Var5.unknown = (undefined *)*plVar10;
        _Var6.unknown = (undefined *)plVar10[1];
        plVar10[1] = plVar10[-1];
        *plVar10 = plVar10[-2];
        plVar10[-1] = (long)_Var6.unknown;
        plVar10 = plVar10 + -2;
        *plVar10 = (long)_Var5.unknown;
        bVar4 = lVar9 != -1;
        lVar9 = lVar9 + 1;
      } while (bVar4);
      param_3 = param_3 + 1;
      plVar8 = plVar8 + 2;
      param_1 = param_1 + -1;
    } while (param_3 != param_2);
  }
  return;
}

