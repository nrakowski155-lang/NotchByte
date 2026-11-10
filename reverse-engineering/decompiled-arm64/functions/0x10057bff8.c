// rea decompile_all
// name: FUN_10057bff8
// address: 0x10057bff8
// body: available
// range: 0x10057bff8-0x10057c183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10057bff8(double param_1,double param_2,ID param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  ID unaff_x20;
  double dVar5;
  double dVar6;
  undefined1 auStack_88 [24];
  
  _objc_msgSend(unaff_x20,"attributedString");
  lVar1 = unaff_x20 + _TtC11RichTextKit12RichTextView::imageConfiguration;
  _swift_beginAccess(lVar1,auStack_88,0,0);
  dVar5 = *(double *)(lVar1 + 0x20);
  cVar2 = *(char *)(lVar1 + 0x28);
  dVar6 = *(double *)(lVar1 + 0x30);
  cVar3 = *(char *)(lVar1 + 0x38);
  _objc_msgSend(unaff_x20,"textContainerInset");
  _objc_msgSend(unaff_x20,"textContainerInset");
  _objc_msgSend(unaff_x20,"frame");
  _CGRectInset();
  if (cVar2 == '\x01') {
    dVar5 = param_1;
    _CGRectGetWidth();
  }
  if (cVar3 != '\0') {
    _CGRectGetHeight();
    dVar6 = param_1;
  }
  _objc_msgSend(param_3,"size");
  bVar4 = false;
  if ((param_1 < dVar5) && (bVar4 = false, !NAN(param_2) && !NAN(dVar6))) {
    bVar4 = param_2 < dVar6;
  }
  if (bVar4) {
    _objc_msgSend(param_3,"size");
  }
  return 0;
}

