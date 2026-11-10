// rea decompile_all
// name: FUN_10006dfd4
// address: 0x10006dfd4
// body: available
// range: 0x10006dfd4-0x10006e127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006dfd4(long *param_1,long *param_2)

{
  code *pcVar1;
  bool bVar2;
  Animation AVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double local_48;
  
  lVar4 = *param_1;
  lVar6 = *(long *)(lVar4 + 0x10);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10006e11c);
    (*pcVar1)();
  }
  lVar5 = *param_2;
  lVar7 = *(long *)(lVar5 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10006e120);
    (*pcVar1)();
  }
  if ((*(undefined **)(lVar4 + 0x20) != *(undefined **)(lVar5 + 0x20) ||
       *(undefined **)(lVar4 + 0x28) != *(undefined **)(lVar5 + 0x28)) &&
     (bVar2 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(lVar4 + 0x20),
                         (_StringGuts)*(undefined **)(lVar4 + 0x28),
                         (_StringComparisonResult)(__int8)*(undefined **)(lVar5 + 0x20)), !bVar2)) {
    if (lVar6 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10006e124);
      (*pcVar1)();
    }
    if (lVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10006e128);
      (*pcVar1)();
    }
    if ((*(undefined **)(lVar4 + 0x30) == *(undefined **)(lVar5 + 0x30) &&
         *(undefined **)(lVar4 + 0x38) == *(undefined **)(lVar5 + 0x38)) ||
       (bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)*(undefined **)(lVar4 + 0x30),
                           (_StringGuts)*(undefined **)(lVar4 + 0x38),
                           (_StringComparisonResult)(__int8)*(undefined **)(lVar5 + 0x30)), bVar2))
    {
      FUN_10006d5ec();
      AVar3.unknown = &DAT_100760110;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue((State)(char)AVar3.unknown);
      if (local_48 < 15.0) {
        AVar3 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar3);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        SwiftUI::_withAnimation();
        _swift_release(AVar3.unknown);
      }
    }
  }
  return;
}

