// rea decompile_all
// name: _TtC8Settings29UserInteractionPausableWindow::sendEvent:
// address: 0x1004aaea4
// body: available
// range: 0x1004aaea4-0x1004aafa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004aaf5c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void _TtC8Settings29UserInteractionPausableWindow::sendEvent_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  class_t *pcVar2;
  objc_super local_50;
  
  local_50.super_class = (class_t *)param_1;
  if (*(char *)(param_1 + isUserInteractionEnabled) != '\x01') {
    puVar1 = &DAT_10077a4c0;
    FUN_1001be828(&DAT_10077a4c0);
    _swift_initStaticObject();
    pcVar2 = (class_t *)_objc_msgSend(param_3,"type");
    FUN_1001ac288(pcVar2,puVar1);
    local_50.super_class = pcVar2;
    if (((ulong)pcVar2 & 1) != 0) {
      return;
    }
  }
  FUN_1004ab144();
  local_50.receiver = param_1;
  _objc_msgSendSuper2(&local_50,"sendEvent:",param_3);
  return;
}

