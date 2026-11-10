// rea decompile_all
// name: FUN_1000ec9c0
// address: 0x1000ec9c0
// body: available
// range: 0x1000ec9c0-0x1000eccf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000ec9c0(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ID IVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long unaff_x20;
  undefined8 uVar8;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  code *pcStack_78;
  undefined8 local_58;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  *(undefined **)(unaff_x20 + 0x20) = puVar3;
  *(undefined8 *)(unaff_x20 + 0x30) = 0;
  *(undefined1 *)(unaff_x20 + 0x38) = 0;
  lVar1 = 0;
  FUN_10019195c();
  _swift_allocObject();
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined1 *)(lVar1 + 0x18) = 0;
  uVar2 = 0;
  FUN_100579388();
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined1 *)(lVar1 + 0x30) = 0;
  _swift_allocObject();
  FUN_100576890();
  puVar5 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  *(undefined8 *)(lVar1 + 0x38) = uVar2;
  *(undefined **)(lVar1 + 0x40) = puVar5;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  *(undefined8 *)(lVar1 + 0x50) = 0;
  Observation::ObservationRegistrar::init();
  *(undefined8 *)(unaff_x20 + 0x48) = 0;
  *(undefined8 *)(unaff_x20 + 0x50) = 0;
  *(long *)(unaff_x20 + 0x40) = lVar1;
  FUN_1001b992c();
  *(undefined **)(unaff_x20 + 0x58) = puVar3;
  puVar3 = &_OBJC_CLASS___SPUStandardUpdaterController;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)puVar3,"initWithStartingUpdater:updaterDelegate:userDriverDelegate:",1,0
                        ,0);
  uVar2 = 0;
  FUN_100080980();
  _swift_allocObject();
  FUN_1000805b8(IVar4,uVar2);
  *(ID *)(unaff_x20 + 0x28) = IVar4;
  puVar3 = &DAT_100766020;
  FUN_1000025c4();
  uVar2 = 0x90;
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 0xe;
  *(undefined8 *)(puVar3 + 0x10) = 7;
  puVar5 = puVar3;
  FUN_100093a88();
  *(undefined **)(puVar3 + 0x20) = puVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar2;
  FUN_1000c3ca4();
  *(undefined **)(puVar3 + 0x30) = puVar5;
  *(undefined8 *)(puVar3 + 0x38) = uVar2;
  FUN_1000961c8();
  *(undefined **)(puVar3 + 0x40) = puVar5;
  *(undefined8 *)(puVar3 + 0x48) = uVar2;
  FUN_1000d856c();
  *(undefined **)(puVar3 + 0x50) = puVar5;
  *(undefined8 *)(puVar3 + 0x58) = uVar2;
  FUN_1000b9e2c();
  *(undefined **)(puVar3 + 0x60) = puVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar2;
  FUN_1001608b8();
  *(undefined **)(puVar3 + 0x70) = puVar5;
  *(undefined8 *)(puVar3 + 0x78) = uVar2;
  FUN_100136020();
  *(undefined **)(puVar3 + 0x80) = puVar5;
  *(undefined8 *)(puVar3 + 0x88) = uVar2;
  uVar8 = *(undefined8 *)(unaff_x20 + 0x28);
  _swift_retain(uVar8);
  _swift_retain();
  pcVar7 = thunk_FUN_1000edc90;
  uVar2 = uVar8;
  FUN_1000719d4();
  _swift_release(uVar8);
  _swift_release();
  lVar1 = 1;
  FUN_10016f7f8(1,8,1,puVar3);
  *(undefined8 *)(lVar1 + 0x10) = 8;
  *(undefined8 *)(lVar1 + 0x90) = uVar2;
  *(code **)(lVar1 + 0x98) = pcVar7;
  uVar2 = *(undefined8 *)(unaff_x20 + 0x20);
  *(long *)(unaff_x20 + 0x20) = lVar1;
  _swift_bridgeObjectRelease(uVar2);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x20);
  FUN_1004a96bc(0);
  _objc_allocWithZone();
  _swift_bridgeObjectRetain();
  FUN_1004a7f70();
  *(undefined8 *)(unaff_x20 + 0x18) = uVar2;
  IVar4 = NSNotificationCenter::defaultCenter
                    ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
  NSNotificationCenter::addObserver_selector_name_object_(IVar4,"addObserver:selector:name:object:")
  ;
  FUN_1000efec0(0);
  FUN_1000ed098();
  uVar2 = *(undefined8 *)(unaff_x20 + 0x40);
  puVar3 = &DAT_10061c490;
  _swift_getKeyPath(&DAT_10061c490);
  pcStack_78 = thunk_FUN_1000ed498;
  puVar6 = &DAT_10075fc08;
  local_80 = uVar2;
  local_58 = uVar2;
  FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
  _swift_retain();
  _swift_retain(uVar2);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_1000f1778,auStack_90,PTR___type_metadata_for____1007028d0 + 8,
             puVar6);
  _swift_release(uVar2);
  _swift_release();
  _swift_release(puVar3);
  return;
}

