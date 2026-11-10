// rea decompile_all
// name: FUN_1001ac1c4
// address: 0x1001ac1c4
// body: available
// range: 0x1001ac1c4-0x1001ac287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001ac1c4(undefined *param_1,undefined *param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar5 = *(long *)(param_3 + 0x10);
  if (lVar5 == 0) {
LAB_1001ac220:
    uVar4 = 0;
  }
  else {
    if (*(undefined **)(param_3 + 0x20) != param_1 || *(undefined **)(param_3 + 0x28) != param_2) {
      bVar3 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(param_3 + 0x20),
                         (_StringGuts)*(undefined **)(param_3 + 0x28),
                         (_StringComparisonResult)(__int8)param_1);
      if (!bVar3) {
        if (lVar5 == 1) goto LAB_1001ac220;
        puVar6 = (undefined8 *)(param_3 + 0x38);
        lVar7 = 1;
        while( true ) {
          lVar1 = lVar7 + 1;
          if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1001ac288);
            (*pcVar2)();
          }
          if (((undefined *)puVar6[-1] == param_1 && (undefined *)*puVar6 == param_2) ||
             (bVar3 = Swift::_stringCompareWithSmolCheck
                                ((undefined *)puVar6[-1],(undefined *)*puVar6,
                                 (_StringComparisonResult)(__int8)param_1), bVar3)) break;
          lVar7 = lVar7 + 1;
          puVar6 = puVar6 + 2;
          if (lVar1 == lVar5) {
            return 0;
          }
        }
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

