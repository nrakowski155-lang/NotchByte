// rea decompile_all
// name: FUN_100051494
// address: 0x100051494
// body: available
// range: 0x100051494-0x10005163f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100051494(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  void *aBlock;
  undefined *puVar3;
  long unaff_x20;
  undefined1 auStack_b0 [16];
  
  puVar3 = &DAT_1006143d0;
  puVar1 = puVar3;
  _swift_getKeyPath(&DAT_1006143d0);
  puVar2 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar1,puVar2);
  _swift_release(puVar1);
  _objc_msgSend(*(ID *)(unaff_x20 + 0xc0),"invalidate");
  puVar1 = &DAT_100707260;
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(puVar1 + 0x10);
  aBlock = __Block_copy(&stack0xffffffffffffff80);
  _swift_release(puVar1);
  NSTimer::scheduledTimerWithTimeInterval_repeats_block_
            ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
             0x4024000000000000,1,aBlock);
  __Block_release(aBlock);
  _swift_getKeyPath(&DAT_1006143d0);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar3,FUN_100055f58,auStack_b0,
             PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(puVar3);
  return 0;
}

