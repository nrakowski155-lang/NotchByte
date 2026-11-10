// rea decompile_all
// name: FUN_1004a4fe0
// address: 0x1004a4fe0
// body: available
// range: 0x1004a4fe0-0x1004a52ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ID FUN_1004a4fe0(double param_1,undefined8 param_2,long param_3)

{
  undefined *self;
  ID self_00;
  ID IVar1;
  long lVar2;
  NSString *pNVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  self = &_OBJC_CLASS___NSSegmentedControl;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  uVar5 = *(ulong *)(param_3 + 0x10);
  _objc_msgSend(self_00,"setSegmentCount:",uVar5);
  _objc_msgSend(self_00,"setSegmentStyle:",4);
  _objc_msgSend(self_00,"setTarget:");
  _objc_msgSend(self_00,"setAction:","segmentedControlAction:");
  if (DAT_100779e60 != -1) {
    _swift_once(&DAT_100779e60,FUN_1004a4f14);
  }
  _objc_msgSend(self_00,"setIdentifier:",DAT_100784478);
  IVar1 = _objc_msgSend(self_00,"cell");
  if ((IVar1 != 0) &&
     (_swift_dynamicCastObjCClass(IVar1,&_OBJC_CLASS___NSSegmentedCell), IVar1 != 0)) {
    _objc_msgSend(IVar1,"setControlSize:",0);
    _objc_msgSend(IVar1,"setTrackingMode:",0);
  }
  FUN_1004a5320(param_3);
  _objc_msgSend(self_00,"setFrame:",0,0,(double)uVar5 + 1.0 + param_1 * (double)uVar5,param_2);
  if (uVar5 != 0) {
    _swift_bridgeObjectRetain(param_3);
    uVar6 = 0;
    plVar7 = (long *)(param_3 + 0x28);
    do {
      lVar2 = plVar7[-1];
      lVar4 = *plVar7;
      _swift_getObjectType(lVar2);
      (**(code **)(lVar4 + 0x10))(lVar2,lVar4);
      pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(lVar4);
      _objc_msgSend(self_00,"setLabel:forSegment:",pNVar3,uVar6);
      _objc_msgSend(self_00,"setWidth:forSegment:",param_1,uVar6);
      IVar1 = _objc_msgSend(self_00,"cell");
      if ((IVar1 != 0) &&
         (_swift_dynamicCastObjCClass(IVar1,&_OBJC_CLASS___NSSegmentedCell), IVar1 != 0)) {
        _objc_msgSend(IVar1,"setTag:forSegment:",uVar6,uVar6);
      }
      uVar6 = uVar6 + 1;
      plVar7 = plVar7 + 2;
    } while (uVar5 != uVar6);
    _swift_bridgeObjectRelease(param_3);
  }
  return self_00;
}

