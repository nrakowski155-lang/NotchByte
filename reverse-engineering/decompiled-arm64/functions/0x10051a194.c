// rea decompile_all
// name: _TtC10Highlightr20CodeAttributedString::setAttributes:range:
// address: 0x10051a194
// body: available
// range: 0x10051a194-0x10051a2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051a2b8 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void __thiscall
_TtC10Highlightr20CodeAttributedString::setAttributes_range_
          (_TtC10Highlightr20CodeAttributedString *this,ID param_1,SEL param_2,ID param_3,
          _NSRange param_4)

{
  Dictionary<undefined,undefined> DVar1;
  NSDictionary *pNVar2;
  ID self;
  
  if (param_3 == 0) {
    self = *(ID *)(param_1 + stringStorage);
    pNVar2 = (NSDictionary *)0x0;
    DVar1.unknown = (undefined *)0x0;
  }
  else {
    FUN_100518f28(0);
    FUN_100002a04(&DAT_10077e1a0,FUN_100518f28,&TargetProtocolConformanceDescriptor_10067be30);
    DVar1 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    self = *(ID *)(param_1 + stringStorage);
    pNVar2 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  }
  _objc_msgSend(self,"setAttributes:range:",pNVar2,param_4.field0_0x0,param_4.field1_0x8);
  _objc_msgSend(param_1,"edited:range:changeInLength:",1,param_4.field0_0x0,param_4.field1_0x8,0);
  _swift_bridgeObjectRelease(DVar1.unknown);
  return;
}

