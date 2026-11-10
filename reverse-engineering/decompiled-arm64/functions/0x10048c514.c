// rea decompile_all
// name: FUN_10048c514
// address: 0x10048c514
// body: available
// range: 0x10048c514-0x10048c61b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048c514(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ID self;
  NSString *pNVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  long unaff_x22;
  long lVar8;
  
  lVar1 = *(long *)(unaff_x22 + 0x10);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x18));
  plVar6 = *(long **)(lVar1 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar5 = *(code **)(*plVar6 + 0x58);
  _swift_retain(plVar6);
  (*pcVar5)();
  lVar3 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  lVar2 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if (*(char *)(lVar1 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
    lVar8 = *(long *)(unaff_x22 + 0x10);
    self = lVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      uVar7 = *(undefined8 *)(unaff_x22 + 0x10);
      pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(self,"removeObserver:forKeyPath:",uVar7,pNVar4);
    }
    *(undefined1 *)(lVar1 + lVar2) = 0;
    _swift_unknownObjectWeakAssign(lVar8 + lVar3,0);
  }
  (**(code **)(*plVar6 + 0x60))();
  _swift_release(plVar6);
                    /* WARNING: Could not recover jumptable at 0x00010048c618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

