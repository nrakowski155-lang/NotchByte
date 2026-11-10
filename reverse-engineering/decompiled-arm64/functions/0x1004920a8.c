// rea decompile_all
// name: _TtCO8Defaults8Defaults19DefaultsObservation::dealloc
// address: 0x1004920a8
// body: available
// range: 0x1004920a8-0x10049213b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void _TtCO8Defaults8Defaults19DefaultsObservation::dealloc(ID param_1,SEL param_2)

{
  class_t *pcVar1;
  long *plVar2;
  code *pcVar3;
  objc_super local_48;
  
  pcVar1 = (class_t *)param_1;
  _swift_getObjectType();
  plVar2 = *(long **)(param_1 + lock);
  pcVar3 = *(code **)(*plVar2 + 0x58);
  _swift_retain(plVar2);
  (*pcVar3)();
  FUN_10049219c(param_1);
  (**(code **)(*plVar2 + 0x60))();
  _swift_release(plVar2);
  local_48.receiver = param_1;
  local_48.super_class = pcVar1;
  _objc_msgSendSuper2(&local_48,"dealloc");
  return;
}

