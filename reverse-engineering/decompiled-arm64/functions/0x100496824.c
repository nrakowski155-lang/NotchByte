// rea decompile_all
// name: FUN_100496824
// address: 0x100496824
// body: available
// range: 0x100496824-0x100496903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_100496824(long param_1,long param_2)

{
  bool bVar1;
  NSObject *pNVar2;
  NSObject *pNVar3;
  
  if ((*(undefined **)(param_1 + 0x18) != *(undefined **)(param_2 + 0x18) ||
       *(undefined **)(param_1 + 0x20) != *(undefined **)(param_2 + 0x20)) &&
     (bVar1 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(param_1 + 0x18),
                         (_StringGuts)*(undefined **)(param_1 + 0x20),
                         (_StringComparisonResult)(__int8)*(undefined **)(param_2 + 0x18)), !bVar1))
  {
    return false;
  }
  pNVar2 = (NSObject *)(param_1 + 0x10);
  _swift_unknownObjectWeakLoadStrong();
  pNVar3 = (NSObject *)(param_2 + 0x10);
  _swift_unknownObjectWeakLoadStrong();
  if (pNVar2 == (NSObject *)0x0) {
    if (pNVar3 == (NSObject *)0x0) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else if (pNVar3 == (NSObject *)0x0) {
    bVar1 = false;
  }
  else {
    FUN_10000f128(0,&DAT_100779498,&PTR__OBJC_CLASS___NSUserDefaults_100746b10);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar2,pNVar3);
  }
  return bVar1;
}

