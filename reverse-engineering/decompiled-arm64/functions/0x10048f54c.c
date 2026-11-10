// rea decompile_all
// name: FUN_10048f54c
// address: 0x10048f54c
// body: available
// range: 0x10048f54c-0x10048f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048f6ac to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048f54c(void)

{
  long lVar1;
  ID self;
  NSString *pNVar2;
  ulong uVar3;
  long lVar4;
  long *unaff_x20;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  
  lVar4 = *(long *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x68));
  if (lVar4 == 0) {
    return;
  }
  uVar7 = *(undefined8 *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x70));
  lVar6 = *(long *)(lVar4 + 0x10);
  plVar5 = *(long **)(lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar8 = *(code **)(*plVar5 + 0x58);
  _swift_retain(lVar4);
  _swift_retain(plVar5);
  (*pcVar8)();
  lVar1 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if ((*(byte *)(lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0) {
    self = lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      uVar3 = 0;
      FUN_100490a24(0,uVar7);
      if ((uVar3 & 1) == 0) {
        uVar3 = 1;
        FUN_100490a24(1,uVar7);
        uVar7 = 0xb;
        if ((uVar3 & 1) == 0) {
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 7;
      }
      _objc_msgSend(self,"addObserver:forKeyPath:options:context:",lVar6,pNVar2,uVar7,&DAT_100784448
                   );
    }
    *(undefined1 *)(lVar6 + lVar1) = 1;
  }
  (**(code **)(*plVar5 + 0x60))();
  _swift_release(lVar4);
  _swift_release(plVar5);
  return;
}

