// rea decompile_all
// name: FUN_100578750
// address: 0x100578750
// body: available
// range: 0x100578750-0x10057893f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100578750(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long unaff_x20;
  code *pcVar4;
  code *pcVar5;
  
  lVar1 = _TtC11RichTextKit15RichTextContext::_isEditable;
  puVar2 = &DAT_100781b80;
  FUN_1001be828();
  pcVar4 = *(code **)(*(long *)(puVar2 + -8) + 8);
  (*pcVar4)(unaff_x20 + lVar1,puVar2);
  (*pcVar4)(unaff_x20 + _TtC11RichTextKit15RichTextContext::_isEditingText,puVar2);
  lVar1 = _TtC11RichTextKit15RichTextContext::_textAlignment;
  puVar3 = &DAT_100781b78;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 8))(unaff_x20 + lVar1,puVar3);
  lVar1 = _TtC11RichTextKit15RichTextContext::_fontName;
  puVar3 = &DAT_100781b70;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 8))(unaff_x20 + lVar1,puVar3);
  lVar1 = _TtC11RichTextKit15RichTextContext::_fontSize;
  puVar3 = &DAT_100781b68;
  FUN_1001be828();
  pcVar5 = *(code **)(*(long *)(puVar3 + -8) + 8);
  (*pcVar5)(unaff_x20 + lVar1,puVar3);
  (*pcVar5)(unaff_x20 + _TtC11RichTextKit15RichTextContext::_lineSpacing,puVar3);
  (*pcVar4)(unaff_x20 + _TtC11RichTextKit15RichTextContext::_canCopy,puVar2);
  (*pcVar4)(unaff_x20 + _TtC11RichTextKit15RichTextContext::_canRedoLatestChange,puVar2);
  (*pcVar4)(unaff_x20 + _TtC11RichTextKit15RichTextContext::_canUndoLatestChange,puVar2);
  lVar1 = _TtC11RichTextKit15RichTextContext::_colors;
  puVar2 = &DAT_100781b60;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar2 + -8) + 8))(unaff_x20 + lVar1,puVar2);
  lVar1 = _TtC11RichTextKit15RichTextContext::_highlightingStyle;
  puVar2 = &DAT_100781b58;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar2 + -8) + 8))(unaff_x20 + lVar1,puVar2);
  lVar1 = _TtC11RichTextKit15RichTextContext::_paragraphStyle;
  puVar2 = &DAT_100781b50;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar2 + -8) + 8))(unaff_x20 + lVar1,puVar2);
  lVar1 = _TtC11RichTextKit15RichTextContext::_styles;
  puVar2 = &DAT_100781b48;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar2 + -8) + 8))(unaff_x20 + lVar1,puVar2);
  _swift_release(*(undefined8 *)(unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher));
  return;
}

