// rea decompile_all
// name: FUN_1000d345c
// address: 0x1000d345c
// body: available
// range: 0x1000d345c-0x1000d367b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d345c(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  void *aBlock;
  long unaff_x20;
  undefined1 auStack_d0 [16];
  undefined7 uStack_88;
  undefined1 local_70 [29];
  char local_53;
  
  puVar2 = &DAT_10061a3b0;
  _swift_getKeyPath(&DAT_10061a3b0);
  puVar3 = &DAT_10075e690;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff60,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(char *)(unaff_x20 + 0x10) == '\x01') {
    if (DAT_100759c40 != -1) {
      _swift_once(&DAT_100759c40,FUN_1001406e8);
    }
    uVar1 = DAT_100782c48;
    _swift_retain(DAT_100782c48);
    FUN_10049d5a4(&stack0xffffffffffffff60);
    _swift_release(uVar1);
    local_53 = (char)((uint7)uStack_88 >> 0x28);
    FUN_100014dc4(local_70);
    if (local_53 == '\x01') {
      aBlock = __Block_copy(&stack0xffffffffffffff60);
      _swift_retain();
      _swift_release(unaff_x20);
      NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                 0x4024000000000000,0,aBlock);
      __Block_release(aBlock);
      puVar2 = &DAT_10061a388;
      _swift_getKeyPath(&DAT_10061a388);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff60,puVar2,FUN_1000d5d28,auStack_d0,
                 PTR___type_metadata_for____1007028d0 + 8,puVar3);
      _swift_release(puVar2);
    }
  }
  return;
}

