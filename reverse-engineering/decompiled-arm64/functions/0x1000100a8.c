// rea decompile_all
// name: FUN_1000100a8
// address: 0x1000100a8
// body: available
// range: 0x1000100a8-0x10001027f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001027c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8
FUN_1000100a8(ID param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
             ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  NSString *pNVar1;
  
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_2,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_3,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_4,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_5,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_6,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_7,pNVar1);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_1,"addAnimation:forKey:",param_8,pNVar1);
  return 0;
}

