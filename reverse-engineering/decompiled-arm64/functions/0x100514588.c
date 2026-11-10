// rea decompile_all
// name: FUN_100514588
// address: 0x100514588
// body: available
// range: 0x100514588-0x100514737 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100514700 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100514734 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

_StringGuts FUN_100514588(undefined *param_1,_StringGuts param_2)

{
  bool bVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  ulong *puVar4;
  undefined8 uVar5;
  ID unaff_x20;
  
  _Var2.unknown = (undefined *)_objc_msgSend(unaff_x20,"textStorage");
  if ((ulong *)_Var2.unknown == (ulong *)0x0) {
LAB_10051465c:
    if (param_2.unknown == (undefined *)0x0) {
      return (_StringGuts)(undefined *)0x0;
    }
  }
  else {
    _Var3.unknown = (undefined *)0x0;
    FUN_10051c7a8();
    _swift_dynamicCastClass();
    if (((ulong *)_Var2.unknown == (ulong *)0x0) ||
       ((**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *(ulong *)_Var2.unknown) + 0x90))(),
       _Var3.unknown == (undefined *)0x0)) goto LAB_10051465c;
    if (param_2.unknown == (undefined *)0x0) {
      _swift_bridgeObjectRelease(_Var3.unknown);
      param_1 = (undefined *)0x0;
    }
    else {
      if (_Var2.unknown == param_1 && _Var3.unknown == param_2.unknown) {
        _swift_bridgeObjectRelease(param_2.unknown);
        param_2.unknown = _Var3.unknown;
        goto LAB_100514720;
      }
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var3,(_StringComparisonResult)(__int8)param_1);
      _swift_bridgeObjectRelease(_Var3.unknown);
      if (bVar1) goto LAB_100514720;
    }
  }
  puVar4 = (ulong *)_objc_msgSend(unaff_x20,"textStorage");
  if (puVar4 != (ulong *)0x0) {
    uVar5 = 0;
    FUN_10051c7a8(0);
    _swift_dynamicCastClass(puVar4,uVar5);
    if (puVar4 == (ulong *)0x0) {
      _swift_bridgeObjectRelease(param_2.unknown);
    }
    else {
      (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *puVar4) + 0x98))
                (param_1,param_2.unknown);
    }
    return (_StringGuts)(undefined *)0x0;
  }
LAB_100514720:
  _swift_bridgeObjectRelease(param_2.unknown);
  return (_StringGuts)param_2.unknown;
}

