// rea decompile_all
// name: FUN_1005916b0
// address: 0x1005916b0
// body: available
// range: 0x1005916b0-0x100591757 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005916b0(byte *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  ID IVar3;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  bVar1 = *param_1;
  _swift_beginAccess(param_2 + 0x10,auStack_48,0,0);
  param_2 = param_2 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  lVar2 = _TtC11RichTextKit19RichTextCoordinator::textView;
  if (param_2 != 0) {
    _swift_beginAccess(param_2 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_60,0,0);
    IVar3 = _objc_msgSend(*(ID *)(param_2 + lVar2),"isEditable");
    if ((uint)bVar1 != (uint)IVar3) {
      _objc_msgSend(*(ID *)(param_2 + lVar2),"setEditable:",(ulong)bVar1);
    }
  }
  return;
}

