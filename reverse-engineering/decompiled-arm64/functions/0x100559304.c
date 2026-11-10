// rea decompile_all
// name: FUN_100559304
// address: 0x100559304
// body: available
// range: 0x100559304-0x100559507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100559304(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar10 = (long)param_2 - (long)param_1;
  lVar8 = lVar10 + 0x1f;
  if (-1 < lVar10) {
    lVar8 = lVar10;
  }
  lVar8 = lVar8 >> 5;
  lVar11 = (long)param_3 - (long)param_2;
  lVar12 = lVar11 + 0x1f;
  if (-1 < lVar11) {
    lVar12 = lVar11;
  }
  lVar12 = lVar12 >> 5;
  if (lVar8 < lVar12) {
    if ((param_4 != param_1) || (param_1 + lVar8 * 4 <= param_4)) {
      _memmove(param_4,param_1,lVar8 << 5);
    }
    puVar9 = param_4 + lVar8 * 4;
    puVar7 = param_1;
    if ((param_2 < param_3) && (0x1f < lVar10)) {
      do {
        if (((undefined *)param_2[2] == (undefined *)param_4[2] &&
             (undefined *)param_2[3] == (undefined *)param_4[3]) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)param_2[2],(undefined *)param_2[3],
                               (_StringComparisonResult)(__int8)(undefined *)param_4[2]), !bVar5)) {
          puVar3 = param_4 + 4;
          puVar2 = param_4;
        }
        else {
          puVar3 = param_4;
          puVar2 = param_2;
          param_2 = param_2 + 4;
        }
        param_4 = puVar3;
        if (puVar7 != puVar2) {
          uVar13 = *puVar2;
          uVar15 = puVar2[3];
          uVar14 = puVar2[2];
          puVar7[1] = puVar2[1];
          *puVar7 = uVar13;
          puVar7[3] = uVar15;
          puVar7[2] = uVar14;
        }
        puVar7 = puVar7 + 4;
      } while ((param_4 < puVar9) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar12 * 4 <= param_4)) {
      _memmove(param_4,param_2,lVar12 << 5);
    }
    puVar9 = param_4 + lVar12 * 4;
    puVar7 = param_2;
    if ((param_1 < param_2) && (0x1f < lVar11)) {
      do {
        if (((undefined *)puVar9[-2] == (undefined *)param_2[-2] &&
             (undefined *)puVar9[-1] == (undefined *)param_2[-1]) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)puVar9[-2],(undefined *)puVar9[-1],
                               (_StringComparisonResult)(__int8)(undefined *)param_2[-2]), !bVar5))
        {
          puVar7 = puVar9 + -4;
          puVar3 = puVar7;
          puVar4 = param_2;
          puVar2 = puVar9;
        }
        else {
          puVar7 = param_2 + -4;
          puVar3 = puVar9;
          puVar4 = puVar7;
          puVar2 = param_2;
        }
        param_2 = puVar4;
        puVar9 = puVar3;
        if (param_3 != puVar2) {
          uVar13 = *puVar7;
          uVar15 = puVar7[3];
          uVar14 = puVar7[2];
          param_3[-3] = puVar7[1];
          param_3[-4] = uVar13;
          param_3[-1] = uVar15;
          param_3[-2] = uVar14;
        }
        puVar7 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -4, param_4 < puVar9));
    }
  }
  uVar6 = (long)puVar9 - (long)param_4;
  uVar1 = uVar6 + 0x1f;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  if ((puVar7 != param_4) ||
     ((undefined8 *)((long)param_4 + (uVar1 & 0xffffffffffffffe0)) <= puVar7)) {
    _memmove(puVar7,param_4,((long)uVar1 >> 5) << 5);
  }
  return 1;
}

