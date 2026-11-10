// rea decompile_all
// name: _TtC9NotchNook14AVLooperPlayer::initWithItems:
// address: 0x1000e1404
// body: available
// range: 0x1000e1404-0x1000e149b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID _TtC9NotchNook14AVLooperPlayer::initWithItems_(ID param_1,SEL param_2,ID param_3)

{
  NSArray *pNVar1;
  ID IVar2;
  objc_super local_40;
  
  FUN_1000e1594(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  *(undefined8 *)(param_1 + looper) = 0;
  pNVar1 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease();
  FUN_1000e1574();
  local_40.receiver = param_1;
  local_40.super_class = (class_t *)param_3;
  IVar2 = _objc_msgSendSuper2(&local_40,"initWithItems:",pNVar1);
  return IVar2;
}

