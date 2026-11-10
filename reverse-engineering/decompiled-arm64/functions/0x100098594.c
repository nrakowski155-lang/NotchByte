// rea decompile_all
// name: FUN_100098594
// address: 0x100098594
// body: available
// range: 0x100098594-0x10009875f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100098594(void)

{
  long lVar1;
  ID IVar2;
  undefined1 *puVar3;
  long unaff_x20;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  long local_78;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::systemWakeUpMonitor;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::systemWakeUpMonitor,
                     auStack_a8,0,0);
  FUN_1000988a0(unaff_x20 + lVar1,auStack_90);
  if (local_78 == 0) {
    FUN_10000e5e4(auStack_90);
  }
  else {
    FUN_10003c3f8(auStack_90,auStack_70);
    IVar2 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    IVar2 = NSWorkspace::notificationCenter(IVar2,"notificationCenter");
    puVar3 = auStack_70;
    FUN_10003655c(puVar3,local_58);
    Swift::__bridgeAnythingToObjectiveC();
    NSWorkspace::removeObserver_(IVar2,"removeObserver:",puVar3);
    _swift_unknownObjectRelease(puVar3);
    FUN_100009f08(auStack_70);
  }
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::screenWakeUpMonitor;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::screenWakeUpMonitor,
                     auStack_c0,0,0);
  FUN_1000988a0(unaff_x20 + lVar1,auStack_90);
  if (local_78 == 0) {
    FUN_10000e5e4(auStack_90);
  }
  else {
    FUN_10003c3f8(auStack_90,auStack_70);
    IVar2 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    IVar2 = NSWorkspace::notificationCenter(IVar2,"notificationCenter");
    puVar3 = auStack_70;
    FUN_10003655c(puVar3,local_58);
    Swift::__bridgeAnythingToObjectiveC();
    NSWorkspace::removeObserver_(IVar2,"removeObserver:",puVar3);
    _swift_unknownObjectRelease(puVar3);
    FUN_100009f08(auStack_70);
  }
  return;
}

