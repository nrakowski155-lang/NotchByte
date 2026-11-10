// rea decompile_all
// name: FUN_100514738
// address: 0x100514738
// body: available
// range: 0x100514738-0x100514a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_100514738(void)

{
  undefined8 *puVar1;
  long lVar2;
  ID IVar3;
  undefined *puVar4;
  ID IVar5;
  long unaff_x20;
  
  _swift_getObjectType();
  *(undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::botPad) = 0;
  *(undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::topPad) = 0;
  lVar2 = _TtC10CodeEditor14UXCodeTextView::highlightr;
  FUN_10051f2ac(0);
  _swift_allocObject();
  IVar3 = 0;
  FUN_10051d37c(0,0);
  *(ID *)(unaff_x20 + lVar2) = IVar3;
  *(undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::customBackgroundColor) = 0;
  *(undefined1 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::isSmartIndentEnabled) = 1;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::indentStyle);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  *(undefined **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::autoPairCompletion) =
       PTR___swiftEmptyDictionarySingleton_1007028f0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::themeName);
  *puVar1 = 0x657571616f6a6f70;
  puVar1[1] = 0xe800000000000000;
  if (IVar3 == 0) {
    puVar4 = &_OBJC_CLASS___NSTextStorage;
    _objc_allocWithZone();
    IVar5 = _objc_msgSend((ID)puVar4,"init");
  }
  else {
    FUN_10051c7a8(0);
    _objc_allocWithZone();
    IVar5 = IVar3;
    _swift_retain_n(IVar3,2);
    FUN_10051967c();
    _swift_release(IVar3);
  }
  puVar4 = &_OBJC_CLASS___NSLayoutManager;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar4,"init");
  _objc_msgSend(IVar5,"addLayoutManager:",IVar3);
  puVar4 = &_OBJC_CLASS___NSTextContainer;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend((ID)puVar4,"init");
  _objc_msgSend(IVar5,"setWidthTracksTextView:",1);
  _objc_msgSend(IVar3,"addTextContainer:",IVar5);
  IVar3 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"initWithFrame:textContainer:",
                              0,0,0,0,IVar5);
  _objc_msgSend(IVar3,"setVerticallyResizable:",1);
  _objc_msgSend(IVar3,"setMaxSize:",0,0x412e848000000000);
  _objc_msgSend(IVar3,"setRichText:",0);
  _objc_msgSend(IVar3,"setAllowsImageEditing:",0);
  _objc_msgSend(IVar3,"setGrammarCheckingEnabled:",0);
  _objc_msgSend(IVar3,"setContinuousSpellCheckingEnabled:",0);
  _objc_msgSend(IVar3,"setAutomaticSpellingCorrectionEnabled:",0);
  _objc_msgSend(IVar3,"setAutomaticLinkDetectionEnabled:",0);
  _objc_msgSend(IVar3,"setAutomaticDashSubstitutionEnabled:",0);
  _objc_msgSend(IVar3,"setAutomaticQuoteSubstitutionEnabled:",0);
  _objc_msgSend(IVar3,"setUsesRuler:",0);
  return IVar3;
}

