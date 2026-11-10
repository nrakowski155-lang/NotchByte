// rea decompile_all
// name: FUN_100574aac
// address: 0x100574aac
// body: available
// range: 0x100574aac-0x100574d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x000100574ce0) */
/* WARNING: Removing unreachable block (ram,0x000100574b54) */

undefined1  [16] FUN_100574aac(undefined8 *param_1,undefined8 param_2,long param_3)

{
  URL UVar1;
  undefined8 uVar2;
  NSDataReadingOptions NVar3;
  ID IVar4;
  undefined *self;
  ID IVar5;
  long extraout_x8;
  long unaff_x21;
  NSDataReadingOptions contentsOf;
  long lVar6;
  Data unaff_x28;
  undefined1 auVar7 [16];
  undefined1 auStack_70 [8];
  ID local_68;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar6 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  contentsOf.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar2 = param_2;
  FUN_100596090(param_2,*(undefined8 *)(param_3 + 8));
  FUN_100574d90(contentsOf.unknown);
  if (unaff_x21 == 0) {
    NVar3.unknown = contentsOf.unknown;
    FUN_100574fc0(param_1[2],param_1[3],param_1[4],param_1[5],contentsOf.unknown);
    IVar4 = NSTextView::scrollableTextView((ID)&_OBJC_CLASS___NSTextView,"scrollableTextView");
    NSTextView::setFrame_(IVar4,"setFrame:",0,0,*param_1,param_1[1]);
    IVar4 = NSTextView::documentView(IVar4,"documentView");
    if ((IVar4 == 0) || (_swift_dynamicCastObjCClass(IVar4,&_OBJC_CLASS___NSTextView), IVar4 == 0))
    {
      self = &_OBJC_CLASS___NSTextView;
      _objc_allocWithZone();
      IVar4 = _objc_msgSend((ID)self,"init");
    }
    NSThread::sleepForTimeInterval_
              ((ID)&_OBJC_CLASS___NSThread,"sleepForTimeInterval:",0x3fb999999999999a);
    IVar5 = _objc_msgSend(IVar4,"textStorage");
    if (IVar5 != 0) {
      _objc_msgSend(IVar5,"setAttributedString:",uVar2);
    }
    IVar5 = NSPrintOperation::printOperationWithView_printInfo_
                      ((ID)&_OBJC_CLASS___NSPrintOperation,"printOperationWithView:printInfo:",IVar4
                       ,NVar3.unknown);
    NSPrintOperation::setShowsPrintPanel_(IVar5,"setShowsPrintPanel:",0);
    NSPrintOperation::setShowsProgressPanel_(IVar5,"setShowsProgressPanel:",0);
    NSPrintOperation::runOperation(IVar5,"runOperation");
    param_2 = 0;
    unaff_x28 = Foundation::Data::_init(contentsOf);
    local_68 = IVar4;
    (**(code **)(lVar6 + 8))(contentsOf.unknown,UVar1.unknown);
  }
  else {
    _swift_willThrow();
  }
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = unaff_x28.unknown;
  return auVar7;
}

