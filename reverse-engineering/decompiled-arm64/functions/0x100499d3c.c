// rea decompile_all
// name: FUN_100499d3c
// address: 0x100499d3c
// body: available
// range: 0x100499d3c-0x100499def inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100499dec to 0x10049a188 FUN_10049a188 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100499d3c(long param_1)

{
  bool bVar1;
  long unaff_x20;
  NSObject *pNVar2;
  long lVar3;
  NSObject *pNVar4;
  
  lVar3 = *(long *)(unaff_x20 + 0x20);
  if ((*(undefined **)(lVar3 + 0x10) == *(undefined **)(param_1 + 0x10) &&
       *(undefined **)(lVar3 + 0x18) == *(undefined **)(param_1 + 0x18)) ||
     (bVar1 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(lVar3 + 0x10),
                         (_StringGuts)*(undefined **)(lVar3 + 0x18),
                         (_StringComparisonResult)(__int8)*(undefined **)(param_1 + 0x10)), bVar1))
  {
    FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
    pNVar4 = *(NSObject **)(lVar3 + 0x20);
    pNVar2 = *(NSObject **)(param_1 + 0x20);
    _swift_retain(lVar3);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar4,pNVar2);
    _swift_release(lVar3);
    if (bVar1) {
      return;
    }
  }
  FUN_10049a188();
  return;
}

