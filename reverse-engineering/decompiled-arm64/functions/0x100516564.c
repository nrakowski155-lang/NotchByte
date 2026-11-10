// rea decompile_all
// name: FUN_100516564
// address: 0x100516564
// body: available
// range: 0x100516564-0x100516717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_100516564(long *param_1,undefined *param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  bool bVar3;
  ID IVar4;
  ID IVar5;
  long *plVar6;
  ID unaff_x20;
  undefined8 uVar7;
  code *pcVar8;
  long *plVar9;
  
  _Var1.unknown = *(undefined **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::themeName);
  _Var2.unknown =
       (undefined *)((undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::themeName))[1];
  if ((((long *)_Var1.unknown == param_1 && _Var2.unknown == param_2) ||
      (bVar3 = Swift::_stringCompareWithSmolCheck
                         (_Var1,_Var2,(_StringComparisonResult)(__int8)param_1), bVar3)) ||
     (plVar6 = *(long **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::highlightr),
     plVar6 == (long *)0x0)) {
    uVar7 = 0;
  }
  else {
    pcVar8 = *(code **)(*plVar6 + 0xf0);
    _swift_retain(plVar6);
    (*pcVar8)(param_1,param_2);
    if (((ulong)param_1 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      (**(code **)(*plVar6 + 0xa0))();
      uVar7 = 0;
      if (param_1 != (long *)0x0) {
        plVar9 = *(long **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor);
        if ((plVar9 == (long *)0x0) &&
           (plVar9 = param_1, (**(code **)(*param_1 + 0x120))(), plVar9 == (long *)0x0)) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100516718);
          (*pcVar8)();
        }
        _objc_msgSend(unaff_x20,"setBackgroundColor:",plVar9);
        IVar4 = 0;
        (**(code **)(*param_1 + 0xa8))();
        if ((IVar4 != 0) &&
           ((IVar5 = _objc_msgSend(unaff_x20,"font"), IVar5 == 0 || (IVar5 != IVar4)))) {
          _objc_msgSend(unaff_x20,"setFont:",IVar4);
        }
        _swift_release(param_1);
        uVar7 = 1;
      }
    }
    _swift_release(plVar6);
  }
  return uVar7;
}

