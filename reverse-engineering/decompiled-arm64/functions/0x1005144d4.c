// rea decompile_all
// name: _TtC10CodeEditor14UXCodeTextView::textContainerOrigin
// address: 0x1005144d4
// body: available
// range: 0x1005144d4-0x100514587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

CGPoint __thiscall
_TtC10CodeEditor14UXCodeTextView::textContainerOrigin
          (_TtC10CodeEditor14UXCodeTextView *this,ID param_1,SEL param_2)

{
  class_t *pcVar1;
  double in_d0;
  double in_d1;
  CGPoint CVar2;
  undefined1 local_70 [48];
  objc_super local_40;
  
  pcVar1 = (class_t *)param_1;
  _swift_getObjectType();
  local_40.receiver = param_1;
  local_40.super_class = pcVar1;
  _objc_msgSendSuper2(&local_40,"textContainerOrigin");
  _CGAffineTransformMakeTranslation(local_70,0,*(double *)(param_1 + botPad) * -0.5);
  _CGPointApplyAffineTransform(local_70);
  CVar2.field1_0x8 = in_d1;
  CVar2.field0_0x0 = in_d0;
  return CVar2;
}

