// rea decompile_all
// name: FUN_100515844
// address: 0x100515844
// body: available
// range: 0x100515844-0x1005159b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100515844(undefined8 param_1)

{
  NSString *pNVar1;
  ID IVar2;
  char *pcVar3;
  long extraout_x8;
  ID unaff_x20;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  String SVar7;
  undefined1 auStack_70 [24];
  long local_58;
  
  _swift_getObjectType();
  if ((*(byte *)((__int64 *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::indentStyle) + 1) & 1) ==
      0) {
    SVar7.bridgeObject = (void *)0xe100000000000000;
    SVar7.str = (char *)0x20;
    SVar7 = Swift::String::init(SVar7,*(__int64 *)
                                       (unaff_x20 + _TtC10CodeEditor14UXCodeTextView::indentStyle));
    pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    pcVar3 = "selectedRange";
    IVar2 = _objc_msgSend(unaff_x20,"selectedRange");
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"insertText:replacementRange:",pNVar1
                        ,IVar2,pcVar3);
  }
  else {
    FUN_1005169ac(param_1,auStack_70);
    if (local_58 == 0) {
      puVar4 = (undefined1 *)0x0;
    }
    else {
      FUN_10003655c(auStack_70,local_58);
      lVar6 = *(long *)(local_58 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
      puVar5 = auStack_70 + (-0x20 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
      (**(code **)(lVar6 + 0x10))(puVar5);
      puVar4 = puVar5;
      Swift::__bridgeAnythingToObjectiveC(puVar5,local_58);
      (**(code **)(lVar6 + 8))(puVar5,local_58);
      FUN_100009f08(auStack_70);
    }
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"insertTab:",puVar4);
    _swift_unknownObjectRelease(puVar4);
  }
  return;
}

