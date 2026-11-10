// rea decompile_all
// name: FUN_100516294
// address: 0x100516294
// body: available
// range: 0x100516294-0x100516563 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_100516294(double param_1,ulong param_2,long *param_3)

{
  long *plVar1;
  long *self;
  ID IVar2;
  ID IVar3;
  long *plVar4;
  ID unaff_x20;
  undefined8 uVar5;
  code *pcVar6;
  double dVar7;
  
  plVar4 = *(long **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::highlightr);
  if (plVar4 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    plVar1 = param_3;
    dVar7 = param_1;
    if (param_3 == (long *)0x0) {
      param_2 = *(ulong *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::themeName);
      plVar1 = (long *)((ulong *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::themeName))[1];
      _swift_bridgeObjectRetain(plVar1);
    }
    pcVar6 = *(code **)(*plVar4 + 0xf0);
    _swift_retain(plVar4);
    _swift_bridgeObjectRetain(param_3);
    (*pcVar6)(param_2,plVar1);
    _swift_bridgeObjectRelease();
    if ((param_2 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      (**(code **)(*plVar4 + 0xa0))();
      uVar5 = 0;
      if (plVar1 != (long *)0x0) {
        pcVar6 = *(code **)(*plVar1 + 0xa8);
        self = plVar1;
        (*pcVar6)();
        if ((self == (long *)0x0) || (_objc_msgSend((ID)self,"pointSize"), dVar7 != param_1)) {
          IVar2 = 0;
          (*pcVar6)();
          if (IVar2 == 0) {
            IVar2 = 0;
          }
          else {
            IVar2 = _objc_msgSend(IVar2,"fontWithSize:",param_1);
          }
          (**(code **)(*plVar1 + 0xb0))();
          (**(code **)(*plVar1 + 0xc0))();
          if (IVar2 == 0) {
            IVar2 = 0;
          }
          else {
            IVar2 = _objc_msgSend(IVar2,"fontWithSize:",param_1);
          }
          (**(code **)(*plVar1 + 200))();
          (**(code **)(*plVar1 + 0xd8))();
          if (IVar2 == 0) {
            IVar2 = 0;
          }
          else {
            IVar2 = _objc_msgSend(IVar2,"fontWithSize:",param_1);
          }
          (**(code **)(*plVar1 + 0xe0))();
          IVar3 = *(ID *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor);
          if ((*(ID *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor) == 0) &&
             ((**(code **)(*plVar1 + 0x120))(), IVar3 = IVar2, IVar2 == 0)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100516564);
            (*pcVar6)();
          }
          _objc_msgSend(unaff_x20,"setBackgroundColor:",IVar3);
          IVar2 = 0;
          (*pcVar6)();
          if ((IVar2 != 0) &&
             ((IVar3 = _objc_msgSend(unaff_x20,"font"), IVar3 == 0 || (IVar3 != IVar2)))) {
            _objc_msgSend(unaff_x20,"setFont:",IVar2);
          }
        }
        _swift_release(plVar1);
        uVar5 = 1;
      }
    }
    _swift_release(plVar4);
  }
  return uVar5;
}

