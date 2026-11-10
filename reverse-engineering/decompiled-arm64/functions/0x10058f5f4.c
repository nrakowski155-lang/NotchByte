// rea decompile_all
// name: FUN_10058f5f4
// address: 0x10058f5f4
// body: available
// range: 0x10058f5f4-0x10058f753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058f5f4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ID IVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  long unaff_x20;
  undefined8 uVar6;
  undefined8 local_88 [3];
  undefined8 local_70;
  undefined1 auStack_68 [24];
  
  lVar1 = _TtC11RichTextKit19RichTextCoordinator::textView;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_68,0,0);
  pcVar4 = "selectedRange";
  _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"selectedRange");
  if ((long)pcVar4 < 1) {
    IVar2 = 0;
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = "selectedRange";
    IVar2 = _objc_msgSend(*(ID *)(unaff_x20 + lVar1),"selectedRange");
  }
  uVar6 = *(undefined8 *)(&PTR__NSForegroundColorAttributeName_100745cc8)[(char)param_1];
  if ((long)pcVar4 < 1) {
    uVar3 = 0;
    FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
    local_88[0] = param_2;
    local_70 = uVar3;
    FUN_100591d20(uVar6,local_88);
    FUN_100009f08(local_88);
  }
  else {
    FUN_100592100(param_1,param_2,IVar2,pcVar5);
  }
  return;
}

