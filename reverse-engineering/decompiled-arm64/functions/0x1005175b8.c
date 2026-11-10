// rea decompile_all
// name: FUN_1005175b8
// address: 0x1005175b8
// body: available
// range: 0x1005175b8-0x10051779b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1005175b8(void)

{
  byte bVar1;
  ID IVar2;
  NSViewRepresentableContext NVar3;
  ID IVar4;
  undefined *self;
  long unaff_x20;
  undefined8 uVar5;
  undefined8 local_60;
  undefined8 local_58;
  
  IVar2 = 0;
  FUN_1005167d4();
  _objc_allocWithZone();
  IVar2 = _objc_msgSend(IVar2,"init");
  local_58 = *(undefined8 *)(unaff_x20 + 0x58);
  *(undefined8 *)(IVar2 + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor) = local_58;
  FUN_10019ba98(&local_58);
  _objc_msgSend(IVar2,"setAutoresizingMask:",0x12);
  NVar3.unknown = &DAT_10077c028;
  FUN_1001be828();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar3);
  _objc_msgSend(IVar2,"setDelegate:",local_60);
  _objc_msgSend(IVar2,"setAllowsUndo:",(ulong)*(byte *)(unaff_x20 + 0xa8));
  IVar4 = _objc_msgSend(IVar2,"textContainer");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setLineFragmentPadding:",
                  *(double *)(unaff_x20 + 0x98) + *(double *)(unaff_x20 + 0x98));
  }
  uVar5 = *(undefined8 *)(unaff_x20 + 0xa0);
  *(undefined8 *)(IVar2 + _TtC10CodeEditor14UXCodeTextView::topPad) = uVar5;
  *(undefined8 *)(IVar2 + _TtC10CodeEditor14UXCodeTextView::botPad) =
       *(undefined8 *)(unaff_x20 + 0xc0);
  self = &_OBJC_CLASS___NSScrollView;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(IVar4,"setHasVerticalScroller:",(ulong)*(byte *)(unaff_x20 + 200));
  _objc_msgSend(IVar4,"setDocumentView:",IVar2);
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xb,0,0);
  if ((bVar1 & 1) != 0) {
    _objc_msgSend(IVar4,"setAdditionalSafeAreaInsets:",uVar5,0,uVar5,0);
  }
  FUN_100517130(IVar2);
  return IVar4;
}

