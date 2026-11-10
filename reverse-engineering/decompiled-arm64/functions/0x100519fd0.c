// rea decompile_all
// name: _TtC10Highlightr20CodeAttributedString::replaceCharactersInRange:withString:
// address: 0x100519fd0
// body: available
// range: 0x100519fd0-0x10051a0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051a0bc to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void __thiscall
_TtC10Highlightr20CodeAttributedString::replaceCharactersInRange_withString_
          (_TtC10Highlightr20CodeAttributedString *this,ID param_1,SEL param_2,_NSRange param_3,
          ID param_4)

{
  code *pcVar1;
  NSString *pNVar2;
  unsigned_long_long uVar3;
  ID IVar4;
  String SVar5;
  
  uVar3 = param_3.field1_0x8;
  SVar5 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  IVar4 = *(ID *)(param_1 + stringStorage);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(IVar4,"replaceCharactersInRange:withString:",param_3.field0_0x0,uVar3,pNVar2);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar4 = _objc_msgSend((ID)pNVar2,"length");
  if (!SBORROW8(IVar4,uVar3)) {
    _objc_msgSend(param_1,"edited:range:changeInLength:",2,param_3.field0_0x0,uVar3,IVar4 - uVar3);
    _swift_bridgeObjectRelease(SVar5.bridgeObject);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10051a0c4);
  (*pcVar1)();
}

