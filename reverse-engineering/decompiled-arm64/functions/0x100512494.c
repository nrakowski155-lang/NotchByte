// rea decompile_all
// name: FUN_100512494
// address: 0x100512494
// body: available
// range: 0x100512494-0x10051269b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100512494(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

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
  undefined8 *puVar13;
  undefined8 uVar14;
  
  lVar10 = (long)param_2 - (long)param_1;
  lVar8 = lVar10 + 0xf;
  if (-1 < lVar10) {
    lVar8 = lVar10;
  }
  lVar8 = lVar8 >> 4;
  lVar11 = (long)param_3 - (long)param_2;
  lVar12 = lVar11 + 0xf;
  if (-1 < lVar11) {
    lVar12 = lVar11;
  }
  lVar12 = lVar12 >> 4;
  if (lVar8 < lVar12) {
    if ((param_4 != param_1) || (param_1 + lVar8 * 2 <= param_4)) {
      _memmove(param_4,param_1,lVar8 << 4);
    }
    puVar9 = param_4 + lVar8 * 2;
    puVar7 = param_1;
    if ((param_2 < param_3) && (0xf < lVar10)) {
      do {
        if (((undefined *)*param_2 == (undefined *)*param_4 &&
             (undefined *)param_2[1] == (undefined *)param_4[1]) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)*param_2,(undefined *)param_2[1],
                               (_StringComparisonResult)(__int8)(undefined *)*param_4), !bVar5)) {
          puVar3 = param_4 + 2;
          puVar2 = param_4;
        }
        else {
          puVar3 = param_4;
          puVar2 = param_2;
          param_2 = param_2 + 2;
        }
        param_4 = puVar3;
        if (puVar7 != puVar2) {
          uVar14 = *puVar2;
          puVar7[1] = puVar2[1];
          *puVar7 = uVar14;
        }
        puVar7 = puVar7 + 2;
      } while ((param_4 < puVar9) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar12 * 2 <= param_4)) {
      _memmove(param_4,param_2,lVar12 << 4);
    }
    puVar9 = param_4 + lVar12 * 2;
    puVar7 = param_2;
    if ((param_1 < param_2) && (0xf < lVar11)) {
      do {
        puVar7 = puVar9 + -2;
        puVar13 = param_2 + -2;
        puVar3 = puVar7;
        puVar4 = param_2;
        puVar2 = puVar9;
        if (((undefined *)*puVar7 != (undefined *)*puVar13 ||
             (undefined *)puVar9[-1] != (undefined *)param_2[-1]) &&
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)*puVar7,(undefined *)puVar9[-1],
                               (_StringComparisonResult)(__int8)(undefined *)*puVar13), bVar5)) {
          puVar7 = puVar13;
          puVar3 = puVar9;
          puVar4 = puVar13;
          puVar2 = param_2;
        }
        param_2 = puVar4;
        puVar9 = puVar3;
        if (param_3 != puVar2) {
          uVar14 = *puVar7;
          param_3[-1] = puVar7[1];
          param_3[-2] = uVar14;
        }
        puVar7 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -2, param_4 < puVar9));
    }
  }
  uVar6 = (long)puVar9 - (long)param_4;
  uVar1 = uVar6 + 0xf;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  if ((puVar7 != param_4) ||
     ((undefined8 *)((long)param_4 + (uVar1 & 0xfffffffffffffff0)) <= puVar7)) {
    _memmove(puVar7,param_4,((long)uVar1 >> 4) << 4);
  }
  return 1;
}

