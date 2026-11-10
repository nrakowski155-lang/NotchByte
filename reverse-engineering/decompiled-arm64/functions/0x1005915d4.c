// rea decompile_all
// name: FUN_1005915d4
// address: 0x1005915d4
// body: available
// range: 0x1005915d4-0x1005916af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005915d4(double param_1,double *param_2,long param_3)

{
  long lVar1;
  ID self;
  ID self_00;
  double dVar2;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  dVar2 = *param_2;
  _swift_beginAccess(param_3 + 0x10,auStack_48,0,0);
  param_3 = param_3 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  lVar1 = _TtC11RichTextKit19RichTextCoordinator::textView;
  if (param_3 != 0) {
    _swift_beginAccess(param_3 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_60,0,0);
    self = *(ID *)(param_3 + lVar1);
    self_00 = 0;
    FUN_1005922b0();
    if ((self_00 == 0) || (_objc_msgSend(self_00,"pointSize"), dVar2 != param_1)) {
      _objc_msgSend(self,"selectedRange");
      FUN_100590634(dVar2);
      FUN_100590834(dVar2);
    }
  }
  return;
}

