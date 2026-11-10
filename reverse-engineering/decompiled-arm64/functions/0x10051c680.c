// rea decompile_all
// name: FUN_10051c680
// address: 0x10051c680
// body: available
// range: 0x10051c680-0x10051c7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10051c680(undefined8 param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  ID IVar4;
  long unaff_x20;
  long *plVar5;
  code *pcVar6;
  
  lVar2 = _TtC10Highlightr20CodeAttributedString::stringStorage;
  puVar3 = &_OBJC_CLASS___NSTextStorage;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)puVar3,"init");
  *(ID *)(unaff_x20 + lVar2) = IVar4;
  *(undefined8 *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::highlightDelegate) = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::language);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::highlightr) = param_1;
  _swift_retain(param_1);
  FUN_10051c7a8();
  IVar4 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"init");
  plVar5 = *(long **)(IVar4 + _TtC10Highlightr20CodeAttributedString::highlightr);
  puVar3 = &DAT_100741268;
  _swift_allocObject(&DAT_100741268,0x18,7);
  _swift_unknownObjectWeakInit(puVar3 + 0x10,IVar4);
  pcVar6 = *(code **)(*plVar5 + 0xc0);
  _swift_retain(puVar3);
  (*pcVar6)(thunk_FUN_10051c7ec,puVar3);
  _swift_release(puVar3);
  return IVar4;
}

