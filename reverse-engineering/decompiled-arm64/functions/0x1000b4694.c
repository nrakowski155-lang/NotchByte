// rea decompile_all
// name: FUN_1000b4694
// address: 0x1000b4694
// body: available
// range: 0x1000b4694-0x1000b4797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b4694(long *param_1,long *param_2)

{
  code *pcVar1;
  bool bVar2;
  _StringGuts _Var3;
  Animation AVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined7 extraout_var;
  
  lVar5 = *param_1;
  lVar7 = *(long *)(lVar5 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000b478c);
    (*pcVar1)();
  }
  lVar6 = *param_2;
  lVar8 = *(long *)(lVar6 + 0x10);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000b4790);
    (*pcVar1)();
  }
  if ((*(undefined **)(lVar5 + 0x20) != *(undefined **)(lVar6 + 0x20) ||
       *(undefined **)(lVar5 + 0x28) != *(undefined **)(lVar6 + 0x28)) &&
     (bVar2 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(lVar5 + 0x20),
                         (_StringGuts)*(undefined **)(lVar5 + 0x28),
                         (_StringComparisonResult)(__int8)*(undefined **)(lVar6 + 0x20)), !bVar2)) {
    if (lVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1000b4794);
      (*pcVar1)();
    }
    if (lVar8 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1000b4798);
      (*pcVar1)();
    }
    _Var3.unknown = *(undefined **)(lVar5 + 0x30);
    if (_Var3.unknown != *(undefined **)(lVar6 + 0x30) ||
        *(undefined **)(lVar5 + 0x38) != *(undefined **)(lVar6 + 0x38)) {
      bVar2 = Swift::_stringCompareWithSmolCheck
                        (_Var3,(_StringGuts)*(undefined **)(lVar5 + 0x38),
                         (_StringComparisonResult)(__int8)*(undefined **)(lVar6 + 0x30));
      _Var3.unknown = (undefined *)CONCAT71(extraout_var,bVar2);
      if (!bVar2) {
        return;
      }
    }
    AVar4 = SwiftUI::Animation::easeInOut(0.5,_Var3.unknown);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    SwiftUI::_withAnimation();
    _swift_release(AVar4.unknown);
  }
  return;
}

