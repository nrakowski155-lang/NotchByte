// rea decompile_all
// name: FUN_1000d39ac
// address: 0x1000d39ac
// body: available
// range: 0x1000d39ac-0x1000d3be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d39ac(void)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  void *aBlock;
  ID IVar6;
  long extraout_x8;
  long unaff_x20;
  undefined1 *puVar7;
  undefined1 auStack_c0 [16];
  long alStack_b0 [2];
  undefined1 auStack_a0 [8];
  undefined1 auStack_68 [24];
  
  puVar2 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = auStack_a0 + lVar1;
  puVar2 = &DAT_10061a360;
  _swift_getKeyPath(&DAT_10061a360);
  puVar3 = &DAT_10075e690;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar2,puVar3);
  _swift_release(puVar2);
  lVar4 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook14NotchNookState::_indicator,auStack_68,0,0);
  FUN_1000bf438(unaff_x20 + lVar4,puVar7);
  lVar4 = 0;
  FUN_10006ca48();
  puVar5 = puVar7;
  (**(code **)(*(long *)(lVar4 + -8) + 0x30))(puVar7,1,lVar4);
  FUN_1000bf480(puVar7);
  if ((int)puVar5 != 1) {
    aBlock = __Block_copy(&stack0xffffffffffffff68);
    _swift_retain();
    _swift_release(unaff_x20);
    IVar6 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                      ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                       0x3ff0000000000000,0,aBlock);
    __Block_release(aBlock);
    puVar2 = &DAT_10061a338;
    _swift_getKeyPath(&DAT_10061a338);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)((long)alStack_b0 + lVar1) = unaff_x20;
    *(ID *)((long)alStack_b0 + lVar1 + 8) = IVar6;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff68,puVar2,FUN_1000d5aa4,auStack_c0 + lVar1,
               PTR___type_metadata_for____1007028d0 + 8,puVar3);
    _swift_release(puVar2);
  }
  return;
}

