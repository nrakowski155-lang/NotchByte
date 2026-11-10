// rea decompile_all
// name: _TtC13FluidGradient14ResizableLayer::init
// address: 0x100234b78
// body: available
// range: 0x100234b78-0x100234c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID _TtC13FluidGradient14ResizableLayer::init(ID param_1,SEL param_2)

{
  class_t *pcVar1;
  ID self;
  NSArray *pNVar2;
  objc_super local_30;
  
  pcVar1 = (class_t *)param_1;
  FUN_100234c8c();
  local_30.receiver = param_1;
  local_30.super_class = pcVar1;
  self = _objc_msgSendSuper2(&local_30,"init");
  _objc_msgSend(self,"setAutoresizingMask:",0x12);
  FUN_100234ee0(0);
  pNVar2 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _objc_msgSend(self,"setSublayers:",pNVar2);
  return self;
}

