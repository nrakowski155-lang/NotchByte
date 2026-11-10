// rea decompile_all
// name: thunk_FUN_10048d964
// address: 0x10048f474
// body: available
// range: 0x10048f474-0x10048f477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void thunk_FUN_10048d964(void)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ID self;
  NSString *pNVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long unaff_x22;
  code *pcVar11;
  
  uVar2 = *(ulong *)(unaff_x22 + 0x10);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x18));
  if (uVar2 >> 0x3e == 0) {
    lVar8 = *(long *)((uVar2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)(uVar2 & 0xffffffffffffff8);
    if ((long)*(undefined **)(unaff_x22 + 0x10) < 0) {
      _Var1.unknown = *(undefined **)(unaff_x22 + 0x10);
    }
    lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar8 != 0) {
    if (lVar8 < 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10048db28);
      (*pcVar11)();
    }
    lVar5 = *(long *)(unaff_x22 + 0x10);
    _swift_bridgeObjectRetain();
    lVar10 = 0;
    do {
      if ((uVar2 & 0xc000000000000001) == 0) {
        lVar6 = *(long *)(lVar5 + 0x20 + lVar10 * 8);
      }
      else {
        lVar6 = lVar10;
        FUN_100493c68(lVar10,*(undefined8 *)(unaff_x22 + 0x10));
      }
      plVar9 = *(long **)(lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
      pcVar11 = *(code **)(*plVar9 + 0x58);
      _swift_retain(plVar9);
      (*pcVar11)();
      lVar4 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      lVar3 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
      if (*(char *)(lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
        self = lVar6 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
        _swift_unknownObjectWeakLoadStrong();
        if (self != 0) {
          pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _objc_msgSend(self,"removeObserver:forKeyPath:",lVar6,pNVar7);
        }
        *(undefined1 *)(lVar6 + lVar3) = 0;
        _swift_unknownObjectWeakAssign(lVar6 + lVar4,0);
      }
      lVar10 = lVar10 + 1;
      (**(code **)(*plVar9 + 0x60))();
      _swift_release(plVar9);
    } while (lVar8 != lVar10);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x10));
  }
                    /* WARNING: Could not recover jumptable at 0x00010048db00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

