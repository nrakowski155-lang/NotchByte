// rea decompile_all
// name: FUN_10007e124
// address: 0x10007e124
// body: available
// range: 0x10007e124-0x10007e20f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10007e124(undefined8 param_1,undefined8 param_2,Notification param_3)

{
  undefined8 uVar1;
  ID *pIVar2;
  code *pcVar3;
  long unaff_x20;
  ID local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  Foundation::Notification::_get_object(param_3);
  if (local_48 == 0) {
    FUN_100009a38(auStack_60,&DAT_100769320);
  }
  else {
    uVar1 = 0;
    FUN_10000f128(0,&DAT_100762318,&PTR__OBJC_CLASS___NSClipView_1007469e0);
    pIVar2 = &local_68;
    _swift_dynamicCast(pIVar2,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,uVar1,6);
    if (((ulong)pIVar2 & 1) != 0) {
      _objc_msgSend(local_68,"documentVisibleRect");
      pcVar3 = *(code **)(unaff_x20 + _TtC9NotchNook20CRichTextCoordinator::onScrollChange);
      if (pcVar3 != (code *)0x0) {
        uVar1 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook20CRichTextCoordinator::onScrollChange))
                [1];
        _swift_retain(uVar1);
        (*pcVar3)(param_2);
        FUN_100009ecc(pcVar3,uVar1);
      }
    }
  }
  return;
}

