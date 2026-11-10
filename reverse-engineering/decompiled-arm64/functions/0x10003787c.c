// rea decompile_all
// name: FUN_10003787c
// address: 0x10003787c
// body: available
// range: 0x10003787c-0x1000379b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000379b4 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10003787c(void)

{
  long unaff_x20;
  ID IVar1;
  
  IVar1 = *(ID *)(unaff_x20 + _TtC9NotchNook17FullscreenMonitor::workspaceNotificationCenter);
  _objc_msgSend(IVar1,"addObserver:selector:name:object:");
  _objc_msgSend(IVar1,"addObserver:selector:name:object:");
  IVar1 = NSNotificationCenter::defaultCenter
                    ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
  NSNotificationCenter::addObserver_selector_name_object_(IVar1,"addObserver:selector:name:object:")
  ;
  IVar1 = NSDistributedNotificationCenter::defaultCenter
                    ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter,"defaultCenter");
  (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  NSDistributedNotificationCenter::addObserver_selector_name_object_
            (IVar1,"addObserver:selector:name:object:");
  return 0;
}

