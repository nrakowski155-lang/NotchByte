// rea decompile_all
// name: FUN_1000a6604
// address: 0x1000a6604
// body: available
// range: 0x1000a6604-0x1000a6837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1000a6604(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar1 = ((long)param_2 - (long)param_1) / 0x28;
  lVar2 = ((long)param_3 - (long)param_2) / 0x28;
  if (lVar1 < lVar2) {
    if ((param_4 != param_1) || (param_1 + lVar1 * 5 <= param_4)) {
      _memmove(param_4,param_1,lVar1 * 0x28);
    }
    puVar8 = param_4 + lVar1 * 5;
    puVar7 = param_1;
    if ((param_2 < param_3) && (0x27 < (long)param_2 - (long)param_1)) {
      do {
        if (((undefined *)param_2[2] == (undefined *)param_4[2] &&
             (undefined *)param_2[3] == (undefined *)param_4[3]) ||
           (bVar6 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)param_2[2],(undefined *)param_2[3],
                               (_StringComparisonResult)(__int8)(undefined *)param_4[2]), !bVar6)) {
          puVar4 = param_4 + 5;
          puVar3 = param_4;
        }
        else {
          puVar4 = param_4;
          puVar3 = param_2;
          param_2 = param_2 + 5;
        }
        param_4 = puVar4;
        if (puVar7 != puVar3) {
          uVar10 = puVar3[1];
          uVar9 = *puVar3;
          uVar12 = puVar3[3];
          uVar11 = puVar3[2];
          puVar7[4] = puVar3[4];
          puVar7[1] = uVar10;
          *puVar7 = uVar9;
          puVar7[3] = uVar12;
          puVar7[2] = uVar11;
        }
        puVar7 = puVar7 + 5;
      } while ((param_4 < puVar8) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar2 * 5 <= param_4)) {
      _memmove(param_4,param_2,lVar2 * 0x28);
    }
    puVar8 = param_4 + lVar2 * 5;
    puVar7 = param_2;
    if ((param_1 < param_2) && (0x27 < (long)param_3 - (long)param_2)) {
      do {
        if (((undefined *)puVar8[-3] == (undefined *)param_2[-3] &&
             (undefined *)puVar8[-2] == (undefined *)param_2[-2]) ||
           (bVar6 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)puVar8[-3],(undefined *)puVar8[-2],
                               (_StringComparisonResult)(__int8)(undefined *)param_2[-3]), !bVar6))
        {
          puVar7 = puVar8 + -5;
          puVar4 = puVar7;
          puVar5 = param_2;
          puVar3 = puVar8;
        }
        else {
          puVar7 = param_2 + -5;
          puVar4 = puVar8;
          puVar5 = puVar7;
          puVar3 = param_2;
        }
        param_2 = puVar5;
        puVar8 = puVar4;
        if (param_3 != puVar3) {
          uVar10 = puVar7[1];
          uVar9 = *puVar7;
          uVar12 = puVar7[3];
          uVar11 = puVar7[2];
          param_3[-1] = puVar7[4];
          param_3[-4] = uVar10;
          param_3[-5] = uVar9;
          param_3[-2] = uVar12;
          param_3[-3] = uVar11;
        }
        puVar7 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -5, param_4 < puVar8));
    }
  }
  lVar1 = ((long)puVar8 - (long)param_4) / 0x28;
  if ((puVar7 != param_4) || (param_4 + lVar1 * 5 <= puVar7)) {
    _memmove(puVar7,param_4,lVar1 * 0x28);
  }
  return 1;
}

