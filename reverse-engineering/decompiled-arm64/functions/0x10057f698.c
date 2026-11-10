// rea decompile_all
// name: FUN_10057f698
// address: 0x10057f698
// body: available
// range: 0x10057f698-0x10057f883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10057f698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long unaff_x20;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  puVar1 = (undefined1 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::configuration);
  _swift_beginAccess(&DAT_100782180,auStack_78,0,0);
  uVar3 = DAT_100782181;
  *puVar1 = DAT_100782180;
  puVar1[1] = uVar3;
  puVar2 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::theme);
  if (DAT_10077e8d8 != -1) {
    _swift_once(&DAT_10077e8d8,FUN_10057bc3c);
  }
  _swift_beginAccess(&DAT_100784840,auStack_90,0,0);
  uVar6 = DAT_100784850;
  uVar5 = DAT_100784848;
  *puVar2 = DAT_100784840;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  lVar4 = _TtC11RichTextKit12RichTextView::highlightingStyle;
  if (DAT_10077e8e0 != -1) {
    _swift_once(&DAT_10077e8e0,FUN_100581d78);
  }
  _swift_beginAccess(&DAT_100784858,auStack_a8,0,0);
  uVar5 = DAT_100784860;
  *(undefined8 *)(unaff_x20 + lVar4) = DAT_100784858;
  ((undefined8 *)(unaff_x20 + lVar4))[1] = uVar5;
  puVar2 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::imageConfiguration);
  puVar2[4] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  *(undefined1 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  *(undefined1 *)(puVar2 + 7) = 1;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  *(undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::bottomOverscroll) =
       0x4024000000000000;
  _swift_retain();
  _swift_retain(uVar5);
  FUN_10057d578();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff38,"initWithFrame:textContainer:",param_1,
                      param_2,param_3,param_4,param_5);
  return;
}

