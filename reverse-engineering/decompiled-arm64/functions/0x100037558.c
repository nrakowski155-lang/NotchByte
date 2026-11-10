// rea decompile_all
// name: FUN_100037558
// address: 0x100037558
// body: available
// range: 0x100037558-0x100037647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100037558(void)

{
  long lVar1;
  undefined *puVar2;
  ID IVar3;
  long unaff_x20;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b9374();
  *(undefined **)(unaff_x20 + _TtC9NotchNook17FullscreenMonitor::_fullScreenStateDict) = puVar2;
  lVar1 = _TtC9NotchNook17FullscreenMonitor::workspaceNotificationCenter;
  IVar3 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  IVar3 = NSWorkspace::notificationCenter(IVar3,"notificationCenter");
  *(ID *)(unaff_x20 + lVar1) = IVar3;
  Observation::ObservationRegistrar::init();
  FUN_100037cfc();
  IVar3 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"init");
  FUN_10003787c();
  FUN_100037668();
  return IVar3;
}

