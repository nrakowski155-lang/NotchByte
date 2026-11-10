// rea decompile_all
// name: FUN_10000a8e0
// address: 0x10000a8e0
// body: available
// range: 0x10000a8e0-0x10000ac0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10000a8e0(long *param_1,uint param_2)

{
  undefined *puVar1;
  code *pcVar2;
  ID self;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint local_64;
  long local_58;
  
  local_64 = param_2;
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
  lVar6 = *param_1;
  if (DAT_100759b30 != -1) {
    _swift_once(&DAT_100759b30,FUN_10008da7c);
  }
  uStack_88 = DAT_100782ac8;
  local_90 = DAT_100782ac0;
  uStack_78 = DAT_100782ab8;
  uStack_80 = DAT_100782ab0;
  puVar3 = &DAT_100611540;
  _swift_getKeyPath(&DAT_100611540);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lStack_a0 = uStack_88;
  local_a8 = local_90;
  uStack_b0 = uStack_78;
  local_b8 = uStack_80;
  puVar4 = &DAT_10075e688;
  local_c0 = lVar6;
  local_58 = lVar6;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  puVar1 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_10000c658,auStack_d0,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  _swift_release(puVar3);
  puVar3 = &DAT_1006114c8;
  _swift_getKeyPath(&DAT_1006114c8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_98 = 1;
  lStack_a0 = lVar6;
  local_58 = lVar6;
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_10000c640,&uStack_b0,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  puVar3 = &DAT_1006115e0;
  _swift_getKeyPath(&DAT_1006115e0);
  if ((local_64 & 1) == 0) {
    local_58 = lVar6;
    Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    puVar3 = &DAT_1006115e0;
    local_58 = lVar6;
    _swift_getKeyPath(&DAT_1006115e0);
    Observation::ObservationRegistrar::_willSet(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    lVar5 = *(long *)(lVar6 + 0x60) + 1;
    if (SCARRY8(*(long *)(lVar6 + 0x60),1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10000ac10);
      (*pcVar2)();
    }
  }
  else {
    local_58 = lVar6;
    Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    puVar3 = &DAT_1006115e0;
    local_58 = lVar6;
    _swift_getKeyPath(&DAT_1006115e0);
    Observation::ObservationRegistrar::_willSet(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    lVar5 = *(long *)(lVar6 + 0x60) + -1;
    if (SBORROW8(*(long *)(lVar6 + 0x60),1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10000ab28);
      (*pcVar2)();
    }
  }
  *(long *)(lVar6 + 0x60) = lVar5;
  puVar3 = &DAT_1006115e0;
  local_58 = lVar6;
  _swift_getKeyPath(&DAT_1006115e0);
  Observation::ObservationRegistrar::_didSet(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  return;
}

