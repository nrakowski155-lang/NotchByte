// rea decompile_all
// name: FUN_1004d3c70
// address: 0x1004d3c70
// body: available
// range: 0x1004d3c70-0x1004d3d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004d3c70(undefined8 param_1,long param_2,code *param_3,undefined8 param_4,ID param_5,
                long param_6)

{
  ID self;
  NSString *pNVar1;
  
  self = param_5;
  (**(code **)(param_6 + 0x138))(param_5,param_6);
  if (self == 0) {
    (**(code **)(param_6 + 0x150))(param_5,param_6);
    self = param_5;
  }
  if (param_2 != 0) {
    pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(self,"setDateFormat:",pNVar1);
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(self);
  }
  return self;
}

