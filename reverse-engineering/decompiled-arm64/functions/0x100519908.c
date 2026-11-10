// rea decompile_all
// name: FUN_100519908
// address: 0x100519908
// body: available
// range: 0x100519908-0x100519ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_100519908(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ID IVar3;
  long lVar4;
  long unaff_x20;
  long *plVar5;
  code *pcVar6;
  
  lVar4 = _TtC10Highlightr20CodeAttributedString::stringStorage;
  puVar2 = &_OBJC_CLASS___NSTextStorage;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar2,"init");
  *(ID *)(unaff_x20 + lVar4) = IVar3;
  *(undefined8 *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::highlightDelegate) = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::language);
  FUN_10051f2ac(0);
  *puVar1 = 0;
  puVar1[1] = 0;
  _swift_allocObject();
  lVar4 = 0;
  FUN_10051d37c(0,0);
  if (lVar4 != 0) {
    *(long *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::highlightr) = lVar4;
    lVar4 = param_1;
    FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
    Swift::__bridgeAnythingToObjectiveC();
    FUN_10051c7a8();
    IVar3 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,
                                "initWithPasteboardPropertyList:ofType:",lVar4,param_2);
    _swift_unknownObjectRelease(lVar4);
    if (IVar3 == 0) {
      FUN_100009f08(param_1);
    }
    else {
      plVar5 = *(long **)(IVar3 + _TtC10Highlightr20CodeAttributedString::highlightr);
      puVar2 = &DAT_100741268;
      _swift_allocObject(&DAT_100741268,0x18,7);
      _swift_unknownObjectWeakInit(puVar2 + 0x10,IVar3);
      pcVar6 = *(code **)(*plVar5 + 0xc0);
      _swift_retain(puVar2);
      (*pcVar6)(thunk_FUN_10051c7ec,puVar2);
      _swift_release(puVar2);
      FUN_100009f08(param_1);
    }
    return IVar3;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x100519ac8);
  (*pcVar6)();
}

