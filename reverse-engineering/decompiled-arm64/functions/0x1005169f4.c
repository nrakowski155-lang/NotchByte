// rea decompile_all
// name: FUN_1005169f4
// address: 0x1005169f4
// body: available
// range: 0x1005169f4-0x100516b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005169f4(void)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  long unaff_x20;
  String SVar5;
  
  *(undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::botPad) = 0;
  *(undefined8 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::topPad) = 0;
  lVar2 = _TtC10CodeEditor14UXCodeTextView::highlightr;
  FUN_10051f2ac(0);
  _swift_allocObject();
  uVar4 = 0;
  FUN_10051d37c(0,0);
  *(undefined8 *)(unaff_x20 + lVar2) = uVar4;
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
  SVar5.bridgeObject = (void *)0x2;
  SVar5.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar5,(StaticString)0xd000000000000025,0x80000001005a3150,
             0x5c7910);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100516b10);
  (*pcVar3)();
}

