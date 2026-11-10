// rea decompile_all
// name: FUN_1001b319c
// address: 0x1001b319c
// body: available
// range: 0x1001b319c-0x1001b33bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001b319c(void)

{
  ID *pIVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  Date self;
  Date DVar6;
  NSDate *pNVar7;
  NSArray *pNVar8;
  ID IVar9;
  long *plVar10;
  undefined8 uVar11;
  long unaff_x22;
  
  pIVar1 = *(ID **)(unaff_x22 + 0x18);
  lVar2 = *(long *)(unaff_x22 + 0x20);
  puVar4 = &DAT_100625140;
  _swift_getKeyPath(&DAT_100625140);
  uVar3 = _TtC9NotchNook15CalendarManager::__observationRegistrar;
  plVar10 = (long *)(unaff_x22 + 0x10);
  *plVar10 = lVar2;
  puVar5 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_access(plVar10,puVar4,puVar5);
  _swift_release(puVar4);
  self.unknown = *(undefined **)(lVar2 + 0x30);
  DVar6.unknown = Foundation::Date::_bridgeToObjectiveC(self);
  pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
  puVar4 = &DAT_100625168;
  _swift_getKeyPath(&DAT_100625168);
  *plVar10 = lVar2;
  Observation::ObservationRegistrar::_access(plVar10,puVar4,puVar5);
  _swift_release(puVar4);
  uVar11 = *(undefined8 *)(lVar2 + 0x28);
  FUN_10000f128(0,&DAT_100761790,&PTR__OBJC_CLASS___EKCalendar_1007469c8);
  _swift_bridgeObjectRetain(uVar11);
  pNVar8 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uVar11);
  IVar9 = _objc_msgSend((ID)self.unknown,"predicateForEventsWithStartDate:endDate:calendars:",
                        DVar6.unknown,pNVar7,pNVar8);
  puVar4 = &DAT_100625140;
  _swift_getKeyPath(&DAT_100625140);
  *plVar10 = lVar2;
  Observation::ObservationRegistrar::_access(uVar3,plVar10,puVar4,puVar5);
  _swift_release(puVar4);
  IVar9 = _objc_msgSend(*(ID *)(lVar2 + 0x30),"eventsMatchingPredicate:",IVar9);
  FUN_10000f128(0,&DAT_100765828,&PTR__OBJC_CLASS___EKEvent_100746a80);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  *pIVar1 = IVar9;
                    /* WARNING: Could not recover jumptable at 0x0001001b33b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

