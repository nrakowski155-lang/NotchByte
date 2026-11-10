// rea decompile_all
// name: FUN_10057baec
// address: 0x10057baec
// body: available
// range: 0x10057baec-0x10057bbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057bbe4 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10057baec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  ID self;
  void *pvVar2;
  ID unaff_x20;
  String SVar3;
  
  self = _objc_msgSend(unaff_x20,"attributedString");
  _objc_msgSend(self,"string");
  SVar3 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar2 = SVar3.bridgeObject;
  _swift_bridgeObjectRelease(pvVar2);
  uVar1 = (ulong)SVar3.str & 0xffffffffffff;
  if (((ulong)pvVar2 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)pvVar2 >> 0x38 & 0xf;
  }
  if (uVar1 != 0) {
    return;
  }
  _objc_msgSend(unaff_x20,"setFont:",param_1);
  _objc_msgSend(unaff_x20,"setTextColor:",param_2);
  _objc_msgSend(unaff_x20,"setBackgroundColor:",param_3);
  return;
}

