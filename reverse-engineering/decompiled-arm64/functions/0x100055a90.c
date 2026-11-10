// rea decompile_all
// name: FUN_100055a90
// address: 0x100055a90
// body: available
// range: 0x100055a90-0x100055bef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100055bec to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100055a90(void)

{
  undefined *self;
  ID self_00;
  NSString *pNVar1;
  NSArray *pNVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  self = &_OBJC_CLASS___NSTask;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"setLaunchPath:",pNVar1);
  FUN_1000025c4(&DAT_10075ee30);
  _swift_initStaticObject();
  pNVar2 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"setArguments:",pNVar2);
  local_40 = 0;
  IVar3 = _objc_msgSend(self_00,"launchAndReturnError:",&local_40);
  if ((int)IVar3 == 0) {
    uVar4 = local_40;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_errorRelease(uVar4);
  }
  _objc_msgSend(self_00,"waitUntilExit");
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

