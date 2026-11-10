// rea decompile_all
// name: FUN_100491f9c
// address: 0x100491f9c
// body: available
// range: 0x100491f9c-0x1004920a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100491f9c(void)

{
  long lVar1;
  long lVar2;
  ID self;
  long unaff_x20;
  long *plVar3;
  code *pcVar4;
  
  _swift_getObjectType();
  plVar3 = *(long **)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar4 = *(code **)(*plVar3 + 0x58);
  _swift_retain(plVar3);
  (*pcVar4)();
  lVar2 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  lVar1 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if (*(char *)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
    self = unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(self,"removeObserver:forKeyPath:");
    }
    *(undefined1 *)(unaff_x20 + lVar1) = 0;
    _swift_unknownObjectWeakAssign(unaff_x20 + lVar2,0);
  }
  (**(code **)(*plVar3 + 0x60))();
  _swift_release(plVar3);
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,"dealloc");
  return;
}

