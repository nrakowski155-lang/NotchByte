// rea decompile_all
// name: FUN_1001589b0
// address: 0x1001589b0
// body: available
// range: 0x1001589b0-0x100158b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1001589b0(void)

{
  undefined *puVar1;
  void *aBlock;
  undefined *puVar2;
  undefined1 auStack_90 [16];
  
  puVar1 = &DAT_100713b10;
  _swift_allocObject(&DAT_100713b10,0x18,7);
  _swift_weakInit(puVar1 + 0x10);
  aBlock = __Block_copy(&stack0xffffffffffffffa0);
  _swift_release(puVar1);
  NSTimer::scheduledTimerWithTimeInterval_repeats_block_
            ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
             0x40d5180000000000,1,aBlock);
  __Block_release(aBlock);
  puVar1 = &DAT_100621998;
  _swift_getKeyPath(&DAT_100621998);
  puVar2 = &DAT_100769b58;
  FUN_100002a04(&DAT_100769b58,FUN_100158918,&TargetProtocolConformanceDescriptor_100621978);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffa0,puVar1,FUN_100082634,auStack_90,
             PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(puVar1);
  return 0;
}

