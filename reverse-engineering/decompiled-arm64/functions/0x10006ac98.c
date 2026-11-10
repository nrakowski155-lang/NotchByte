// rea decompile_all
// name: FUN_10006ac98
// address: 0x10006ac98
// body: available
// range: 0x10006ac98-0x10006ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10006ac98(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  uVar4 = *(ulong *)(param_2 + 0x10);
  if (uVar4 != 0) {
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 == 0) {
      return true;
    }
    if ((*(undefined **)(param_2 + 0x20) != *(undefined **)(param_1 + 0x20) ||
         *(undefined **)(param_2 + 0x28) != *(undefined **)(param_1 + 0x28)) &&
       (bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)*(undefined **)(param_2 + 0x20),
                           (_StringGuts)*(undefined **)(param_2 + 0x28),
                           (_StringComparisonResult)(__int8)*(undefined **)(param_1 + 0x20)), !bVar2
       )) {
      return false;
    }
    lVar5 = uVar4 - 1;
    if (lVar5 != 0) {
      puVar6 = (undefined8 *)(param_1 + 0x38);
      puVar7 = (undefined8 *)(param_2 + 0x38);
      do {
        lVar3 = lVar3 + -1;
        if (lVar3 == 0) {
          return true;
        }
        if (((undefined *)puVar7[-1] != (undefined *)puVar6[-1] ||
             (undefined *)*puVar7 != (undefined *)*puVar6) &&
           (bVar2 = Swift::_stringCompareWithSmolCheck
                              ((undefined *)puVar7[-1],(undefined *)*puVar7,
                               (_StringComparisonResult)(__int8)(undefined *)puVar6[-1]), !bVar2)) {
          return lVar3 == 0;
        }
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  if (uVar4 == *(ulong *)(param_1 + 0x10)) {
    return true;
  }
  if (uVar4 < *(ulong *)(param_1 + 0x10)) {
    return false;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10006ad88);
  (*pcVar1)();
}

