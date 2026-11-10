// rea decompile_all
// name: FUN_1000b504c
// address: 0x1000b504c
// body: available
// range: 0x1000b504c-0x1000b524b inclusive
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

ID FUN_1000b504c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8,ulong param_9
                )

{
  NSString *pNVar1;
  ID self;
  NSNumber *pNVar2;
  
  _swift_bridgeObjectRetain(param_5);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_5);
  self = CASpringAnimation::animationWithKeyPath_
                   ((ID)&_OBJC_CLASS___CASpringAnimation,"animationWithKeyPath:",pNVar1);
  CASpringAnimation::setFillMode_
            (self,"setFillMode:",*(undefined8 *)PTR__kCAFillModeForwards_1006ff138);
  CASpringAnimation::setRemovedOnCompletion_(self,"setRemovedOnCompletion:",0);
  CASpringAnimation::setAllowsOverdamping_(self,"setAllowsOverdamping:",1);
  CASpringAnimation::setMass_(self,"setMass:",param_1);
  CASpringAnimation::setStiffness_(self,"setStiffness:",param_2);
  CASpringAnimation::setDamping_(self,"setDamping:",param_3);
  CASpringAnimation::settlingDuration(self,"settlingDuration");
  CASpringAnimation::setDuration_(self,"setDuration:");
  if ((param_7 & 1) == 0) {
    pNVar2 = (extension_Foundation)::CoreGraphics::CGFloat::_bridgeToObjectiveC();
  }
  else {
    pNVar2 = (NSNumber *)0x0;
  }
  CASpringAnimation::setFromValue_(self,"setFromValue:",pNVar2);
  _swift_unknownObjectRelease(pNVar2);
  if ((param_9 & 1) == 0) {
    pNVar2 = (extension_Foundation)::CoreGraphics::CGFloat::_bridgeToObjectiveC();
  }
  else {
    pNVar2 = (NSNumber *)0x0;
  }
  CASpringAnimation::setToValue_(self,"setToValue:",pNVar2);
  _swift_unknownObjectRelease(pNVar2);
  return self;
}

