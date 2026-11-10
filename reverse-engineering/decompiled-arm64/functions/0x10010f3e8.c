// rea decompile_all
// name: FUN_10010f3e8
// address: 0x10010f3e8
// body: available
// range: 0x10010f3e8-0x10010f4df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10010f3e8(byte param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ID self;
  long unaff_x20;
  
  puVar1 = &DAT_10061dc50;
  _swift_getKeyPath(&DAT_10061dc50);
  puVar2 = puVar1;
  FUN_10010779c();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffc8,puVar1,puVar2);
  _swift_release(puVar1);
  if (((*(byte *)(unaff_x20 + 0x39) & 1) == 0) && ((param_1 & 1) != 0)) {
    if (DAT_100759b40 != -1) {
      _swift_once(&DAT_100759b40,FUN_100094c7c);
    }
    if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
      self = NSHapticFeedbackManager::defaultPerformer
                       ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
      NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
                (self,"performFeedbackPattern:performanceTime:",2,1);
      _swift_unknownObjectRelease(self);
    }
  }
  *(byte *)(unaff_x20 + 0x39) = param_1 & 1;
  return;
}

