// rea decompile_all
// name: FUN_10007613c
// address: 0x10007613c
// body: available
// range: 0x10007613c-0x1000762fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10007613c(ID param_1,undefined8 param_2,long param_3)

{
  ID IVar1;
  undefined *self;
  ID IVar2;
  undefined1 auStack_a0 [16];
  byte local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined2 uStack_58;
  undefined6 local_56;
  undefined2 uStack_50;
  undefined8 uStack_4e;
  
  IVar2 = param_1;
  _swift_dynamicCastObjCClass(param_1,&_OBJC_CLASS___NSTextView);
  if (IVar2 != 0) {
    _swift_unknownObjectRetain(param_1);
    IVar1 = NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
    _objc_msgSend(IVar2,"setBackgroundColor:",IVar1);
    self = &_OBJC_CLASS___NSMutableParagraphStyle;
    _objc_allocWithZone();
    IVar1 = _objc_msgSend((ID)self,"init");
    _objc_msgSend(IVar1,"setLineBreakStrategy:",1);
    _objc_msgSend(IVar2,"setDefaultParagraphStyle:",IVar1);
    IVar1 = _objc_msgSend(IVar2,"enclosingScrollView");
    if (IVar1 != 0) {
      uStack_68 = *(undefined8 *)(param_3 + 0x10);
      local_70 = *(undefined8 *)(param_3 + 8);
      uStack_60 = *(undefined8 *)(param_3 + 0x18);
      uStack_58 = (undefined2)*(undefined8 *)(param_3 + 0x20);
      uStack_4e = *(undefined8 *)(param_3 + 0x2a);
      local_56 = (undefined6)*(undefined8 *)(param_3 + 0x22);
      uStack_50 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x22) >> 0x30);
      FUN_100018308(&local_70,FUN_1000152c8);
      FUN_1001874d0(auStack_a0);
      FUN_100018308(&local_70,FUN_1000153a4);
      _swift_bridgeObjectRelease(local_80);
      _objc_msgSend(IVar1,"setHasVerticalScroller:",(ulong)local_90);
    }
    IVar2 = _objc_msgSend(IVar2,"enclosingScrollView");
    if (IVar2 != 0) {
      _objc_msgSend(IVar2,"setAdditionalSafeAreaInsets:",0x4024000000000000,0,0x4024000000000000,0);
    }
    _swift_unknownObjectRelease(param_1);
  }
  return;
}

