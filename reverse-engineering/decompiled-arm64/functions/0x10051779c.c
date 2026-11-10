// rea decompile_all
// name: FUN_10051779c
// address: 0x10051779c
// body: available
// range: 0x10051779c-0x1005179bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005179bc to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10051779c(ID param_1)

{
  byte bVar1;
  ID self;
  undefined8 uVar2;
  ID IVar3;
  NSViewRepresentableContext NVar4;
  ID IVar5;
  long unaff_x20;
  ID local_58;
  
  self = _objc_msgSend(param_1,"documentView");
  if (self != 0) {
    uVar2 = 0;
    FUN_1005167d4(0);
    _swift_dynamicCastClass(self,uVar2);
    if (self == 0) {
      return 0;
    }
    IVar3 = _objc_msgSend(self,"delegate");
    NVar4.unknown = &DAT_10077c028;
    FUN_1001be828();
    SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar4);
    IVar5 = local_58;
    if ((IVar3 == 0) || (_swift_unknownObjectRelease(IVar3), IVar3 != IVar5)) {
      SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar4);
      _objc_msgSend(self,"setDelegate:",local_58);
    }
    local_58 = *(ID *)(unaff_x20 + 0x58);
    *(ID *)(self + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor) = local_58;
    FUN_10019ba98(&local_58);
    bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xb,0,0);
    if ((bVar1 & 1) != 0) {
      _objc_msgSend(param_1,"setAdditionalSafeAreaInsets:",*(undefined8 *)(unaff_x20 + 0xa0),0,
                    *(undefined8 *)(unaff_x20 + 0xa0),0);
    }
    IVar5 = _objc_msgSend(self,"textContainer");
    if (IVar5 != 0) {
      _objc_msgSend(IVar5,"setLineFragmentPadding:",
                    *(double *)(unaff_x20 + 0x98) + *(double *)(unaff_x20 + 0x98));
    }
    _objc_msgSend(self,"setTextContainerInset:",0,
                  *(double *)(self + _TtC10CodeEditor14UXCodeTextView::botPad) * 0.5);
    _objc_msgSend(param_1,"setHasVerticalScroller:",(ulong)*(byte *)(unaff_x20 + 200));
    FUN_100517130(self);
  }
  return 0;
}

