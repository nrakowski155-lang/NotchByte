// rea decompile_all
// name: FUN_100558e7c
// address: 0x100558e7c
// body: available
// range: 0x100558e7c-0x100558f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100558e7c(long param_1,long param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  
  if (param_3 != param_2) {
    lVar7 = *param_4;
    puVar8 = (undefined8 *)(lVar7 + param_3 * 0x20 + -0x20);
    param_1 = param_1 - param_3;
    do {
      lVar9 = lVar7 + param_3 * 0x20;
      _Var5.unknown = *(undefined **)(lVar9 + 0x10);
      _Var6.unknown = *(undefined **)(lVar9 + 0x18);
      lVar9 = param_1;
      puVar10 = puVar8;
      do {
        if ((_Var5.unknown == (undefined *)puVar10[2] && _Var6.unknown == (undefined *)puVar10[3])
           || (bVar4 = Swift::_stringCompareWithSmolCheck
                                 (_Var5,_Var6,
                                  (_StringComparisonResult)(__int8)(undefined *)puVar10[2]), !bVar4)
           ) break;
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100558f48);
          (*pcVar3)();
        }
        uVar1 = puVar10[4];
        uVar2 = puVar10[5];
        _Var5.unknown = (undefined *)puVar10[6];
        _Var6.unknown = (undefined *)puVar10[7];
        puVar10[5] = puVar10[1];
        puVar10[4] = *puVar10;
        puVar10[7] = puVar10[3];
        puVar10[6] = puVar10[2];
        *puVar10 = uVar1;
        puVar10[1] = uVar2;
        puVar10[2] = _Var5.unknown;
        puVar10[3] = _Var6.unknown;
        puVar10 = puVar10 + -4;
        bVar4 = lVar9 != -1;
        lVar9 = lVar9 + 1;
      } while (bVar4);
      param_3 = param_3 + 1;
      puVar8 = puVar8 + 4;
      param_1 = param_1 + -1;
    } while (param_3 != param_2);
  }
  return;
}

