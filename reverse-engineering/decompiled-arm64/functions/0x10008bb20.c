// rea decompile_all
// name: FUN_10008bb20
// address: 0x10008bb20
// body: available
// range: 0x10008bb20-0x10008bec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_10008bb20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ID param_9,
             ID param_10,ulong param_11)

{
  long lVar1;
  code *pcVar2;
  NSString *pNVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined *self;
  ID IVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ID *pIVar11;
  ID local_98;
  
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar4 = CABasicAnimation::animationWithKeyPath_
                    ((ID)&_OBJC_CLASS___CABasicAnimation,"animationWithKeyPath:",pNVar3);
  IVar5 = CAMediaTimingFunction::functionWithName_
                    ((ID)&_OBJC_CLASS___CAMediaTimingFunction,"functionWithName:",
                     *(undefined8 *)PTR__kCAMediaTimingFunctionEaseInEaseOut_1006ff158);
  CABasicAnimation::setTimingFunction_(IVar4,"setTimingFunction:",IVar5);
  CABasicAnimation::setDuration_(IVar4,"setDuration:",param_1);
  IVar5 = _objc_msgSend(param_9,"presentationLayer");
  if (IVar5 == 0) {
    pIVar11 = (ID *)0x0;
  }
  else {
    IVar5 = _objc_msgSend(IVar5,"path");
    pIVar11 = (ID *)0x0;
    if (IVar5 != 0) {
      uVar6 = 0;
      local_98 = IVar5;
      FUN_100002ecc(0);
      pIVar11 = &local_98;
      Swift::__bridgeAnythingToObjectiveC(pIVar11,uVar6);
    }
  }
  CABasicAnimation::setFromValue_(IVar4,"setFromValue:",pIVar11);
  _swift_unknownObjectRelease(pIVar11);
  CABasicAnimation::setRemovedOnCompletion_(IVar4,"setRemovedOnCompletion:",1);
  self = &_OBJC_CLASS___NSBezierPath;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(param_10,"bounds");
  _CGRectGetMinX();
  uVar6 = param_1;
  _objc_msgSend(param_10,"bounds");
  _CGRectGetMidY();
  _objc_msgSend(IVar5,"moveToPoint:",param_1,uVar6);
  _objc_msgSend(param_10,"bounds");
  _CGRectGetMaxX();
  _objc_msgSend(IVar5,"curveToPoint:controlPoint1:controlPoint2:");
  IVar7 = _objc_msgSend(IVar5,"CGPath");
  CABasicAnimation::setToValue_(IVar4,"setToValue:",IVar7);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_9,"addAnimation:forKey:",IVar4,pNVar3);
  IVar4 = _objc_msgSend(IVar5,"CGPath");
  _objc_msgSend(param_9,"setPath:",IVar4);
  lVar1 = _TtC9NotchNook10WaveNSView::middlePoints;
  uVar10 = *(ulong *)(param_10 + _TtC9NotchNook10WaveNSView::middlePoints);
  if ((long)param_11 < *(long *)(uVar10 + 0x10)) {
    uVar8 = uVar10;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(param_10 + lVar1) = uVar10;
    if ((uVar8 & 1) == 0) {
      FUN_100196574();
    }
    if ((long)param_11 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10008bec0);
      (*pcVar2)();
    }
    if (*(ulong *)(uVar10 + 0x10) <= param_11) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10008bec4);
      (*pcVar2)();
    }
    lVar9 = uVar10 + param_11 * 0x30;
    *(undefined8 *)(lVar9 + 0x20) = param_7;
    *(undefined8 *)(lVar9 + 0x28) = param_8;
    *(undefined8 *)(lVar9 + 0x30) = param_3;
    *(undefined8 *)(lVar9 + 0x38) = param_4;
    *(undefined8 *)(lVar9 + 0x40) = param_5;
    *(undefined8 *)(lVar9 + 0x48) = param_6;
    *(ulong *)(param_10 + lVar1) = uVar10;
  }
  return 0;
}

