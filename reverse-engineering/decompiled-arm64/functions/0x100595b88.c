// rea decompile_all
// name: FUN_100595b88
// address: 0x100595b88
// body: available
// range: 0x100595b88-0x100595d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100595b88(undefined8 param_1,undefined8 param_2,undefined8 param_3,ID param_4,
                undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  Binding BVar3;
  ID IVar4;
  long unaff_x20;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  *(undefined **)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::cancellables) =
       PTR___swiftEmptySetSingleton_1007028f8;
  *(undefined1 *)
   (unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::shouldDelaySyncContextWithTextView) = 1;
  *(undefined8 *)
   (unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalBackgroundColor) = 0
  ;
  *(undefined8 *)
   (unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalForegroundColor) = 0
  ;
  BVar3.unknown = &DAT_1007820c0;
  local_70 = param_1;
  uStack_68 = param_2;
  local_60 = param_3;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar3);
  IVar4 = _objc_msgSend(param_4,"textStorage");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setAttributedString:",local_58);
  }
  puVar1 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::text);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(ID *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView) = param_4;
  *(undefined8 *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::context) = param_5;
  _swift_retain(param_1);
  _swift_retain(param_2);
  _swift_retain(param_5);
  FUN_100595d50();
  IVar4 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"init");
  lVar2 = _TtC11RichTextKit19RichTextCoordinator::textView;
  _swift_beginAccess(IVar4 + _TtC11RichTextKit19RichTextCoordinator::textView,&local_70,0,0);
  _objc_msgSend(*(ID *)(IVar4 + lVar2),"setDelegate:",IVar4);
  FUN_100590adc();
  return IVar4;
}

