// rea decompile_all
// name: FUN_10057df08
// address: 0x10057df08
// body: available
// range: 0x10057df08-0x10057dfef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10057df08(undefined8 param_1)

{
  long lVar1;
  ID IVar2;
  ID unaff_x20;
  undefined1 auStack_48 [24];
  
  lVar1 = _TtC11RichTextKit12RichTextView::configuration;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit12RichTextView::configuration,auStack_48,0,0);
  if (*(char *)(unaff_x20 + lVar1) == '\x01') {
    FUN_10057d578();
    IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa8,"scrollWheel:",param_1);
  }
  else {
    IVar2 = _objc_msgSend(unaff_x20,"nextResponder");
    IVar2 = _objc_msgSend(IVar2,"nextResponder");
    IVar2 = _objc_msgSend(IVar2,"nextResponder");
    _objc_msgSend(IVar2,"scrollWheel:",param_1);
    IVar2 = 0;
  }
  return IVar2;
}

