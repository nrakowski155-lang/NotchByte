// rea decompile_all
// name: FUN_100147818
// address: 0x100147818
// body: available
// range: 0x100147818-0x1001478eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001478d0 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100147818(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  ID self;
  _StringGuts _Var2;
  undefined *puVar3;
  
  _Var2.unknown = (undefined *)param_1[1];
  puVar3 = (undefined *)param_2[1];
  if (_Var2.unknown == (undefined *)0x0) {
    if (puVar3 == (undefined *)0x0) {
      return;
    }
  }
  else {
    if (puVar3 == (undefined *)0x0) {
      return;
    }
    if ((undefined *)*param_1 == (undefined *)*param_2 && _Var2.unknown == puVar3) {
      return;
    }
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((undefined *)*param_1,_Var2,
                       (_StringComparisonResult)(__int8)(undefined *)*param_2);
    if (bVar1) {
      return;
    }
  }
  if (DAT_100759b40 != -1) {
    _swift_once(&DAT_100759b40,FUN_100094c7c);
  }
  if ((*(byte *)(DAT_100762f00 + 0x51) & 1) != 0) {
    return;
  }
  self = NSHapticFeedbackManager::defaultPerformer
                   ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
  NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
            (self,"performFeedbackPattern:performanceTime:",2,1);
  _swift_unknownObjectRelease(self);
  return;
}

