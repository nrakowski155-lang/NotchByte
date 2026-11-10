// rea decompile_all
// name: FUN_10006b0f4
// address: 0x10006b0f4
// body: available
// range: 0x10006b0f4-0x10006b1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10006b0f4(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == *(long *)(param_2 + 0x10)) {
    if ((lVar4 != 0) && (param_1 != param_2)) {
      if ((*(undefined **)(param_1 + 0x20) != *(undefined **)(param_2 + 0x20) ||
           *(undefined **)(param_1 + 0x28) != *(undefined **)(param_2 + 0x28)) &&
         (bVar2 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)*(undefined **)(param_1 + 0x20),
                             (_StringGuts)*(undefined **)(param_1 + 0x28),
                             (_StringComparisonResult)(__int8)*(undefined **)(param_2 + 0x20)),
         !bVar2)) goto LAB_10006b1ac;
      lVar4 = lVar4 + -1;
      if (lVar4 != 0) {
        puVar5 = (undefined8 *)(param_1 + 0x38);
        puVar6 = (undefined8 *)(param_2 + 0x38);
        do {
          if (lVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10006b1c4);
            (*pcVar1)();
          }
          if (((undefined *)puVar5[-1] != (undefined *)puVar6[-1] ||
               (undefined *)*puVar5 != (undefined *)*puVar6) &&
             (bVar2 = Swift::_stringCompareWithSmolCheck
                                ((undefined *)puVar5[-1],(undefined *)*puVar5,
                                 (_StringComparisonResult)(__int8)(undefined *)puVar6[-1]), !bVar2))
          goto LAB_10006b1ac;
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    uVar3 = 1;
  }
  else {
LAB_10006b1ac:
    uVar3 = 0;
  }
  return uVar3;
}

