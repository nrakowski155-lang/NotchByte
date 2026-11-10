// rea decompile_all
// name: _TtCV9NotchNook16IntegerTextField11Coordinator::control:textShouldEndEditing:
// address: 0x100041d10
// body: available
// range: 0x100041d10-0x100041e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool _TtCV9NotchNook16IntegerTextField11Coordinator::control_textShouldEndEditing_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  CharacterSet CVar2;
  CharacterSet CVar3;
  long extraout_x8;
  long extraout_x12;
  CharacterSet of;
  code *pcVar4;
  long lVar5;
  String SVar6;
  
  CVar2 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar5 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  of.unknown = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Foundation::CharacterSet::_init();
  _objc_msgSend(param_4,"string");
  SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  CVar3.unknown = SVar6.bridgeObject;
  Foundation::CharacterSet::_init();
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  bVar1 = Foundation::CharacterSet::isSuperset(of,CVar3);
  pcVar4 = *(code **)(lVar5 + 8);
  (*pcVar4)(of.unknown,CVar2.unknown);
  (*pcVar4)((long)of.unknown - extraout_x12,CVar2.unknown);
  return (bool)bVar1;
}

