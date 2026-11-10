// rea decompile_all
// name: FUN_1001adf38
// address: 0x1001adf38
// body: available
// range: 0x1001adf38-0x1001ae2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001adf38(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ID IVar4;
  undefined8 *puVar5;
  void *aBlock;
  TaskPriority TVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long unaff_x20;
  undefined1 auStack_e0 [16];
  undefined1 auStack_c0 [16];
  
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar7 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b844c();
  *(undefined **)(unaff_x20 + 0x10) = puVar3;
  *(undefined **)(unaff_x20 + 0x18) = puVar2;
  *(undefined8 *)(unaff_x20 + 0x20) = 0;
  *(undefined **)(unaff_x20 + 0x28) = puVar2;
  puVar3 = &_OBJC_CLASS___EKEventStore;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)puVar3,"init");
  *(ID *)(unaff_x20 + 0x30) = IVar4;
  *(undefined8 *)(unaff_x20 + 0x38) = 0;
  *(undefined **)(unaff_x20 + 0x40) = puVar2;
  *(undefined8 *)(unaff_x20 + 0x48) = 0;
  Observation::ObservationRegistrar::init();
  IVar4 = NSNotificationCenter::defaultCenter
                    ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
  puVar2 = &DAT_100625140;
  _swift_getKeyPath(&DAT_100625140);
  puVar5 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  _swift_retain();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar2,puVar5);
  _swift_release(puVar2);
  NSNotificationCenter::addObserver_selector_name_object_(IVar4,"addObserver:selector:name:object:")
  ;
  _swift_release();
  puVar2 = &DAT_100716cc0;
  puVar3 = puVar2;
  _swift_allocObject(&DAT_100716cc0,0x18,7);
  _swift_weakInit(puVar3 + 0x10);
  aBlock = __Block_copy(&stack0xffffffffffffff70);
  _swift_release(puVar3);
  NSTimer::scheduledTimerWithTimeInterval_repeats_block_
            ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
             0x40f5180000000000,1,aBlock);
  __Block_release(aBlock);
  puVar3 = &DAT_100625280;
  _swift_getKeyPath(&DAT_100625280);
  puVar1 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1001ba82c,auStack_c0,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar3);
  TVar6 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(puVar7,1,1,TVar6.unknown);
  _swift_allocObject(&DAT_100716cc0,0x18,7);
  _swift_weakInit(puVar2 + 0x10);
  puVar3 = &DAT_100717260;
  _swift_allocObject(&DAT_100717260,0x28,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined **)(puVar3 + 0x20) = puVar2;
  FUN_1001abb38(puVar7,&DAT_10076c128,puVar3,&DAT_100716e50,puVar1 + 8,&DAT_10076c008);
  puVar2 = &DAT_100625258;
  _swift_getKeyPath(&DAT_100625258);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar2,FUN_1001ba884,auStack_e0,puVar1 + 8,puVar5);
  _swift_release(puVar2);
  _swift_release(puVar7);
  FUN_1001ae93c();
  return;
}

