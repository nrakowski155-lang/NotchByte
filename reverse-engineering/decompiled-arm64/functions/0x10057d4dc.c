// rea decompile_all
// name: FUN_10057d4dc
// address: 0x10057d4dc
// body: available
// range: 0x10057d4dc-0x10057d577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057d4dc(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long unaff_x20;
  undefined1 local_90 [56];
  undefined1 auStack_58 [24];
  
  FUN_10057d578();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"textContainerOrigin");
  lVar1 = _TtC11RichTextKit12RichTextView::bottomOverscroll;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit12RichTextView::bottomOverscroll,auStack_58,0,0);
  _CGAffineTransformMakeTranslation(local_90,0,*(double *)(unaff_x20 + lVar1) * -0.5);
  _CGPointApplyAffineTransform(param_1,param_2,local_90);
  return;
}

