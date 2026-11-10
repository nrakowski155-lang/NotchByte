// rea decompile_all
// name: FUN_1000d32fc
// address: 0x1000d32fc
// body: available
// range: 0x1000d32fc-0x1000d345b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000d32fc(ulong param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ID self;
  long unaff_x20;
  
  puVar1 = &DAT_10061a3b0;
  _swift_getKeyPath(&DAT_10061a3b0);
  puVar2 = &DAT_10075e690;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar1,puVar2);
  _swift_release(puVar1);
  if ((*(byte *)(unaff_x20 + 0x10) & 1) == 0) {
    if ((param_1 & 1) != 0) {
      if (DAT_100759b40 != -1) {
        _swift_once(&DAT_100759b40,FUN_100094c7c);
      }
      if ((*(byte *)(DAT_100762f00 + 0x51) & 1) != 0) {
        return;
      }
      self = NSHapticFeedbackManager::defaultPerformer
                       ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
      NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
                (self,"performFeedbackPattern:performanceTime:",2,1);
      _swift_unknownObjectRelease(self);
      return;
    }
  }
  else if ((param_1 & 1) != 0) {
    return;
  }
  puVar1 = &DAT_10061a388;
  _swift_getKeyPath(&DAT_10061a388);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar1,puVar2);
  _swift_release(puVar1);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x18),"invalidate");
  return;
}

