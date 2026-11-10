// rea decompile_all
// name: FUN_1000a22f0
// address: 0x1000a22f0
// body: available
// range: 0x1000a22f0-0x1000a2513 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

code * FUN_1000a22f0(undefined8 param_1,code *param_2,undefined8 param_3,ID param_4,
                    undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined *puVar2;
  void *aBlock;
  long unaff_x20;
  long lVar3;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  lVar3 = *(long *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer);
  if (lVar3 != 0) {
    NSAnimationContext::beginGrouping((ID)&_OBJC_CLASS___NSAnimationContext,"beginGrouping");
    CATransaction::begin((ID)&_OBJC_CLASS___CATransaction,"begin");
    CATransaction::setAnimationDuration_
              ((ID)&_OBJC_CLASS___CATransaction,"setAnimationDuration:",param_1);
    if (param_4 == 0) {
      param_4 = CAMediaTimingFunction::functionWithName_
                          ((ID)&_OBJC_CLASS___CAMediaTimingFunction,"functionWithName:",
                           *(undefined8 *)PTR__kCAMediaTimingFunctionDefault_1006ff150);
    }
    CATransaction::setAnimationTimingFunction_
              ((ID)&_OBJC_CLASS___CATransaction,"setAnimationTimingFunction:",param_4);
    puVar2 = &DAT_10070ace0;
    _swift_allocObject(&DAT_10070ace0,0x28,7);
    *(long *)(puVar2 + 0x10) = unaff_x20;
    *(undefined8 *)(puVar2 + 0x18) = param_5;
    *(undefined8 *)(puVar2 + 0x20) = param_6;
    local_80 = FUN_1000a3850;
    local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_98 = 0x42000000;
    local_90 = thunk_FUN_1001ac5c0;
    puStack_88 = &DAT_10070acf8;
    local_78 = puVar2;
    aBlock = __Block_copy(&local_a0);
    puVar2 = local_78;
    FUN_100009df4(param_5,param_6);
    _swift_release(puVar2);
    CATransaction::setCompletionBlock_
              ((ID)&_OBJC_CLASS___CATransaction,"setCompletionBlock:",aBlock);
    __Block_release(aBlock);
    (*param_2)(lVar3);
    if (SCARRY8(*(long *)(unaff_x20 + _TtC9NotchNook12BetterWindow::openTransactions),1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1000a2514);
      (*pcVar1)();
    }
    *(long *)(unaff_x20 + _TtC9NotchNook12BetterWindow::openTransactions) =
         *(long *)(unaff_x20 + _TtC9NotchNook12BetterWindow::openTransactions) + 1;
    CATransaction::commit((ID)&_OBJC_CLASS___CATransaction,"commit");
    NSAnimationContext::endGrouping((ID)&_OBJC_CLASS___NSAnimationContext,"endGrouping");
    param_2 = (code *)0x0;
  }
  return param_2;
}

