// rea decompile_all
// name: FUN_1000bac70
// address: 0x1000bac70
// body: available
// range: 0x1000bac70-0x1000baeef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000bac70(ulong param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  ID self;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  _StringGuts _Var6;
  _StringGuts _Var7;
  long lVar8;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 local_68;
  long local_58;
  
  if ((param_1 & 1) != 0) {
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
  lVar8 = *(long *)(param_2 + 0x1a0);
  lVar3 = lVar8;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar8);
  puVar4 = &DAT_100618e68;
  _swift_getKeyPath(&DAT_100618e68);
  puVar5 = &DAT_10075e690;
  local_58 = lVar3;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_58,puVar4,puVar5);
  _swift_release(puVar4);
  bVar1 = *(byte *)(lVar3 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar3);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _swift_bridgeObjectRelease(0xe600000000000000);
      return;
    }
    _Var7.unknown = (undefined *)0xe400000000000000;
    _Var6.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar1 == 2) {
    _Var7.unknown = (undefined *)0xe400000000000000;
    _Var6.unknown = (undefined *)0x79617274;
  }
  else {
    _Var7.unknown = (undefined *)0xe800000000000000;
    _Var6.unknown = (undefined *)0x676e696767617264;
  }
  bVar2 = Swift::_stringCompareWithSmolCheck(_Var6,_Var7,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease(_Var7.unknown);
  if (!bVar2) {
    lVar3 = lVar8;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(lVar8);
    puVar4 = &DAT_100618e68;
    _swift_getKeyPath(&DAT_100618e68);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_68 = 0;
    local_70 = lVar3;
    local_58 = lVar3;
    Observation::ObservationRegistrar::_withMutation
              (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_58,puVar4,FUN_100048040
               ,auStack_80,PTR___type_metadata_for____1007028d0 + 8,puVar5);
    _swift_release(lVar3);
    _swift_release(puVar4);
  }
  return;
}

