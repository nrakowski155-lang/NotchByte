// rea decompile_all
// name: FUN_100192534
// address: 0x100192534
// body: available
// range: 0x100192534-0x100192797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100192534(void)

{
  long lVar1;
  undefined8 *puVar2;
  ID IVar3;
  ID IVar4;
  undefined *puVar5;
  TaskPriority TVar6;
  long extraout_x8;
  long unaff_x20;
  undefined1 auStack_80 [16];
  long alStack_70 [2];
  undefined1 auStack_60 [8];
  
  puVar5 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100623d28;
  _swift_getKeyPath(&DAT_100623d28);
  puVar2 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar5,puVar2);
  _swift_release(puVar5);
  if ((*(byte *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_isInitialized) & 1) == 0) {
    puVar5 = &DAT_100623d50;
    _swift_getKeyPath(&DAT_100623d50);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar5,puVar2);
    _swift_release(puVar5);
    if (*(long *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_centralManager) == 0) {
      IVar3 = 0;
      FUN_10000f128(0,&DAT_10076b3e0,&PTR__OBJC_CLASS___CBCentralManager_100746b68);
      _swift_getObjCClassFromMetadata();
      IVar4 = _objc_msgSend(IVar3,"authorization");
      if ((IVar4 != 2) && (IVar3 = _objc_msgSend(IVar3,"authorization"), IVar3 != 1)) {
        puVar5 = &_OBJC_CLASS___CBCentralManager;
        _objc_allocWithZone();
        IVar3 = _objc_msgSend((ID)puVar5,"initWithDelegate:queue:");
        puVar5 = &DAT_100623d50;
        _swift_getKeyPath(&DAT_100623d50);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(long *)((long)alStack_70 + lVar1) = unaff_x20;
        *(ID *)((long)alStack_70 + lVar1 + 8) = IVar3;
        Observation::ObservationRegistrar::_withMutation
                  (&stack0xffffffffffffffa8,puVar5,FUN_100197ebc,auStack_80 + lVar1,
                   PTR___type_metadata_for____1007028d0 + 8,puVar2);
        _swift_release(puVar5);
      }
    }
    TVar6 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(auStack_60 + lVar1,1,1,TVar6.unknown);
    puVar5 = &DAT_100715608;
    _swift_allocObject(&DAT_100715608,0x28,7);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(long *)(puVar5 + 0x20) = unaff_x20;
    FUN_1001abae0(auStack_60 + lVar1,&DAT_10076b3d8,puVar5);
    _swift_release();
  }
  return;
}

