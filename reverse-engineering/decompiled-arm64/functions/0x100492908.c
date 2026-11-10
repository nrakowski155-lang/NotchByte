// rea decompile_all
// name: FUN_100492908
// address: 0x100492908
// body: available
// range: 0x100492908-0x100492a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100492a68 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100492908(void)

{
  long lVar1;
  ID self;
  NSString *pNVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x20;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  plVar5 = *(long **)(lVar1 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar7 = *(code **)(*plVar5 + 0x58);
  _swift_retain(plVar5);
  (*pcVar7)();
  lVar3 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if (*(char *)(lVar1 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
    self = lVar1 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(self,"removeObserver:forKeyPath:",lVar1,pNVar2);
    }
    *(undefined1 *)(lVar1 + lVar6) = 0;
    _swift_unknownObjectWeakAssign(lVar1 + lVar3,0);
  }
  (**(code **)(*plVar5 + 0x60))();
  _swift_release(plVar5);
  lVar6 = *(long *)(unaff_x20 + 0x18);
  if (lVar6 != 0) {
    lVar3 = lVar6 + 0x10;
    _swift_weakLoadStrong();
    if (lVar3 == 0) {
      _swift_retain(lVar6);
    }
    else {
      uVar4 = *(undefined8 *)(lVar3 + 0x20);
      *(code **)(lVar3 + 0x18) = FUN_100003668;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      _swift_retain(lVar6);
      _swift_release(lVar3);
      _swift_release(uVar4);
    }
    FUN_10049f304();
    _swift_release(lVar6);
    return;
  }
  return;
}

