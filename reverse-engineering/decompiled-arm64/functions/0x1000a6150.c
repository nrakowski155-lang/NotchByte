// rea decompile_all
// name: FUN_1000a6150
// address: 0x1000a6150
// body: available
// range: 0x1000a6150-0x1000a623b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a6150(long param_1,long param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  _StringGuts _Var5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  _StringGuts _Var10;
  undefined8 uVar11;
  
  if (param_3 != param_2) {
    lVar7 = *param_4;
    puVar8 = (undefined8 *)(lVar7 + param_3 * 0x28 + -0x28);
    param_1 = param_1 - param_3;
    do {
      lVar6 = lVar7 + param_3 * 0x28;
      _Var5.unknown = *(undefined **)(lVar6 + 0x10);
      _Var10.unknown = *(undefined **)(lVar6 + 0x18);
      lVar6 = param_1;
      puVar9 = puVar8;
      do {
        if ((_Var5.unknown == (undefined *)puVar9[2] && _Var10.unknown == (undefined *)puVar9[3]) ||
           (bVar4 = Swift::_stringCompareWithSmolCheck
                              (_Var5,_Var10,(_StringComparisonResult)(__int8)(undefined *)puVar9[2])
           , !bVar4)) break;
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a623c);
          (*pcVar3)();
        }
        uVar1 = puVar9[6];
        _Var5.unknown = (undefined *)puVar9[7];
        uVar2 = puVar9[5];
        puVar9[6] = puVar9[1];
        puVar9[5] = *puVar9;
        uVar11 = puVar9[9];
        _Var10.unknown = (undefined *)puVar9[8];
        puVar9[8] = puVar9[3];
        puVar9[7] = puVar9[2];
        puVar9[9] = puVar9[4];
        puVar9[4] = uVar11;
        puVar9[3] = _Var10.unknown;
        *puVar9 = uVar2;
        puVar9[1] = uVar1;
        puVar9[2] = _Var5.unknown;
        puVar9 = puVar9 + -5;
        bVar4 = lVar6 != -1;
        lVar6 = lVar6 + 1;
      } while (bVar4);
      param_3 = param_3 + 1;
      puVar8 = puVar8 + 5;
      param_1 = param_1 + -1;
    } while (param_3 != param_2);
  }
  return;
}

