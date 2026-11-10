// rea decompile_all
// name: FUN_10051a0c4
// address: 0x10051a0c4
// body: available
// range: 0x10051a0c4-0x10051a193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051a190 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10051a0c4(long param_1,undefined8 param_2,undefined8 param_3)

{
  NSDictionary *pNVar1;
  ID unaff_x20;
  ID self;
  
  self = *(ID *)(unaff_x20 + _TtC10Highlightr20CodeAttributedString::stringStorage);
  pNVar1 = (NSDictionary *)0x0;
  if (param_1 != 0) {
    FUN_100518f28(0);
    FUN_100002a04(&DAT_10077e1a0,FUN_100518f28,&TargetProtocolConformanceDescriptor_10067be30);
    pNVar1 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  }
  _objc_msgSend(self,"setAttributes:range:",pNVar1,param_2,param_3);
  _objc_msgSend(unaff_x20,"edited:range:changeInLength:",1,param_2,param_3,0);
  return;
}

