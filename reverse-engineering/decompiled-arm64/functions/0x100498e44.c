// rea decompile_all
// name: FUN_100498e44
// address: 0x100498e44
// body: available
// range: 0x100498e44-0x100498ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_100498e44(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ID self;
  undefined8 *puVar1;
  NSString *pNVar2;
  long lVar3;
  
  puVar1 = param_1;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    lVar3 = *(long *)*puVar1;
    self = *(ID *)(lVar3 + 0x20);
    _swift_retain(lVar3);
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(self,"removeObjectForKey:",pNVar2);
    _swift_release(lVar3);
    param_1 = (undefined8 *)0x0;
    puVar1 = puVar1 + 1;
  }
  return param_1;
}

